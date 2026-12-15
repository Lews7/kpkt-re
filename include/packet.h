#ifndef KPKT_PACKET_H
#define KPKT_PACKET_H

#include "types.h"
#include "protocol.h"

/* ── Packet Processing ───────────────────────────────────── */

void    packet_decrypt(u64 conn_id, i64 raw_data, u64 raw_len, i64 conn_ptr);
void    packet_display(i64 conn_state, void* entry);
void    packet_dispatch(i64 conn_state);
void    packet_detail_view(i64 conn_state, i32 index);
void    packet_format(void* entry, void* output);
void    packet_entry_cleanup(void* entry);

/* ── Queue ───────────────────────────────────────────────── */

void    queue_enqueue(u64 conn_id, u8 direction, i64 data_ptr,
                      u64 frame_len, i64 conn_ptr);

/* ── CSV Export ──────────────────────────────────────────── */

void    csv_export(i64 conn_state);
void    csv_init(void);

#endif
