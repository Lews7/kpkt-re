/*
 * controls.c — Button state management, cell painting, toolbar
 * Original: 0x14000b530 (button_state_toggle), 0x14000b5c0 (toolbar_init),
 *           0x14000b890 (toolbar_command), 0x140002e20 (cell_paint)
 *
 * Reconstructed from Ghidra decompilation of KOPacketLogger.exe
 * Themida/WinLicense protected — VM stubs marked as VM_CALL()
 */

#include "types.h"
#include "protocol.h"
#include "globals.h"
#include "ui.h"

#include <windows.h>
#include <commctrl.h>
#include <string.h>

/* button_state_toggle — 0x14000b530
 * Updates connect/disconnect button enabled state.
 * connected=1: disable connect, enable disconnect
 * connected=0: enable connect, disable disconnect
 *
 * Iterates g_button_array:
 *   0x3E9 = connect button
 *   0x3EA = disconnect button */
void button_state_toggle(u8 connected)
{
    int i;
    u32 *btn_entry;

    if (!g_button_array)
        return;

    btn_entry = (u32 *)g_button_array;
    for (i = 0; i < g_button_count; i++) {
        u32 btn_id = btn_entry[0];

        if (btn_id == BTN_CONNECT) {
            HWND btn = GetDlgItem(g_main_window, BTN_CONNECT);
            if (btn)
                EnableWindow(btn, !connected);
        }
        else if (btn_id == BTN_DISCONNECT) {
            HWND btn = GetDlgItem(g_main_window, BTN_DISCONNECT);
            if (btn)
                EnableWindow(btn, connected);
        }

        btn_entry += 3;
    }

    if (g_toolbar)
        VM_CALL(SendMessageW)(g_toolbar, TB_AUTOSIZE, 0, 0);
}

/* toolbar_init — 0x14000b5c0 */
void toolbar_init(HWND parent)
{
    g_toolbar = CreateWindowExW(
        0, TOOLBARCLASSNAMEW, NULL,
        WS_CHILD | WS_VISIBLE | TBSTYLE_FLAT | TBSTYLE_TOOLTIPS | CCS_NODIVIDER,
        0, 0, 0, 0,
        parent, (HMENU)IDC_TOOLBAR, g_instance, NULL
    );

    if (!g_toolbar)
        return;

    VM_CALL(SendMessageW)(g_toolbar, TB_BUTTONSTRUCTSIZE,
                          sizeof(TBBUTTON), 0);
}

/* toolbar_command — 0x14000b890
 * WM_COMMAND handler for toolbar button clicks. */
void toolbar_command(u16 cmd_id)
{
    switch (cmd_id) {
    case BTN_CONNECT:
        connect_handler();
        break;

    case BTN_DISCONNECT:
        if (g_active_connection)
            connection_cleanup(g_active_connection);
        button_state_toggle(0);
        break;

    case BTN_CLEAR:
        EnterCriticalSection(&g_packet_table_lock);
        g_packet_table_count = 0;
        g_packet_seq_counter = 0;
        g_client_packet_count = 0;
        g_server_packet_count = 0;
        LeaveCriticalSection(&g_packet_table_lock);
        if (g_listview)
            VM_CALL(SendMessageW)(g_listview, LVM_DELETEALLITEMS, 0, 0);
        break;

    case BTN_EXPORT:
        csv_export();
        break;

    case BTN_SCROLL_LOCK:
        g_scroll_lock = !g_scroll_lock;
        break;

    default:
        break;
    }
}

/* cell_paint — 0x140002e20
 * Custom owner-draw handler for ListView cells (NM_CUSTOMDRAW).
 *
 * Color scheme based on encryption type:
 *   Type 2 (XOR):     green-ish background  0xd4ea5e
 *   Type 3 (AES-CBC): purple background     0xa5a5fc
 *   Type 4:           green background      0xacef86
 *   Type 5:           blue background       0xa5a5fc */
LRESULT cell_paint(LPNMLVCUSTOMDRAW draw_info)
{
    LRESULT result = CDRF_DODEFAULT;

    switch (draw_info->nmcd.dwDrawStage) {
    case CDDS_PREPAINT:
        result = CDRF_NOTIFYITEMDRAW;
        break;

    case CDDS_ITEMPREPAINT:
        result = CDRF_NOTIFYSUBITEMDRAW;
        break;

    case CDDS_ITEMPREPAINT | CDDS_SUBITEM:
    {
        int item_idx = (int)draw_info->nmcd.dwItemSpec;
        HDC hdc      = draw_info->nmcd.hdc;

        EnterCriticalSection(&g_packet_table_lock);

        if (item_idx >= 0 && item_idx < g_packet_table_count) {
            packet_entry_t *entry = &g_packet_entries[item_idx];
            u8 enc_type = entry->enc_type;

            COLORREF bg_color;
            switch (enc_type) {
            case 2:  bg_color = ENC_COLOR_XOR;   break;
            case 3:  bg_color = ENC_COLOR_AES;   break;
            case 4:  bg_color = ENC_COLOR_TYPE4;  break;
            case 5:  bg_color = ENC_COLOR_TYPE5;  break;
            default: bg_color = UI_BG_COLOR;      break;
            }

            draw_info->clrTextBk = bg_color;

            if (draw_info->iSubItem == 0) {
                draw_info->clrText = entry->direction == 0
                    ? UI_DIR_CLIENT : UI_DIR_SERVER;
            } else {
                draw_info->clrText = UI_TEXT_COLOR;
            }
        }

        LeaveCriticalSection(&g_packet_table_lock);
        result = CDRF_NEWFONT;
        break;
    }

    default:
        break;
    }

    return result;
}
