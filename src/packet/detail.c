/*
 * detail.c — Packet detail view (hex dump + decoded info in RichEdit)
 * Original: 0x14000d820 (packet_detail_view)
 *
 * Reconstructed from Ghidra decompilation of KOPacketLogger.exe
 * Themida/WinLicense protected — VM stubs marked as VM_CALL()
 */

#include "types.h"
#include "protocol.h"
#include "globals.h"
#include "packet.h"

#include <windows.h>
#include <stdio.h>
#include <string.h>

/* packet_detail_view — 0x14000d820
 * Renders the selected packet's detail view in the RichEdit control.
 * Shows:
 *  - Packet header info (seq, timestamp, direction, opcode)
 *  - Encryption type label
 *  - Full hex dump with offset addresses (16 bytes per line)
 *  - ASCII representation alongside hex (printable chars or '.') */
void packet_detail_view(int packet_index)
{
    packet_entry_t *entry;
    wchar_t line_buf[256];
    wchar_t detail_buf[16384];
    int pos = 0;
    int i, j;

    if (!g_richedit)
        return;

    EnterCriticalSection(&g_packet_table_lock);

    if (packet_index < 0 || packet_index >= g_packet_table_count) {
        LeaveCriticalSection(&g_packet_table_lock);
        return;
    }

    entry = &g_packet_entries[packet_index];

    /* header line */
    pos += snwprintf(detail_buf + pos, sizeof(detail_buf)/sizeof(wchar_t) - pos,
                     L"Packet #%lld  [%02d:%02d:%02d.%03d]  %s  Opcode: 0x%04X\r\n",
                     entry->seq,
                     entry->hour, entry->minute, entry->second, entry->msec,
                     entry->direction == 0 ? L"Client -> Server" : L"Server -> Client",
                     entry->opcode);

    /* encryption type */
    pos += snwprintf(detail_buf + pos, sizeof(detail_buf)/sizeof(wchar_t) - pos,
                     L"Encryption: %s  Length: %d bytes\r\n\r\n",
                     format_encryption_type(entry->enc_type),
                     entry->body_len);

    /* hex dump: 16 bytes per line */
    if (entry->body_data) {
        for (i = 0; i < entry->body_len; i += 16) {
            /* offset label */
            pos += snwprintf(detail_buf + pos, sizeof(detail_buf)/sizeof(wchar_t) - pos,
                             L"%04X  ", i);

            /* hex bytes */
            for (j = 0; j < 16; j++) {
                if (i + j < entry->body_len) {
                    pos += snwprintf(detail_buf + pos,
                                     sizeof(detail_buf)/sizeof(wchar_t) - pos,
                                     L"%02X ", entry->body_data[i + j]);
                } else {
                    pos += snwprintf(detail_buf + pos,
                                     sizeof(detail_buf)/sizeof(wchar_t) - pos,
                                     L"   ");
                }
                if (j == 7)
                    detail_buf[pos++] = L' ';
            }

            detail_buf[pos++] = L' ';

            /* ASCII representation */
            for (j = 0; j < 16 && (i + j) < entry->body_len; j++) {
                u8 ch = entry->body_data[i + j];
                detail_buf[pos++] = (ch >= 0x20 && ch < 0x7F) ? (wchar_t)ch : L'.';
            }

            detail_buf[pos++] = L'\r';
            detail_buf[pos++] = L'\n';
        }
    }

    detail_buf[pos] = 0;

    LeaveCriticalSection(&g_packet_table_lock);

    /* update RichEdit control */
    VM_CALL(SendMessageW)(g_richedit, WM_SETTEXT, 0, (LPARAM)detail_buf);
    g_selected_packet = packet_index;
}
