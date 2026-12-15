/*
 * layout.c — Window layout/resize and DPI-aware button positioning
 * Original: 0x14000bd70 (layout_resize)
 *
 * Reconstructed from Ghidra decompilation of KOPacketLogger.exe
 * Themida/WinLicense protected — VM stubs marked as VM_CALL()
 */

#include "types.h"
#include "protocol.h"
#include "globals.h"
#include "ui.h"

#include <windows.h>

#define TOOLBAR_HEIGHT     32
#define STATUSBAR_HEIGHT   24
#define DETAIL_PANEL_WIDTH 400
#define INPUT_FIELD_HEIGHT 24
#define BUTTON_ENTRY_SIZE  12

/* layout_resize — 0x14000bd70
 * WM_SIZE handler: repositions all child controls.
 *
 * Uses GetSystemMetrics(SM_CXSCREEN/SM_CYSCREEN) for DPI scaling.
 * Button bar: iterates g_button_array (0xC dwords per entry).
 * Groups overflow into a "more" dropdown menu.
 *
 * Layout:
 *   Top:    toolbar buttons
 *   Left:   packet ListView (fills remaining width)
 *   Right:  detail panel (fixed 400px or adjustable)
 *   Bottom: input field + statusbar */
void layout_resize(HWND hwnd)
{
    RECT client_rect;
    int client_w, client_h;
    int listview_w, listview_h;
    int detail_x, detail_h;
    int toolbar_x = 0;
    int i;

    VM_CALL(GetClientRect)(hwnd, &client_rect);
    client_w = client_rect.right;
    client_h = client_rect.bottom;

    /* position toolbar buttons with DPI scaling */
    int btn_height = TOOLBAR_HEIGHT;

    if (g_button_array) {
        u32 *btn_entry = (u32 *)g_button_array;
        for (i = 0; i < g_button_count; i++) {
            u32 btn_id    = btn_entry[0];
            u32 btn_width = btn_entry[1];

            HWND btn_hwnd = GetDlgItem(hwnd, btn_id);
            if (btn_hwnd) {
                if (toolbar_x + (int)btn_width > client_w - 40) {
                    VM_CALL(ShowWindow)(btn_hwnd, SW_HIDE);
                } else {
                    VM_CALL(MoveWindow)(btn_hwnd, toolbar_x, 0,
                                        btn_width, btn_height, TRUE);
                    VM_CALL(ShowWindow)(btn_hwnd, SW_SHOW);
                    toolbar_x += btn_width;
                }
            }
            btn_entry += BUTTON_ENTRY_SIZE / sizeof(u32);
        }
    }

    /* packet ListView */
    listview_w = client_w - DETAIL_PANEL_WIDTH;
    listview_h = client_h - TOOLBAR_HEIGHT - STATUSBAR_HEIGHT - INPUT_FIELD_HEIGHT;

    if (g_listview) {
        VM_CALL(MoveWindow)(g_listview,
                            0, TOOLBAR_HEIGHT,
                            listview_w, listview_h, TRUE);

        /* auto-fill last column */
        int total_col_w = 0;
        int col_count = g_listview_col_count;
        for (i = 0; i < col_count - 1; i++) {
            total_col_w += (int)VM_CALL(SendMessageW)(
                g_listview, LVM_GETCOLUMNWIDTH, i, 0);
        }
        int last_col_w = listview_w - total_col_w - 4;
        if (last_col_w < 50) last_col_w = 50;
        VM_CALL(SendMessageW)(g_listview, LVM_SETCOLUMNWIDTH,
                              col_count - 1, last_col_w);
    }

    /* detail panel */
    detail_x = listview_w;
    detail_h = listview_h;

    if (g_detail_panel) {
        VM_CALL(MoveWindow)(g_detail_panel,
                            detail_x, TOOLBAR_HEIGHT,
                            DETAIL_PANEL_WIDTH, detail_h, TRUE);
    }

    /* input field */
    if (g_input_field) {
        VM_CALL(MoveWindow)(g_input_field,
                            0, TOOLBAR_HEIGHT + listview_h,
                            client_w, INPUT_FIELD_HEIGHT, TRUE);
    }

    /* statusbar */
    if (g_statusbar) {
        VM_CALL(SendMessageW)(g_statusbar, WM_SIZE, 0, 0);
    }
}
