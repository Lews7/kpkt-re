/*
 * frame.c — KO packet deframing (0xAA55 / 0x55AA delimiters)
 * Original: 0x14000a210 (ko_deframe)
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

/* ko_deframe — 0x14000a210
 * KO protocol frame parser loop.
 *
 * Frame format:
 *   [0xAA 0x55] [2-byte BE length] [body...] [0x55 0xAA]
 *
 * - Searches for 0xAA 0x55 start magic
 * - Reads 2-byte big-endian length (max 0x1FF9)
 * - Verifies 0x55 0xAA end magic after body
 * - On first packet with no encryption key:
 *   scans body for byte 0x10 followed by 16 printable ASCII
 *   chars (0x21-0x7E), stores result as 4 x u32 key
 * - Enqueues each valid frame via queue_enqueue */
void ko_deframe(connection_t *conn, int direction)
{
    stream_state_t *stream = &conn->streams[direction];
    u8 *buf;
    int buf_len;
    int pos = 0;

    buf     = stream->buffer;
    buf_len = stream->buffer_len;

    while (pos + 4 < buf_len) {
        /* search for start magic 0xAA 0x55 */
        if (buf[pos] != KO_START_MAGIC_1 || buf[pos + 1] != KO_START_MAGIC_2) {
            pos++;
            continue;
        }

        /* read 2-byte big-endian length */
        u16 frame_len = ((u16)buf[pos + 2] << 8) | buf[pos + 3];

        if (frame_len > KO_MAX_FRAME_SIZE) {
            pos++;
            continue;
        }

        /* check if full frame is available */
        int total_frame = 2 + 2 + frame_len + 2;  /* magic + len + body + end magic */
        if (pos + total_frame > buf_len)
            break;  /* need more data */

        /* verify end magic 0x55 0xAA */
        int end_pos = pos + 2 + 2 + frame_len;
        if (buf[end_pos] != KO_END_MAGIC_1 || buf[end_pos + 1] != KO_END_MAGIC_2) {
            pos++;
            continue;
        }

        const u8 *body = buf + pos + 4;

        /* encryption key extraction on first valid packet */
        if (conn->enc_key[0] == 0 && conn->enc_key[1] == 0 &&
            conn->enc_key[2] == 0 && conn->enc_key[3] == 0) {
            /* scan for key marker: byte 0x10 followed by 16 printable ASCII */
            for (int k = 0; k + 17 <= frame_len; k++) {
                if (body[k] == KO_KEY_MARKER) {
                    int valid = 1;
                    for (int c = 0; c < KO_KEY_LENGTH; c++) {
                        u8 ch = body[k + 1 + c];
                        if (ch < KO_KEY_CHAR_MIN || ch > KO_KEY_CHAR_MAX) {
                            valid = 0;
                            break;
                        }
                    }
                    if (valid) {
                        memcpy(conn->enc_key, body + k + 1, 16);
                        break;
                    }
                }
            }
        }

        /* enqueue the frame body */
        queue_enqueue(body, frame_len, direction, conn);

        pos += total_frame;
    }

    /* compact buffer: remove consumed data */
    if (pos > 0) {
        int remaining = buf_len - pos;
        if (remaining > 0)
            memmove(buf, buf + pos, remaining);
        stream->buffer_len = remaining;
    }
}
