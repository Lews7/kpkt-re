#ifndef KPKT_CONNECTION_H
#define KPKT_CONNECTION_H

#include "types.h"

/* ── Stream State (sub-structure within connection_t) ─────
 *
 * Three identical copies exist per connection:
 *   stream_client  (server → client, offset 0x00)
 *   stream_server  (client → server, offset 0x138)
 *   stream_spare   (extra tracking,  offset 0x1B0)
 * ────────────────────────────────────────────────────────── */

typedef struct stream_state {
    u8      flags;              /* +0x00 */
    u8      pad_01[7];
    void*   buffer_base;        /* +0x08: linear reassembly buffer */
    void*   buffer_pos;         /* +0x10: current write position */
    u8      pad_18[8];
    void*   list_head;          /* +0x20: linked list node (alloc 0x30) */
    u8      initialized;        /* +0x24 */
    u8      pad_25[3];
    void*   linked_next;        /* +0x28 */
    void*   linked_data;        /* +0x30 */
    u8      pad_38[0x18];
    u64     stream_offset;      /* +0x50 */
    u8      pad_58[0x20];
    u64     data_a;             /* +0x78 */
    u64     data_b;             /* +0x80 */
    u64     data_c;             /* +0x88 */
    u32     seq_state;          /* +0x90 */
    u8      pad_94[4];
    u64     counter_a;          /* +0x98 */
    u64     counter_b;          /* +0xA0 */
    u64     counter_c;          /* +0xA8 */
    u32     direction;          /* +0xB0: 2=init */
    u32     extra;              /* +0xB4 */
    u8      pad_b8[0x18];
    u32     seq_number;         /* +0xD0: TCP sequence tracker */
    u32     seq_flags;          /* +0xD4 */
} stream_state_t;

/* ── Connection Object (~0x2B0 bytes) ─────────────────────
 *
 * Tracks one TCP connection between KO client and server.
 * Created by connection_init() at 0x14000add0.
 * ────────────────────────────────────────────────────────── */

typedef struct connection {
    /* Stream A: server → client */
    stream_state_t  stream_a;           /* +0x000 */

    /* Encryption state */
    u8      pad_d8[0x60 - sizeof(stream_state_t)];
    u32     encryption_key[4];          /* +0x060: 16-byte key as 4 × u32 */
    u8      key_found;                  /* +0x070: 1 = key extracted */
    u8      pad_71[0xC7];

    /* Stream B: client → server */
    stream_state_t  stream_b;           /* +0x138 */

    /* Stream C: spare */
    u8      pad_1b0_gap[0x1B0 - 0x138 - sizeof(stream_state_t)];
    stream_state_t  stream_c;           /* +0x1B0 */

    /* String fields (wide, capacity=7 each) */
    u8      pad_228_gap[0x228 - 0x1B0 - sizeof(stream_state_t)];
    u16     str_a[8];                   /* +0x228 */
    u64     str_a_len;                  /* +0x238 */
    u64     str_a_cap;                  /* +0x240: 7 */
    u16     str_b[8];                   /* +0x248 */
    u64     str_b_len;                  /* +0x258 */
    u64     str_b_cap;                  /* +0x260: 7 */
    u16     str_c[8];                   /* +0x268 */
    u64     str_c_len;                  /* +0x278 */
    u64     str_c_cap;                  /* +0x280: 7 */

    /* Status */
    u32     status;                     /* +0x288 */
    u8      pad_28c[4];
    u16     str_d[8];                   /* +0x290 */
    u64     str_d_len;                  /* +0x2A0 */
    u64     str_d_cap;                  /* +0x2A8: 7 */
} connection_t;

/* ── Tracked TCP Connection Entry (0x78 = 120 bytes) ───── */

typedef struct tracked_conn {
    u32     local_ip;           /* +0x00 */
    u32     remote_ip;          /* +0x04 */
    u16     local_port;         /* +0x08 */
    u16     remote_port;        /* +0x0A */
    u8      pad[0x6C];         /* +0x0C: stream reassembly state */
} tracked_conn_t;

/* ── Function Declarations ───────────────────────────────── */

connection_t*   connection_init(connection_t* conn);
void            connect_handler(void);
bool            parse_connection_string(void* wstr, char** host_out, void* port_out);
void*           get_connection_info(void* conn);
bool            establish_connection(void* state, u8 mode, char* host, i64 host_len);

#endif
