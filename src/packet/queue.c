/*
 * queue.c — Thread-safe ring buffer packet queue
 * Original: 0x14000a000 (queue_enqueue)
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

/* queue_enqueue — 0x14000a000
 * Copies packet data into a queue entry (~0x2020 bytes).
 * Adds to the appropriate ring buffer (connected or passive)
 * protected by its mutex (critical section).
 * Max queue capacity: 200,000 entries.
 * Entry alignment: 0x2047 bytes allocated per entry. */
void queue_enqueue(const u8 *data, int data_len, int direction,
                   connection_t *conn)
{
    CRITICAL_SECTION *mutex;
    u8 **queue_buf;
    u32 *queue_head;
    u32 *queue_tail;
    u32 *queue_count;
    u8 *entry;
    u32 tail;

    if (data_len <= 0 || data_len > QUEUE_ENTRY_SIZE)
        return;

    /* select queue based on connection mode */
    if (conn && conn->connected) {
        mutex       = &g_connected_queue_mutex;
        queue_buf   = &g_connected_queue_buffer;
        queue_head  = &g_connected_queue_head;
        queue_tail  = &g_connected_queue_tail;
        queue_count = &g_connected_queue_count;
    } else {
        mutex       = &g_passive_queue_mutex;
        queue_buf   = &g_passive_queue_buffer;
        queue_head  = &g_passive_queue_head;
        queue_tail  = &g_passive_queue_tail;
        queue_count = &g_passive_queue_count;
    }

    EnterCriticalSection(mutex);

    /* allocate queue buffer on first use */
    if (!*queue_buf) {
        *queue_buf = (u8 *)calloc(QUEUE_MAX_ENTRIES, QUEUE_ENTRY_ALLOC);
        if (!*queue_buf) {
            LeaveCriticalSection(mutex);
            return;
        }
        *queue_head  = 0;
        *queue_tail  = 0;
        *queue_count = 0;
    }

    /* wraparound check */
    if (*queue_count >= QUEUE_MAX_ENTRIES) {
        /* overwrite oldest entry (advance head) */
        *queue_head = (*queue_head + 1) % QUEUE_MAX_ENTRIES;
        (*queue_count)--;
    }

    tail = *queue_tail;
    entry = *queue_buf + (u64)tail * QUEUE_ENTRY_ALLOC;

    /* populate queue entry header */
    *(u32 *)(entry + 0) = (u32)data_len;
    *(u32 *)(entry + 4) = (u32)direction;
    *(u64 *)(entry + 8) = (u64)conn;

    /* copy packet body */
    memcpy(entry + QUEUE_ENTRY_HEADER, data, data_len);

    /* advance tail with wraparound */
    *queue_tail = (tail + 1) % QUEUE_MAX_ENTRIES;
    (*queue_count)++;

    LeaveCriticalSection(mutex);
}
