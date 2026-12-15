/*
 * decrypt.c — KO packet decryption/decoding
 * Original: 0x1400045f0 (packet_decrypt)
 *
 * Reconstructed from Ghidra decompilation of KOPacketLogger.exe
 * Themida/WinLicense protected — VM stubs marked as VM_CALL()
 */

#include "types.h"
#include "protocol.h"
#include "globals.h"
#include "packet.h"
#include "connection.h"

#include <windows.h>
#include <string.h>

/* packet_decrypt — 0x1400045f0
 * Three decryption modes based on encryption type byte:
 *
 * Type 1 (raw/unencrypted):
 *   Direct copy of body, no transformation.
 *
 * Type 2 (XOR cipher):
 *   Rolling key derived from connection's enc_key[4].
 *   XOR chain: each byte XORed with rolling key state.
 *   CRC32 check appended at end of decrypted data.
 *
 * Type 3 (AES-CBC):
 *   Initializes cipher context via cipher_init with key.
 *   CBC mode decrypt on 16-byte blocks.
 *   Verifies and strips PKCS7 padding.
 *   First decrypted byte contains a key-rotation indicator. */
int packet_decrypt(const u8 *body, int body_len, u8 *output,
                   int *out_len, int enc_type, const u32 *enc_key)
{
    int i;

    if (body_len <= 0 || !body || !output || !out_len)
        return -1;

    switch (enc_type) {
    case 1: /* raw — no encryption */
        memcpy(output, body, body_len);
        *out_len = body_len;
        return 0;

    case 2: { /* XOR cipher with rolling key */
        u32 key_state[4];
        u32 crc_check;
        int data_len;

        if (body_len < 4)
            return -1;

        key_state[0] = enc_key[0];
        key_state[1] = enc_key[1];
        key_state[2] = enc_key[2];
        key_state[3] = enc_key[3];

        data_len = body_len - 4;  /* last 4 bytes are CRC32 */

        for (i = 0; i < data_len; i++) {
            u8 key_byte = ((u8 *)key_state)[i % 16];
            output[i] = body[i] ^ key_byte;

            /* rolling key update: XOR chain feedback */
            key_state[i % 4] ^= (u32)output[i] << ((i % 4) * 8);
        }

        /* verify CRC32 */
        crc_check = *(u32 *)(body + data_len);
        u32 computed_crc = crc32_compute(output, data_len);
        if (computed_crc != crc_check)
            return -2;  /* CRC mismatch */

        *out_len = data_len;
        return 0;
    }

    case 3: { /* AES-CBC decrypt */
        u8 cipher_ctx[256];
        int num_blocks;
        u8 prev_block[16];
        u8 dec_block[16];
        int pad_len;

        if (body_len < 16 || body_len % 16 != 0)
            return -1;

        cipher_init(cipher_ctx, enc_key);
        num_blocks = body_len / 16;

        /* IV is zero (implicit) */
        memset(prev_block, 0, 16);

        for (i = 0; i < num_blocks; i++) {
            const u8 *ct_block = body + i * 16;

            /* decrypt block */
            cipher_block(cipher_ctx, ct_block, dec_block);

            /* CBC: XOR with previous ciphertext block */
            for (int j = 0; j < 16; j++)
                output[i * 16 + j] = dec_block[j] ^ prev_block[j];

            memcpy(prev_block, ct_block, 16);
        }

        /* verify and strip PKCS7 padding */
        pad_len = output[body_len - 1];
        if (pad_len < 1 || pad_len > 16)
            return -3;

        for (i = 0; i < pad_len; i++) {
            if (output[body_len - 1 - i] != (u8)pad_len)
                return -3;
        }

        *out_len = body_len - pad_len;

        /* first byte after decrypt contains key-rotation hint */
        return 0;
    }

    default:
        return -1;
    }
}
