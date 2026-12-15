#ifndef KPKT_GLOBALS_H
#define KPKT_GLOBALS_H

#include "types.h"
#include "protocol.h"

/* ── DPI ─────────────────────────────────────────────────── */

extern i32          g_dpi_value;                /* DAT_14004d510, default 96 */

/* ── Toolbar ─────────────────────────────────────────────── */

extern u8           g_toolbar_buttons[];         /* DAT_14004d5a0, 10 buttons, stride 0x30 */
#define TOOLBAR_END ((u8*)&g_toolbar_buttons + 0x300)  /* DAT_14004d8a0 */

/* ── Packet Table ────────────────────────────────────────── */

extern CRITICAL_SECTION g_packet_table_lock;     /* DAT_14004d8d0 */
extern packet_entry_t*  g_packet_entries;        /* DAT_14004d920 */

/* ── Npcap Function Pointers (loaded from wpcap.dll) ─────── */

extern fn_ptr       g_pcap_findalldevs;          /* DAT_14004eb10 */
extern fn_ptr       g_pcap_open_live;            /* DAT_14004eb18 */
extern fn_ptr       g_pcap_next_ex;              /* DAT_14004eb00 */
extern fn_ptr       g_pcap_close;                /* DAT_14004eb20 */
extern fn_ptr       g_pcap_datalink;             /* DAT_14004eb28 */
extern fn_ptr       g_pcap_freealldevs;          /* DAT_14004eb30 */

/* ── Ring Buffer Queues ──────────────────────────────────── */

extern CRITICAL_SECTION g_connected_queue_mutex; /* DAT_14004fc80 */
extern void*        g_connected_queue_buffer;    /* DAT_14004fcd8 */
extern u8           g_connected_mode_flag;       /* DAT_14004fe48 */

extern CRITICAL_SECTION g_passive_queue_mutex;   /* DAT_14004fe98 */
extern void*        g_passive_queue_buffer;      /* DAT_14004fef0 */

/* ── Application State ───────────────────────────────────── */

extern i32          g_app_state;                 /* DAT_14004ff10 (1=running) */
extern HWND         g_input_field;               /* DAT_14004fff8 */
extern u8           g_shutdown_flag;             /* DAT_140050001 */
extern u8           g_ui_state;                  /* DAT_140050003 (0=selected, 1=none) */
extern HWND         g_richedit;                  /* DAT_140050010 */
extern i32          g_selected_packet;           /* DAT_140050020 */
extern HWND         g_toolbar;                   /* DAT_140050040 */

/* ── Stack Cookie ────────────────────────────────────────── */

extern u64          g_stack_cookie;              /* DAT_14004ca80 */

#endif
