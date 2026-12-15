#ifndef KPKT_UI_H
#define KPKT_UI_H

#include "types.h"

/* ── Window Class ────────────────────────────────────────── */

#define WINDOW_CLASS_NAME       L"KOPacketLoggerWindow"

/* ── Toolbar Button IDs ──────────────────────────────────── */

#define BTN_CONNECT             0x3E9
#define BTN_RECONNECT           0x3EA
#define BTN_NAV_1               0x3EB
#define BTN_NAV_2               0x3EC
#define BTN_NAV_3               0x3ED
#define BTN_NAV_4               0x3EE
#define BTN_STATUS_1            0x3EF
#define BTN_STATUS_2            0x3F0
#define BTN_LOWER_1             0x3F4
#define BTN_LOWER_2             0x3F5
#define BTN_EXTRA_1             0x3F6
#define BTN_EXTRA_2             0x3F7

/* ── Colors ──────────────────────────────────────────────── */

#define COLOR_BACKGROUND        0x1E1916
#define COLOR_ALT_ROW           0x1A1613
#define COLOR_HIGHLIGHT         0x3E4013
#define COLOR_ACCENT_BLUE       0x4AB0FB
#define COLOR_ACCENT_ORANGE     0xFFB26E
#define COLOR_RECT_DARK         0x2E2621
#define COLOR_RECT_MID          0x3D332D
#define COLOR_RECT_ACCENT       0x68701C

/* ── ListView Columns ────────────────────────────────────── */

#define COL_NUMBER              0
#define COL_ADDRESS             1
#define COL_DIRECTION           2
#define COL_FLAG                3
#define COL_ENCRYPTION          4
#define COL_PROTOCOL            5
#define COL_LENGTH              6
#define COL_HEXDUMP             7
#define COL_COUNT               8

/* ── UI Functions ────────────────────────────────────────── */

void    ui_create(i64 conn_state);
void    ui_layout(i64 conn_state, i32 width, i32 height);
void    ui_toggle_buttons(u8 connected);
void    statusbar_update(i64 conn_state);

void    ui_filter_panel(i64 conn_state);
void    ui_toolbar_create(i64 conn_state);
void    ui_listview_setup(i64 conn_state);
void    ui_resize_handler(i64 conn_state);
void    ui_paint_handler(i64 conn_state);

#endif
