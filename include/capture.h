#ifndef KPKT_CAPTURE_H
#define KPKT_CAPTURE_H

#include "types.h"

/* ── Capture Modes ───────────────────────────────────────── */

u64     capture_npcap(i64 conn_state, i32 server_port);
void    capture_rawsocket(i64 conn_state, i32 server_port);

/* ── TCP Parsing ─────────────────────────────────────────── */

void    parse_ipv4_tcp(i64 conn_state, u8* packet, u64 length);
void    tcp_reassemble(u64 conn_id, u64 conn_ptr, i64* stream,
                       u8 direction, i32 tcp_seq, i64 payload,
                       u64 payload_len, u8 tcp_flags);

/* ── KO Protocol Framing ─────────────────────────────────── */

void    ko_deframe(u64 conn_id, i64 conn_ptr, i64* buffer_state,
                   u8 direction);

/* ── Connection Scanner ──────────────────────────────────── */

void    scan_tcp_connections(i64 conn_state);

/* ── Npcap Detection ─────────────────────────────────────── */

bool    check_npcap(void);
bool    detect_npcap(void);
void    enumerate_adapters(i64 conn_state, i32 port);
void    network_setup(i64 conn_state);

#endif
