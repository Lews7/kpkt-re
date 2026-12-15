# KO Packet Protocol

## Wire Format

Each game packet is wrapped in a frame with start/end delimiters:

```
Byte:   0     1     2     3     4         4+N   5+N
      ┌─────┬─────┬─────┬─────┬─────────┬─────┬─────┐
      │ 0xAA│ 0x55│ LEN │ LEN │  BODY   │ 0x55│ 0xAA│
      │     │     │ (hi)│ (lo)│ (N bytes)│     │     │
      └─────┴─────┴─────┴─────┴─────────┴─────┴─────┘
```

- **Start delimiter**: `0xAA 0x55`
- **Length**: 2 bytes, big-endian. Body size in bytes, max 8185 (0x1FF9)
- **Body**: Variable length payload
- **End delimiter**: `0x55 0xAA`
- **Total frame size**: body_length + 6

## Encryption

### Key Extraction

On the first captured packet (before any key is known), the logger
scans the packet body for a key marker sequence:

1. Find byte `0x10` in the body
2. Check if followed by exactly 16 printable ASCII characters (0x21–0x7E)
3. If found, store those 16 bytes as 4 × uint32 values

The key is stored at connection object offset `0x60` (4 × uint32).
A flag at offset `0x70` is set to 1 once the key is found.

### Decryption

The actual decryption algorithm is behind Themida VM dispatch stubs
and cannot be recovered statically. Based on the structure (16-byte
key stored as 4 × uint32), it likely uses a block cipher or XOR-based
scheme operating on 4-byte blocks.

## Connection Tracking

The logger uses `GetExtendedTcpTable` (polled every 500ms) to find
active TCP connections belonging to the game client process:

- Filter: `TCP_TABLE_OWNER_PID_CONNECTIONS`, `AF_INET`
- Match: state == ESTABLISHED, matching PID, non-loopback
- Each tracked connection is a 120-byte (0x78) structure

## Capture Modes

### Npcap/WinPcap

- Dynamically loads `wpcap.dll`
- Uses: `pcap_findalldevs`, `pcap_open_live`, `pcap_next_ex`, `pcap_close`
- Supports link layers: Raw, Ethernet (14B offset), Linux SLL (16B offset)

### Raw Socket

- `socket(AF_INET, SOCK_RAW, IPPROTO_IP)`
- Binds to server port
- `SIO_RCVALL` for promiscuous mode
- 64KB receive buffer, 250ms timeout
- Requires administrator privileges

## TCP Reassembly

The logger tracks TCP sequence numbers per direction:
- SYN resets the stream state
- Out-of-order segments are buffered
- Complete data passed to the KO packet deframer

## CSV Export Format

```
saat,yon,opcode,ad,sira,uzunluk,cozuldu,govde_hex
```

| Column  | Description          |
|---------|----------------------|
| saat    | Timestamp (HH:MM:SS) |
| yon     | Direction (← or →)   |
| opcode  | Packet opcode (hex)  |
| ad      | Protocol name        |
| sira    | Sequence number      |
| uzunluk | Body length          |
| cozuldu | Decoded flag         |
| govde_hex | Hex dump of body   |
