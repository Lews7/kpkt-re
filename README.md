# kpkt-re

Reverse-engineered source reconstruction of a Knight Online packet logger, for private security research review.

## Structure

```
include/          Type definitions, protocol constants, struct layouts
  types.h         Base types (u8/u16/u32/u64), VM_CALL macro
  protocol.h      KO wire format, encryption key constants, packet_entry_t
  globals.h       Named global variables (pcap pointers, queues, UI handles)
  connection.h    Connection/stream state structs
  capture.h       Capture function declarations
  packet.h        Packet processing declarations
  ui.h            UI constants and function declarations

src/
  main.c          WinMain entry point (partially Themida-protected)
  capture/        Packet capture (Npcap + raw socket), TCP parsing
  packet/         Decryption, deframing, queue, display, CSV export
  network/        Connection tracking, adapter enumeration
  crypto/         Cipher blocks and data transforms
  ui/             Window creation, layout, controls, status bar

docs/             Analysis report
```

## Notes

- Decompiled with Ghidra 12.1.4 via REA MCP from a Themida/WinLicense-protected PE32+ x86-64 binary
- `VM_CALL()` marks locations where Themida code virtualization hides the actual Win32 API call
- The window procedure at `0x1400122a0` is fully virtualized and cannot be recovered statically
- 52 functions reconstructed across 24 source files
- This is a **documentation/review artifact**, not a compilable project
