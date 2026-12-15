/*
 * detail.c — Detail panel interaction and selection handling
 * Original: 0x14000f910 (detail_selection_changed),
 *           0x14000fc90 (detail_scroll_handler),
 *           0x140010410 (detail_create)
 *
 * Reconstructed from Ghidra decompilation of KOPacketLogger.exe
 * Themida/WinLicense protected — VM stubs marked as VM_CALL()
 */

#include "types.h"
#include "protocol.h"
#include "globals.h"
#include "ui.h"
#include "packet.h"

#include <windows.h>
#include <commctrl.h>
#include <string.h>

/* detail_selection_changed — 0x14000f910
 * LVN_ITEMCHANGED handler: when a new packet is selected in the
 * ListView, loads the packet data for the detail panel and
 * triggers a repaint. */
void detail_selection_changed(int new_index)
{
    packet_entry_t *entry;

    if (new_index < 0)
        return;

    EnterCriticalSection(&g_packet_table_lock);

    if (new_index >= g_packet_table_count) {
        LeaveCriticalSection(&g_packet_table_lock);
        return;
    }

    entry = &g_packet_entries[new_index];

    /* free previous selection data */
    if (g_selected_packet_data) {
        free(g_selected_packet_data);
        g_selected_packet_data = NULL;
    }

    /* copy body data */
    g_selected_data_len = entry->body_len;
    if (entry->body_data && entry->body_len > 0) {
        g_selected_packet_data = (u8 *)malloc(entry->body_len);
        if (g_selected_packet_data)
            memcpy(g_selected_packet_data, entry->body_data, entry->body_len);
    }

    g_selected_port     = entry->opcode;
    g_selected_enc_type = entry->enc_type;

    g_selected_packet = new_index;

    LeaveCriticalSection(&g_packet_table_lock);

    /* repaint detail panel */
    if (g_detail_panel)
        InvalidateRect(g_detail_panel, NULL, TRUE);
}

/* detail_scroll_handler — 0x14000fc90
 * Handles scrollbar input (WM_VSCROLL) for the detail panel. */
void detail_scroll_handler(HWND hwnd, WPARAM wparam)
{
    SCROLLINFO si;
    int old_pos;

    si.cbSize = sizeof(si);
    si.fMask  = SIF_ALL;
    VM_CALL(GetScrollInfo)(hwnd, SB_VERT, &si);

    old_pos = si.nPos;

    switch (LOWORD(wparam)) {
    case SB_LINEUP:        si.nPos -= 1;           break;
    case SB_LINEDOWN:      si.nPos += 1;           break;
    case SB_PAGEUP:        si.nPos -= si.nPage;    break;
    case SB_PAGEDOWN:      si.nPos += si.nPage;    break;
    case SB_THUMBTRACK:    si.nPos = si.nTrackPos;  break;
    default: break;
    }

    si.fMask = SIF_POS;
    VM_CALL(SetScrollInfo)(hwnd, SB_VERT, &si, TRUE);

    if (si.nPos != old_pos) {
        ScrollWindowEx(hwnd, 0, (old_pos - si.nPos) * 16,
                       NULL, NULL, NULL, NULL, SW_INVALIDATE);
    }
}

/* detail_create — 0x140010410
 * Creates the detail panel as a child window with:
 *   - WS_CHILD | WS_VISIBLE | WS_VSCROLL | WS_EX_CLIENTEDGE
 *   - Custom window class "KOPacketDetail" */
HWND detail_create(HWND parent, int x, int y, int w, int h)
{
    static int registered = 0;
    WNDCLASSW wc;

    if (!registered) {
        memset(&wc, 0, sizeof(wc));
        wc.lpfnWndProc   = DefWindowProcW;
        wc.hInstance      = g_instance;
        wc.hCursor        = LoadCursorW(NULL, IDC_ARROW);
        wc.hbrBackground  = (HBRUSH)(COLOR_WINDOW + 1);
        wc.lpszClassName  = L"KOPacketDetail";
        RegisterClassW(&wc);
        registered = 1;
    }

    g_detail_panel = CreateWindowExW(
        WS_EX_CLIENTEDGE,
        L"KOPacketDetail", NULL,
        WS_CHILD | WS_VISIBLE | WS_VSCROLL,
        x, y, w, h,
        parent, NULL, g_instance, NULL
    );

    return g_detail_panel;
}
