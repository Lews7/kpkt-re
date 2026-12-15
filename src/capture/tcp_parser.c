/*
 * tcp_parser.c — IPv4/TCP packet parser
 * Original: 0x14000a4c0 (parse_ipv4_tcp)
 *
 * Reconstructed from Ghidra decompilation of KOPacketLogger.exe
 * Themida/WinLicense protected — VM stubs marked as VM_CALL()
 */

#include "types.h"
#include "protocol.h"
#include "globals.h"
#include "capture.h"
#include "connection.h"

#include <windows.h>
#include <winsock2.h>

/* parse_ipv4_tcp — 0x14000a4c0
 * Validates IPv4 header (version==4, IHL*4>=20, protocol==6/TCP).
 * Extracts TCP src/dst ports via ntohs.  Matches against tracked
 * connection list.  Dispatches payload to tcp_reassemble with
 * direction flag (0=client->server, 1=server->client). */
void parse_ipv4_tcp(const u8 *data, int len)
{
    u8  ip_ver, ip_proto;
    int ip_hdr_len, tcp_hdr_len, payload_len;
    u32 src_ip, dst_ip;
    u16 src_port, dst_port;
    const u8 *tcp_hdr, *payload;
    tracked_conn_t *conn;
    int direction;

    if (len < MIN_IP_HEADER)
        return;

    ip_ver = (data[0] >> 4) & 0xF;
    if (ip_ver != 4)
        return;

    ip_hdr_len = (data[0] & 0xF) * 4;
    if (ip_hdr_len < MIN_IP_HEADER || ip_hdr_len > len)
        return;

    ip_proto = data[9];
    if (ip_proto != TCP_PROTO)
        return;

    memcpy(&src_ip, data + 12, 4);
    memcpy(&dst_ip, data + 16, 4);

    tcp_hdr = data + ip_hdr_len;
    if (len - ip_hdr_len < MIN_TCP_HEADER)
        return;

    src_port = VM_CALL(ntohs)(*(u16 *)(tcp_hdr + 0));
    dst_port = VM_CALL(ntohs)(*(u16 *)(tcp_hdr + 2));

    tcp_hdr_len = ((tcp_hdr[12] >> 4) & 0xF) * 4;
    if (tcp_hdr_len < MIN_TCP_HEADER)
        return;

    payload     = tcp_hdr + tcp_hdr_len;
    payload_len = len - ip_hdr_len - tcp_hdr_len;

    EnterCriticalSection(&g_tracked_conn_lock);

    conn = g_tracked_conn_list;
    while (conn) {
        if (conn->local_ip == src_ip && conn->local_port == src_port &&
            conn->remote_ip == dst_ip && conn->remote_port == dst_port) {
            direction = 0;
            goto matched;
        }
        if (conn->local_ip == dst_ip && conn->local_port == dst_port &&
            conn->remote_ip == src_ip && conn->remote_port == src_port) {
            direction = 1;
            goto matched;
        }
        conn = conn->next;
    }

    LeaveCriticalSection(&g_tracked_conn_lock);
    return;

matched:
    LeaveCriticalSection(&g_tracked_conn_lock);

    tcp_reassemble(conn->connection, tcp_hdr,
                   payload, payload_len,
                   direction, tcp_hdr[13]);
}
