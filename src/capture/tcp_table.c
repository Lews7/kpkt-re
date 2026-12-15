/*
 * tcp_table.c — Active TCP connection scanner via GetTcpTable2
 * Original: 0x140009b10 (scan_tcp_connections)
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
#include <iphlpapi.h>

#define MIB_TCP_STATE_ESTAB 5

/* scan_tcp_connections — 0x140009b10
 * Enumerates OS TCP table via GetTcpTable2(AF_INET).
 * Filters ESTABLISHED (state==5), excludes loopback 127.x.
 * Matches against target server IP/port.  Creates new
 * tracked_conn_t for unseen connections.  Swaps old/new
 * list atomically. */
void scan_tcp_connections(void)
{
    void *tcp_table = NULL;
    u32 table_size = 0;
    u32 result;
    u32 i, num_entries;
    tracked_conn_t *new_list = NULL;
    tracked_conn_t *new_tail = NULL;

    result = VM_CALL(GetTcpTable2)(NULL, &table_size, 0);
    if (result != ERROR_INSUFFICIENT_BUFFER)
        return;

    tcp_table = malloc(table_size);
    if (!tcp_table)
        return;

    result = VM_CALL(GetTcpTable2)(tcp_table, &table_size, 0);
    if (result != 0) {
        free(tcp_table);
        return;
    }

    num_entries = *(u32 *)tcp_table;

    for (i = 0; i < num_entries; i++) {
        u8 *row = (u8 *)tcp_table + 4 + i * 28; /* MIB_TCPROW2 is 28 bytes */
        u32 state       = *(u32 *)(row + 0);
        u32 local_addr  = *(u32 *)(row + 4);
        u32 local_port  = *(u32 *)(row + 8);
        u32 remote_addr = *(u32 *)(row + 12);
        u32 remote_port = *(u32 *)(row + 16);

        if (state != MIB_TCP_STATE_ESTAB)
            continue;

        if ((local_addr & 0xFF) == 127)
            continue;

        u16 rport = VM_CALL(ntohs)((u16)remote_port);
        u16 lport = VM_CALL(ntohs)((u16)local_port);

        if (remote_addr != g_server_ip || rport != g_server_port)
            continue;

        int already = 0;
        EnterCriticalSection(&g_tracked_conn_lock);
        {
            tracked_conn_t *p = g_tracked_conn_list;
            while (p) {
                if (p->local_ip == local_addr && p->local_port == lport &&
                    p->remote_ip == remote_addr && p->remote_port == rport) {
                    already = 1;
                    break;
                }
                p = p->next;
            }
        }
        LeaveCriticalSection(&g_tracked_conn_lock);

        if (already)
            continue;

        tracked_conn_t *entry = (tracked_conn_t *)calloc(1, sizeof(tracked_conn_t));
        if (!entry)
            continue;

        entry->local_ip    = local_addr;
        entry->local_port  = lport;
        entry->remote_ip   = remote_addr;
        entry->remote_port = rport;
        entry->connection  = NULL;
        entry->next        = NULL;

        if (!new_list) {
            new_list = entry;
            new_tail = entry;
        } else {
            new_tail->next = entry;
            new_tail = entry;
        }
    }

    free(tcp_table);

    if (new_list) {
        EnterCriticalSection(&g_tracked_conn_lock);
        if (!g_tracked_conn_list) {
            g_tracked_conn_list = new_list;
        } else {
            tracked_conn_t *tail = g_tracked_conn_list;
            while (tail->next)
                tail = tail->next;
            tail->next = new_list;
        }
        LeaveCriticalSection(&g_tracked_conn_lock);
    }
}
