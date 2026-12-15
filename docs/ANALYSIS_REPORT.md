# KOPacketLogger.exe — Reverse Engineering Report
## Security Research Archive — Detection Analysis Only

**Date:** 2026-12-15
**Binary:** KOPacketLogger.exe (PE32+ x86-64, Themida/WinLicense protected)
**SHA-256 (unpacked):** ca2ee45457472537b0aabdf24a7ee9a3218d0df3ad371844ea45e4d12c053899
**Unpacked Size:** 91,992,064 bytes (87 MB)
**Protection:** Themida/WinLicense — `.themida` + `.boot` PE sections, code virtualization
**Analysis Tools:** Ghidra 12.1.4 via REA MCP, dynamic analysis in isolated VM

---

## 1. Architecture Overview

KOPacketLogger is a **passive network traffic interceptor** (MITM packet logger) for Knight Online game client traffic. It operates as a **sniffer**, not a proxy — it captures packets from the wire without modifying or injecting traffic.

### High-Level Pipeline

```
GetExtendedTcpTable ──> Find KO client TCP connections by PID
        │
        ▼
   ┌─────────────────────────────────┐
   │  Capture Mode (one of two):     │
   │  A) Npcap/WinPcap (pcap API)    │
   │  B) Raw Socket (AF_INET/SOCK_RAW)│
   └────────────┬────────────────────┘
                │
                ▼
   IPv4/TCP Packet Parser ──> Extract TCP payload
                │
                ▼
   TCP Stream Reassembly ──> Handle out-of-order segments
                │
                ▼
   KO Packet Deframing ──> Extract 0xAA55-delimited game packets
                │
                ▼
   Encryption Key Extraction ──> 16-byte key from first packet
                │
                ▼
   Packet Decode (FUN_1400045f0) ──> Decrypt packet body
                │
                ▼
   Ring Buffer Queue ──> Thread-safe enqueue
                │
                ▼
   Display ──> ListView (packet list) + RichEdit (hex dump detail)
```

---

## 2. KO Packet Wire Format

```
Offset  Size  Field
──────  ────  ─────────────────────
0       1     Start magic: 0xAA
1       1     Start magic: 0x55
2       2     Body length (big-endian uint16, max 0x1FF9 = 8185)
4       N     Body (variable, N = body_length)
4+N     1     End magic: 0x55
5+N     1     End magic: 0xAA

Total frame size = body_length + 6
```

### Encryption Key Extraction
On the **first captured packet** (before key is known), the logger scans the packet body for:
- A byte with value `0x10`
- Followed by **16 consecutive printable ASCII characters** (range 0x21–0x7E)

This 16-byte sequence is the **session encryption key**, stored as 4 × uint32 at the connection object's offset 0x60. The flag at offset 0x70 is set to 1 once the key is found.

---

## 3. Capture Modes

### Mode A: Npcap/WinPcap (FUN_14000a6c0)
- Dynamically loads `wpcap.dll` (via DAT_14004eb10 etc.)
- Uses pcap API: `pcap_findalldevs`, `pcap_open_live`, `pcap_next_ex`, `pcap_close`
- Link-layer header offset by datalink type:
  - Raw (DLT_RAW / DLT_LOOP): 0 bytes
  - Ethernet (DLT_EN10MB=1): 14 bytes
  - Linux SLL (DLT_LINUX_SLL=0x71): 16 bytes
- Captures packets in a loop, calling FUN_14000a4c0 for each

### Mode B: Raw Socket (FUN_14000aa60)
- Creates `socket(AF_INET, SOCK_RAW, IPPROTO_IP)`
- Binds to the KO server port
- Enables promiscuous mode via `SIO_RCVALL` (0x98000001)
- Sets receive timeout to 250ms
- 64KB receive buffer
- **Requires administrator privileges**
- Completely invisible to anti-cheat (no hooking, no injection)

Both modes call `FUN_140009b10` every 500ms to refresh the connection list from GetExtendedTcpTable.

---

## 4. Connection Tracking (FUN_140009b10)

- Calls `GetExtendedTcpTable` with:
  - `TCP_TABLE_OWNER_PID_CONNECTIONS` (sort order = 4)
  - `AF_INET` (address family = 2)
- Filters for: **state == ESTABLISHED (5)**, matching PID, non-zero addresses, non-loopback
- Each tracked connection is a 0x78-byte (120 bytes) structure:
  - Offset 0x00: Local IP (uint32)
  - Offset 0x04: Remote IP (uint32)
  - Offset 0x08: Local port (uint16)
  - Offset 0x0A: Remote port (uint16)
  - Offset 0x10+: Stream reassembly state (two directions)

---

## 5. TCP Stream Reassembly (FUN_14000a3c0)

- Tracks TCP sequence numbers for in-order delivery
- SYN flag (`param_8 & 2`) resets the stream
- Handles overlapping/out-of-order segments
- Maintains a linear buffer that grows as needed
- Passes complete data to the KO packet deframer (FUN_14000a210)

---

## 6. Connection Object (FUN_14000add0)

Size: ~0x2B0 bytes. Three identical sub-structures for bidirectional stream tracking:

| Offset Range | Description |
|-------------|-------------|
| 0x00–0x57   | Stream A (server→client) |
| 0x58–0x70   | Encryption state: key[16] at 0x60, flag at 0x70 |
| 0x138–0x1AF | Stream B (client→server) |
| 0x1B0–0x227 | Stream C (spare) |
| 0x228–0x2AF | String fields (wide, cap=7 each), status ints |

---

## 7. Ring Buffer / Packet Queue (FUN_14000a000)

- Located at connection object + 0x328
- Thread-safe via mutex (FUN_14001a5e0 / FUN_14001a670)
- Each entry: **0x2020 bytes** (8224 bytes: metadata + packet body)
- Maximum **200,000 entries** (overflow drops oldest)
- Write position tracked at offset 0x390, count at 0x398, capacity at 0x388

**Two independent queues in the application:**
- **Connected mode** (DAT_14004fc80): Active proxy connection
- **Passive mode** (DAT_14004fe98): Npcap/raw socket capture

---

## 8. Packet Decode (FUN_1400045f0)

This is the **core decryption/decode function** called by FUN_14000cf80 for each captured packet. Located at 0x1400045f0 (254 lines decompiled). Takes raw packet bytes and size, returns decoded data and metadata.

**Note:** The actual decryption algorithm within this function relies heavily on Themida VM dispatch stubs (`(*(code *)0x894c60246c894c28)` patterns), making the precise algorithm unrecoverable through static analysis alone. The function likely implements the KO client's standard XOR-based or table-based packet encryption.

---

## 9. UI Architecture

### Window Class
- Class name: `"KOPacketLoggerWindow"`
- Registered in WinMain (FUN_140013eb0)
- Window procedure at 0x1400122a0 (**NOT decompilable** — Themida virtualized)

### DPI Scaling
- Global DPI stored at DAT_14004d510 (default 0x60 = 96 DPI)
- All UI dimensions scaled via Themida VM stubs: `MulDiv(value, dpi, 96)`

### UI Controls
- **Toolbar** (DAT_14004d5a0): 10 buttons, ID range 0x3E9–0x3F7
  - 0x3E9: Connect, 0x3EA: Reconnect
  - 0x3EB–0x3EE: Navigation/filter buttons
  - 0x3EF–0x3F0: Status buttons
  - 0x3F4–0x3F5: Lower panel buttons
  - 0x3F6–0x3F7: Additional controls
- **ListView** (packet list): 8 columns
  - Column 0: Packet number
  - Column 1: IP:port
  - Column 2: Direction (→/←)
  - Column 3: Flag/type
  - Column 4: Encryption status
  - Column 5: Protocol name (opcode lookup)
  - Column 6: Data length
  - Column 7: Hex dump (via FUN_14000b080)
- **RichEdit** (DAT_140050010): Hex dump detail panel
- **Input field** (DAT_14004fff8): Connection address input
- **Status bar**: Gradient drawn with GDI+ (FUN_14000dda0)

### Colors
- Background: 0x1E1916 (dark brown)
- Alternate row: 0x1A1613
- Highlight: 0x3E4013 (olive)
- Accent: 0x4AB0FB (blue), 0xFFB26E (orange)
- UI rectangles: 0x2E2621, 0x3D332D, 0x68701C

---

## 10. Packet Entry Structure (stride 0x58 = 88 bytes)

| Offset | Size | Field |
|--------|------|-------|
| 0x10   | 2    | Opcode (uint16) |
| 0x12   | 2    | Sequence number (uint16) |
| 0x14   | 2    | Additional metadata |
| 0x16   | 2    | Additional metadata |
| 0x18   | 1    | Direction (0x01 = incoming, else outgoing) |
| 0x19   | 1    | Decoded flag (has opcode name) |
| 0x1A   | 1    | Encryption info flag |
| 0x1B   | 1    | Encryption sub-type |
| 0x1C   | 1    | Encryption key byte |
| 0x1F   | 1    | Visibility flag |
| 0x28   | 8    | Body start pointer |
| 0x30   | 8    | Body end pointer |
| 0x40   | 8    | Decoded body start pointer |
| 0x48   | 8    | Decoded body end pointer |

Stored in global array at DAT_14004d920, protected by critical section DAT_14004d8d0.

---

## 11. CSV Export Format (FUN_14000ca40)

Exported log format: `saat,yon,opcode,ad,sira,uzunluk,cozuldu,govde_hex`

| Column | Description |
|--------|-------------|
| saat   | Timestamp (HH:MM:SS) |
| yon    | Direction (← or →) |
| opcode | Packet opcode (hex) |
| ad     | Protocol name |
| sira   | Sequence number |
| uzunluk| Data length (body_end - body_start) |
| cozuldu| Decoded flag |
| govde_hex | Hex dump of body bytes |

---

## 12. Key Global Variables

| Address | Type | Description |
|---------|------|-------------|
| DAT_14004d510 | int | DPI scaling value (default 96) |
| DAT_14004d5a0 | struct[10] | Toolbar button array (stride 0x30) |
| DAT_14004d8d0 | CRITICAL_SECTION | Packet entry table lock |
| DAT_14004d920 | struct[] | Packet entry array (stride 0x58) |
| DAT_14004eb10 | fn_ptr | pcap_findalldevs |
| DAT_14004eb18 | fn_ptr | pcap_open_live |
| DAT_14004eb00 | fn_ptr | pcap_next_ex |
| DAT_14004eb20 | fn_ptr | pcap_close |
| DAT_14004eb28 | fn_ptr | pcap_datalink |
| DAT_14004eb30 | fn_ptr | pcap_freealldevs |
| DAT_14004fc80 | CRITICAL_SECTION | Connected-mode queue mutex |
| DAT_14004fcd8 | ptr | Connected queue buffer array |
| DAT_14004fe48 | byte | Connected mode flag |
| DAT_14004fe98 | CRITICAL_SECTION | Passive-mode queue mutex |
| DAT_14004fef0 | ptr | Passive queue buffer array |
| DAT_14004ff10 | int | Application state (1=running) |
| DAT_14004fff8 | HWND | Input text field handle |
| DAT_140050001 | byte | Stop/shutdown flag |
| DAT_140050003 | byte | UI state (0=packet selected, 1=no selection) |
| DAT_140050010 | HWND | RichEdit hex dump handle |
| DAT_140050020 | int | Selected packet index |
| DAT_140050040 | HWND | Main toolbar handle |

---

## 13. Themida Limitations

The binary is protected by Themida/WinLicense, which:
1. **Virtualizes critical code paths** — VM dispatch stubs like `(*(code *)0x894c60246c894c28)` are NOT real addresses but Themida VM bytecode handlers
2. **Prevents decompilation of the window procedure** (0x1400122a0) — not in Ghidra's function list
3. **Obfuscates all Win32 API calls** — socket(), bind(), recv(), MulDiv() etc. appear as indirect calls through VM stubs
4. **Encrypts sections at rest** — code only decrypted at runtime in memory

The window procedure at 0x1400122a0 handles ALL window messages including WM_SOCKET notifications for network I/O. This is likely where the core proxy connection dispatch and WM_TIMER-based polling live, but it cannot be recovered through static analysis.

---

## 14. Function Index (52 decompiled files)

### Core Network Pipeline
| File | Address | Lines | Role |
|------|---------|-------|------|
| fn_140009b10.c | 0x140009b10 | 280 | GetExtendedTcpTable connection scanner |
| fn_14000a6c0.c | 0x14000a6c0 | - | Npcap/WinPcap capture mode |
| fn_14000aa60.c | 0x14000aa60 | - | Raw socket capture mode |
| fn_14000a4c0.c | 0x14000a4c0 | - | IPv4/TCP packet parser |
| fn_14000a3c0.c | 0x14000a3c0 | - | TCP stream reassembly |
| fn_14000a210.c | 0x14000a210 | - | KO packet framing (0xAA55 delimiters) |
| fn_14000a000.c | 0x14000a000 | - | Packet queue enqueue |
| fn_14000add0.c | 0x14000add0 | - | Connection object constructor |
| fn_14000ad20.c | - | - | Connection object destructor |

### Packet Processing
| File | Address | Lines | Role |
|------|---------|-------|------|
| fn_1400045f0.c | 0x1400045f0 | 254 | Packet decoder/decryptor |
| fn_14000cf80.c | 0x14000cf80 | 318 | Packet display handler |
| fn_14000d340.c | 0x14000d340 | 109 | Packet dispatch loop |
| fn_14000bbc0.c | - | - | Packet entry lookup by opcode |
| fn_14000b470.c | - | - | Decoded data extraction |
| fn_14000b080.c | - | - | Hex dump formatter |
| fn_14000ca40.c | 0x14000ca40 | 252 | CSV log exporter |
| fn_14000c990.c | 0x14000c990 | 32 | Export initialization |
| fn_140004f20.c | 0x140004f20 | 129 | Packet format/display |

### Connection
| File | Address | Lines | Role |
|------|---------|-------|------|
| fn_14000d570.c | 0x14000d570 | - | Connect button handler |
| fn_14000b1e0.c | 0x14000b1e0 | 146 | Connection string parser (IP:port) |
| fn_140006300.c | 0x140006300 | 110 | Connection establishment |
| fn_140006580.c | 0x140006580 | 54 | Npcap availability check |
| fn_1400066b0.c | 0x1400066b0 | 210 | Network adapter enumeration |
| fn_140006d60.c | - | - | Raw socket/admin check |
| fn_140006b00.c | - | - | Raw socket initialization |
| fn_140005260.c | 0x140005260 | 105 | Npcap detection |
| fn_1400057d0.c | 0x1400057d0 | 26 | Connection info getter |
| fn_140005870.c | 0x140005870 | 345 | Network setup/configuration |

### UI
| File | Address | Lines | Role |
|------|---------|-------|------|
| fn_140013eb0.c | - | - | WinMain (entry point) |
| fn_14000e640.c | 0x14000e640 | 635 | UI creation/layout |
| fn_14000bd70.c | 0x14000bd70 | 350 | Window layout manager |
| fn_1400107f0.c | - | - | UI orchestrator |
| fn_140010b40.c | - | - | ListView column formatter |
| fn_1400111c0.c | - | - | Custom draw (list colors) |
| fn_14000dda0.c | - | - | Status bar gradient drawing |
| fn_14000db20.c | - | - | Rectangle fill (GDI+) |
| fn_14000dc10.c | - | - | Conditional rectangle fill |
| fn_14000d820.c | 0x14000d820 | 132 | Packet detail display |
| fn_14000c6f0.c | 0x14000c6f0 | 139 | Status bar text builder |
| fn_14000b530.c | 0x14000b530 | - | UI button state toggle |
| fn_14000f910.c | 0x14000f910 | 107 | UI sub-component |
| fn_14000fc90.c | 0x14000fc90 | 265 | UI sub-component |
| fn_140010410.c | 0x140010410 | 176 | UI sub-component |
| fn_140014270.c | - | - | Integer to wide string |
| fn_1400144f0.c | - | - | Buffer/vector assign |

### Utility / Data Processing
| File | Address | Lines | Role |
|------|---------|-------|------|
| fn_140003ce0.c | 0x140003ce0 | 367 | Data processing |
| fn_1400045f0.c | 0x1400045f0 | 254 | Packet decoder |
| fn_140004b70.c | 0x140004b70 | 179 | Data processing |
| fn_140005f80.c | 0x140005f80 | 250 | Data processing |
| fn_140005b90.c | 0x140005b90 | 345 | Data processing |
| fn_140004300.c | 0x140004300 | 366 | Data processing |
| fn_140003940.c | 0x140003940 | 411 | Data processing |
| fn_140003500.c | 0x140003500 | 411 | Data processing |
| fn_140002e20.c | 0x140002e20 | 263 | Data processing |
| fn_140002b30.c | 0x140002b30 | 32 | Small utility |
| fn_1400027e0.c | 0x1400027e0 | 38 | Small utility |
| fn_140007040.c-fn_140009670.c | Various | Various | Additional utilities |
| fn_1400051b0.c | 0x1400051b0 | 52 | Packet entry cleanup |
| fn_140005590.c | 0x140005590 | 8 | Tiny utility |

---

## 15. Detection Signatures

For anti-cheat detection purposes, KOPacketLogger can be identified by:

1. **Window class name:** `"KOPacketLoggerWindow"`
2. **Process name:** `KOPacketLogger.exe`
3. **Npcap usage:** Loads `wpcap.dll` dynamically
4. **Raw socket with SIO_RCVALL:** `setsockopt(IPPROTO_IP, 0x98000001)`
5. **GetExtendedTcpTable polling:** Every 500ms with PID filter
6. **PE sections:** `.themida` and `.boot` (Themida packer)
7. **ASLR/DEP disabled:** Unusual for modern software
8. **Memory pattern:** 0xAA55 packet framing in process memory

---

## 16. Unrecoverable Code

The following code sections are protected by Themida's code virtualization and **cannot be recovered through static analysis**:

1. **Window Procedure (0x1400122a0):** Handles all WM_* messages including network I/O dispatch
2. **Actual encryption algorithm:** Within FUN_1400045f0, the decryption logic uses VM stubs
3. **Win32 API call targets:** All socket/GDI/window API calls are obfuscated through VM dispatch
4. **MulDiv scaling calls:** DPI calculations go through VM stubs

Dynamic analysis (hooking, tracing) would be needed to recover these sections.

---

## 17. Files in This Archive

- `ANALYSIS_REPORT.md` — This document
- `fn_*.c` — 52 decompiled function pseudocode files
- Source binary: `D:\aplyva-medya\kopacket_unpacked.bin` (87 MB, extracted from minidump)
- Original dump: `D:\aplyva-medya\kopacket_dump.dmp` (161 MB)
