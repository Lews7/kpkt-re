/*
 * display.c — Packet display (ListView + hex dump formatting)
 * Original: 0x14000cf80 (packet_display)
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
#include <winsock2.h>
#include <ws2tcpip.h>
#include <string.h>
#include <stdio.h>

/* packet_display — 0x14000cf80
 * Builds a packet_entry_t from raw queue entry:
 *  1. Resolves IP addresses via inet_ntop/getpeername
 *  2. Decrypts body via packet_decrypt
 *  3. Formats hex dump string
 *  4. Calls packet_format to add to display table
 *  5. Recursively re-enters dispatch for up to 20000 iterations */
void packet_display(const u8 *data, int data_len, int direction,
                    connection_t *conn)
{
    packet_entry_t entry;
    u8 decrypted[KO_MAX_BODY_SIZE];
    int dec_len = 0;
    char src_addr[64], dst_addr[64];
    wchar_t hex_buf[QUEUE_ENTRY_SIZE * 4];
    int hex_pos = 0;
    int i;
    SYSTEMTIME local_time;

    memset(&entry, 0, sizeof(entry));

    /* timestamp */
    VM_CALL(GetLocalTime)(&local_time);
    entry.hour   = (u16)local_time.wHour;
    entry.minute = (u16)local_time.wMinute;
    entry.second = (u16)local_time.wSecond;
    entry.msec   = (u16)local_time.wMilliseconds;

    /* direction */
    entry.direction = (u8)direction;

    /* resolve addresses */
    if (conn) {
        struct in_addr addr;
        if (direction == 0) {
            addr.s_addr = conn->streams[0].src_ip;
            VM_CALL(inet_ntop)(AF_INET, &addr, src_addr, sizeof(src_addr));
            addr.s_addr = conn->streams[0].dst_ip;
            VM_CALL(inet_ntop)(AF_INET, &addr, dst_addr, sizeof(dst_addr));
        } else {
            addr.s_addr = conn->streams[1].src_ip;
            VM_CALL(inet_ntop)(AF_INET, &addr, src_addr, sizeof(src_addr));
            addr.s_addr = conn->streams[1].dst_ip;
            VM_CALL(inet_ntop)(AF_INET, &addr, dst_addr, sizeof(dst_addr));
        }
        wstring_from_multibyte(entry.src_addr, src_addr);
        wstring_from_multibyte(entry.dst_addr, dst_addr);
    }

    /* decrypt packet body */
    if (conn && data_len > 0) {
        int enc_type = data[0];  /* first byte indicates encryption type */
        entry.enc_type = (u8)enc_type;

        int rc = packet_decrypt(data + 1, data_len - 1,
                                decrypted, &dec_len,
                                enc_type, conn->enc_key);
        if (rc != 0) {
            /* decryption failed: show raw data */
            memcpy(decrypted, data, data_len);
            dec_len = data_len;
        }
    } else {
        memcpy(decrypted, data, data_len);
        dec_len = data_len;
    }

    /* extract opcode (first 2 bytes of decrypted body) */
    if (dec_len >= 2) {
        entry.opcode = (u16)decrypted[0] | ((u16)decrypted[1] << 8);
    }

    entry.body_len = dec_len;

    /* format hex dump */
    for (i = 0; i < dec_len && hex_pos < sizeof(hex_buf)/sizeof(hex_buf[0]) - 4; i++) {
        hex_buf[hex_pos++] = L"0123456789ABCDEF"[decrypted[i] >> 4];
        hex_buf[hex_pos++] = L"0123456789ABCDEF"[decrypted[i] & 0xF];
        hex_buf[hex_pos++] = L' ';
    }
    hex_buf[hex_pos] = 0;

    /* store body and hex data in entry */
    entry.body_data = (u8 *)malloc(dec_len);
    if (entry.body_data)
        memcpy(entry.body_data, decrypted, dec_len);

    entry.hex_str = (wchar_t *)malloc((hex_pos + 1) * sizeof(wchar_t));
    if (entry.hex_str)
        memcpy(entry.hex_str, hex_buf, (hex_pos + 1) * sizeof(wchar_t));

    /* add to packet table */
    packet_format(&entry);
}
