#ifndef KPKT_PROTOCOL_H
#define KPKT_PROTOCOL_H

#include "types.h"

/* ── KO Packet Wire Format ───────────────────────────────────
 *
 *   Offset  Size  Field
 *   ──────  ────  ─────────────────────
 *   0       1     Start magic: 0xAA
 *   1       1     Start magic: 0x55
 *   2       2     Body length (big-endian u16, max 0x1FF9)
 *   4       N     Body (variable, N = body_length)
 *   4+N     1     End magic: 0x55
 *   5+N     1     End magic: 0xAA
 *
 *   Total frame size = body_length + 6
 * ─────────────────────────────────────────────────────────── */

#define KO_MAGIC_START_HI       0xAA
#define KO_MAGIC_START_LO       0x55
#define KO_MAGIC_END_HI         0x55
#define KO_MAGIC_END_LO         0xAA
#define KO_MAX_BODY_LENGTH      0x1FF9  /* 8185 bytes */
#define KO_FRAME_OVERHEAD       6

/* ── Encryption Key Extraction ───────────────────────────────
 *
 * On first captured packet, scanner searches body for:
 *   byte 0x10 followed by 16 printable ASCII chars (0x21-0x7E)
 *
 * That 16-byte sequence is the session encryption key,
 * stored as 4 × u32 in the connection object.
 * ─────────────────────────────────────────────────────────── */

#define KEY_MARKER_BYTE         0x10
#define KEY_LENGTH              16
#define KEY_PRINTABLE_MIN       0x21
#define KEY_PRINTABLE_MAX       0x7E

/* ── Packet Entry (stride 0x58 = 88 bytes) ───────────────── */

typedef struct packet_entry {
    u8      reserved[0x10];
    u16     opcode;             /* +0x10 */
    u16     sequence;           /* +0x12 */
    u16     meta_a;             /* +0x14 */
    u16     meta_b;             /* +0x16 */
    u8      direction;          /* +0x18  (0x01=incoming, else outgoing) */
    u8      has_opcode_name;    /* +0x19 */
    u8      encryption_info;    /* +0x1A */
    u8      encryption_subtype; /* +0x1B */
    u8      encryption_key_byte;/* +0x1C */
    u8      pad_1d[2];
    u8      visible;            /* +0x1F */
    u8      pad_20[8];
    u8*     body_start;         /* +0x28 */
    u8*     body_end;           /* +0x30 */
    u8      pad_38[8];
    u8*     decoded_start;      /* +0x40 */
    u8*     decoded_end;        /* +0x48 */
    u8      pad_50[8];
} packet_entry_t;

/* ── Ring Buffer Queue ───────────────────────────────────── */

#define QUEUE_ENTRY_SIZE        0x2020  /* 8224 bytes per entry */
#define QUEUE_MAX_ENTRIES       200000

/* ── Link Layer Offsets (DLT types) ──────────────────────── */

#define DLT_NULL        0
#define DLT_EN10MB      1       /* Ethernet → 14 byte header */
#define DLT_RAW_12      0x0C
#define DLT_RAW_101     0x65
#define DLT_LINUX_SLL   0x71    /* Linux SLL → 16 byte header */

#define LINK_OFFSET_RAW         0
#define LINK_OFFSET_ETHERNET    14
#define LINK_OFFSET_SLL         16

/* ── TCP Constants ───────────────────────────────────────── */

#define IPPROTO_TCP             6
#define TCP_FLAG_SYN            0x02
#define TCP_STATE_ESTABLISHED   5

/* ── Npcap Capture ───────────────────────────────────────── */

#define PCAP_SNAPLEN            0x10000
#define PCAP_PROMISC            1
#define PCAP_TIMEOUT_MS         100

/* ── Raw Socket ──────────────────────────────────────────── */

#define SIO_RCVALL              0x98000001
#define RAW_RECV_TIMEOUT_MS     250
#define RAW_BUFFER_SIZE         0x10000  /* 64 KB */

/* ── Connection Scan Interval ────────────────────────────── */

#define TCP_TABLE_POLL_MS       500

#endif
