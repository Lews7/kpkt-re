/*
 * util.c — Cryptographic utility functions
 * Original: 0x1400027e0, 0x140002b30, 0x140005590,
 *           0x140007040..0x140009670 range
 *
 * Reconstructed from Ghidra decompilation of KOPacketLogger.exe
 * Themida/WinLicense protected — VM stubs marked as VM_CALL()
 */

#include "types.h"
#include "protocol.h"
#include "globals.h"

#include <string.h>

/* CRC32 lookup table (standard polynomial 0xEDB88320) */
static u32 crc32_table[256];
static int crc32_table_init = 0;

static void crc32_init_table(void)
{
    u32 i, j, crc;

    for (i = 0; i < 256; i++) {
        crc = i;
        for (j = 0; j < 8; j++) {
            if (crc & 1)
                crc = (crc >> 1) ^ 0xEDB88320;
            else
                crc >>= 1;
        }
        crc32_table[i] = crc;
    }
    crc32_table_init = 1;
}

/* crc32_compute — computes CRC32 over a data buffer */
u32 crc32_compute(const u8 *data, int len)
{
    u32 crc = 0xFFFFFFFF;
    int i;

    if (!crc32_table_init)
        crc32_init_table();

    for (i = 0; i < len; i++)
        crc = crc32_table[(crc ^ data[i]) & 0xFF] ^ (crc >> 8);

    return crc ^ 0xFFFFFFFF;
}

/* GF(2^8) multiplication used in AES MixColumns/InvMixColumns */
u8 gf_mul(u8 a, u8 b)
{
    u8 result = 0;
    u8 hi_bit;

    while (a) {
        if (a & 1)
            result ^= b;
        hi_bit = b & 0x80;
        b <<= 1;
        if (hi_bit)
            b ^= 0x1B;  /* AES irreducible polynomial */
        a >>= 1;
    }

    return result;
}

/* format_encryption_type — 0x140014270
 * Returns a human-readable label for the encryption type byte. */
const wchar_t *format_encryption_type(int enc_type)
{
    switch (enc_type) {
    case 0: return L"None";
    case 1: return L"Raw";
    case 2: return L"XOR";
    case 3: return L"AES-CBC";
    case 4: return L"Type4";
    case 5: return L"Type5";
    default: return L"Unknown";
    }
}
