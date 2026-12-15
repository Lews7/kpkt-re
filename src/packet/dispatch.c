/*
 * dispatch.c — Packet queue dispatch loop
 * Original: 0x14000d340 (packet_dispatch)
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

#define DISPATCH_BATCH_LIMIT  20000

/* packet_dispatch — 0x14000d340
 * Main dispatch loop.  Dequeues entries from the connected queue
 * or the passive queue based on g_connected_mode_flag.
 * Processes up to 20,000 entries per call to avoid UI stalls.
 * Calls packet_display for each dequeued entry. */
void packet_dispatch(void)
{
    CRITICAL_SECTION *mutex;
    u8 *queue_buf;
    u32 *queue_head;
    u32 *queue_count;
    int processed = 0;

    if (g_connected_mode_flag) {
        mutex       = &g_connected_queue_mutex;
        queue_buf   = g_connected_queue_buffer;
        queue_head  = &g_connected_queue_head;
        queue_count = &g_connected_queue_count;
    } else {
        mutex       = &g_passive_queue_mutex;
        queue_buf   = g_passive_queue_buffer;
        queue_head  = &g_passive_queue_head;
        queue_count = &g_passive_queue_count;
    }

    if (!queue_buf)
        return;

    while (processed < DISPATCH_BATCH_LIMIT) {
        u8 *entry;
        u32 data_len;
        u32 direction;
        connection_t *conn;

        EnterCriticalSection(mutex);

        if (*queue_count == 0) {
            LeaveCriticalSection(mutex);
            break;
        }

        entry = queue_buf + (u64)(*queue_head) * QUEUE_ENTRY_ALLOC;

        data_len  = *(u32 *)(entry + 0);
        direction = *(u32 *)(entry + 4);
        conn      = (connection_t *)*(u64 *)(entry + 8);

        /* advance head with wraparound */
        *queue_head = (*queue_head + 1) % QUEUE_MAX_ENTRIES;
        (*queue_count)--;

        LeaveCriticalSection(mutex);

        /* process the packet */
        if (data_len > 0 && data_len <= QUEUE_ENTRY_SIZE) {
            packet_display(entry + QUEUE_ENTRY_HEADER, data_len,
                           direction, conn);
        }

        processed++;
    }
}
