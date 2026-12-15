/*
 * format.c — Packet table management and entry lifecycle
 * Original: 0x140004f20 (packet_format), 0x1400051b0 (packet_entry_cleanup)
 *
 * Reconstructed from Ghidra decompilation of KOPacketLogger.exe
 * Themida/WinLicense protected — VM stubs marked as VM_CALL()
 */

#include "types.h"
#include "protocol.h"
#include "globals.h"
#include "packet.h"

#include <windows.h>
#include <string.h>

#define PACKET_TABLE_MAX   150000
#define PACKET_TABLE_TRIM   50000

/* packet_format — 0x140004f20
 * Adds a packet_entry_t to the global packet table (g_packet_entries).
 * Protected by g_packet_table_lock.  Tracks sequence number via
 * g_packet_seq_counter.
 *
 * When table exceeds 150,000 entries, trims oldest 50,000:
 * moves remaining entries to front, cleans up freed entries
 * via packet_entry_cleanup, updates g_packet_table_base_seq. */
i64 packet_format(packet_entry_t *entry)
{
    i64 seq;
    int result;

    result = EnterCriticalSection(&g_packet_table_lock);
    if (result != 0)
        abort();

    if (g_packet_table_count == 0x7FFFFFFF) {
        g_packet_table_count = 0x7FFFFFFE;
        abort();
    }

    seq = g_packet_seq_counter;
    entry->seq = seq;
    g_packet_seq_counter = seq + 1;

    /* track direction counters */
    if (entry->direction == 0)
        g_client_packet_count++;
    else
        g_server_packet_count++;

    if (entry->enc_type == 0)
        g_unencrypted_count++;

    /* append to table (vector-like growth) */
    if (g_packet_table_end == g_packet_table_capacity) {
        vector_push_back(&g_packet_entries, entry);
    } else {
        packet_entry_t *slot = g_packet_table_end;
        *slot = *entry;
        /* transfer ownership of allocated fields */
        entry->body_data = NULL;
        entry->hex_str   = NULL;
        g_packet_table_end++;
    }

    g_packet_table_count++;

    /* overflow rotation: trim oldest entries if table too large */
    if (g_packet_table_count > PACKET_TABLE_MAX) {
        packet_entry_t *src = g_packet_entries + PACKET_TABLE_TRIM * 11;
        packet_entry_t *dst = g_packet_entries;
        packet_entry_t *end = g_packet_table_end;

        /* move remaining entries to front */
        while (src != end) {
            *dst = *src;
            dst++;
            src++;
        }

        /* cleanup freed tail entries */
        while (dst != end) {
            packet_entry_cleanup(dst);
            dst++;
        }

        g_packet_table_end = g_packet_entries +
                             (g_packet_table_count - PACKET_TABLE_TRIM);
        g_packet_table_base_seq = g_packet_entries[0].seq;
        g_overflow_count++;
    }

    LeaveCriticalSection(&g_packet_table_lock);
    packet_entry_cleanup(entry);

    return seq;
}

/* packet_entry_cleanup — 0x1400051b0
 * Frees dynamically allocated members of a packet_entry_t:
 * body_data, hex_str, and any string fields. */
void packet_entry_cleanup(packet_entry_t *entry)
{
    if (!entry)
        return;

    if (entry->body_data) {
        free(entry->body_data);
        entry->body_data = NULL;
    }

    if (entry->hex_str) {
        free(entry->hex_str);
        entry->hex_str = NULL;
    }

    entry->body_len = 0;
}
