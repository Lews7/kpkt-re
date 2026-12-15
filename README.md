# kpkt-re

Reconstructed source code of **KOPacketLogger.exe**, a passive Knight Online
game-packet sniffer.  Produced via static reverse engineering (Ghidra + REA)
for security research and detection analysis.

## What this is

KOPacketLogger captures network traffic between a Knight Online client and the
game server, reassembles TCP streams, extracts KO protocol frames
(`0xAA55 … 0x55AA`), decrypts them (XOR rolling-key or AES-128-CBC), and
displays them in a Win32 GUI with hex dump and CSV export.

The original binary is a PE32+ x86-64 executable protected by
Themida/WinLicense (code virtualisation, anti-debug, import obfuscation).
~50 functions were decompiled; the main window procedure
(`0x1400122a0`) remains virtualised and is stubbed.

## Project layout

```
include/        — headers (types, protocol constants, structs, globals)
src/
  main.c        — WinMain entry point and global definitions
  capture/      — npcap + raw-socket capture, TCP parsing/reassembly
  network/      — connection management, adapter enumeration
  packet/       — KO frame parser, decrypt, queue, display, CSV export
  crypto/       — AES-128 cipher, CRC32, XOR cipher, GF(2^8) math
  ui/           — Win32 controls, layout, detail panel, status bar
docs/           — analysis report
```

## Build note

The CMakeLists.txt is provided for IDE navigation.  The code will **not**
compile as-is: Themida VM call stubs (`VM_CALL(api)(args)`) have no
link-time resolution, and some helper signatures are approximate.

## Encryption

| Type | Method | Key source |
|------|--------|------------|
| 1 | Raw / none | — |
| 2 | XOR rolling key + CRC32 | 16-byte ASCII key from first packet |
| 3 | AES-128-CBC + PKCS7 | Same key, expanded to AES schedule |

## Licence

This reconstruction is published for educational and security-research
purposes.  The original binary is the property of its respective author(s).
