/*
 * window.c — Main window creation and detail panel painting
 * Original: 0x14000e640 (detail_panel_paint)
 *
 * Reconstructed from Ghidra decompilation of KOPacketLogger.exe
 * Themida/WinLicense protected — VM stubs marked as VM_CALL()
 */

#include "types.h"
#include "protocol.h"
#include "globals.h"
#include "ui.h"
#include "connection.h"

#include <windows.h>
#include <stdio.h>
#include <string.h>

#define HEX_BYTES_PER_ROW  16

/* detail_panel_paint — 0x14000e640
 * Main detail panel paint handler (WM_PAINT for the detail HWND).
 *
 * Displays:
 *  - Connection info: port (snwprintf), encryption type,
 *    stream byte counts for each direction
 *  - Server status: "Connected" (green 0x4ab0fb) or
 *    "Disconnected" (orange 0xffb26e)
 *  - Hex dump: offset labels, hex bytes (16 per row),
 *    ASCII representation (printable 0x20-0x7E or '.') */
void detail_panel_paint(HWND hwnd)
{
    PAINTSTRUCT ps;
    HDC hdc;
    RECT client_rect;
    int y_pos = 4;
    int row, col;
    wchar_t line_buf[256];
    connection_t *conn = g_active_connection;

    hdc = BeginPaint(hwnd, &ps);
    VM_CALL(GetClientRect)(hwnd, &client_rect);

    /* background */
    HBRUSH bg_brush = CreateSolidBrush(UI_BG_COLOR);
    FillRect(hdc, &client_rect, bg_brush);
    DeleteObject(bg_brush);

    /* font setup */
    HFONT mono_font = CreateFontW(
        14, 0, 0, 0, FW_NORMAL, FALSE, FALSE, FALSE,
        DEFAULT_CHARSET, OUT_DEFAULT_PRECIS, CLIP_DEFAULT_PRECIS,
        CLEARTYPE_QUALITY, FIXED_PITCH | FF_MODERN, L"Consolas"
    );
    HFONT old_font = (HFONT)VM_CALL(SelectObject)(hdc, mono_font);
    VM_CALL(SetBkMode)(hdc, TRANSPARENT);

    if (!conn || !g_selected_packet_data) {
        VM_CALL(SetTextColor)(hdc, UI_TEXT_DIM);
        RECT text_rect = { 8, y_pos, client_rect.right - 8, y_pos + 20 };
        VM_CALL(DrawTextW)(hdc, L"No packet selected", -1, &text_rect, DT_LEFT);
        goto cleanup;
    }

    /* connection info line */
    VM_CALL(SetTextColor)(hdc, UI_TEXT_COLOR);
    snwprintf(line_buf, 256, L"Port: %d  Encryption: %s  Stream: %lld / %lld bytes",
              g_selected_port,
              format_encryption_type(g_selected_enc_type),
              g_stream_bytes_client,
              g_stream_bytes_server);
    {
        RECT r = { 8, y_pos, client_rect.right - 8, y_pos + 18 };
        VM_CALL(DrawTextW)(hdc, line_buf, -1, &r, DT_LEFT);
    }
    y_pos += 20;

    /* server status */
    if (conn->connected) {
        VM_CALL(SetTextColor)(hdc, UI_STATUS_CONNECTED);
        RECT r = { 8, y_pos, client_rect.right - 8, y_pos + 18 };
        VM_CALL(DrawTextW)(hdc, L"Server: Connected", -1, &r, DT_LEFT);
    } else {
        VM_CALL(SetTextColor)(hdc, UI_STATUS_DISCONNECTED);
        RECT r = { 8, y_pos, client_rect.right - 8, y_pos + 18 };
        VM_CALL(DrawTextW)(hdc, L"Server: Disconnected", -1, &r, DT_LEFT);
    }
    y_pos += 24;

    /* hex dump header */
    VM_CALL(SetTextColor)(hdc, UI_TEXT_DIM);
    {
        RECT r = { 8, y_pos, client_rect.right - 8, y_pos + 18 };
        VM_CALL(DrawTextW)(hdc, L"Offset   00 01 02 03 04 05 06 07  08 09 0A 0B 0C 0D 0E 0F  ASCII", -1, &r, DT_LEFT);
    }
    y_pos += 18;

    /* hex dump rows */
    VM_CALL(SetTextColor)(hdc, UI_TEXT_COLOR);

    for (row = 0; row * HEX_BYTES_PER_ROW < g_selected_data_len; row++) {
        int offset = row * HEX_BYTES_PER_ROW;
        int pos = 0;

        /* offset label */
        pos += snwprintf(line_buf + pos, 256 - pos, L"%04X   ", offset);

        /* hex bytes */
        for (col = 0; col < HEX_BYTES_PER_ROW; col++) {
            if (offset + col < g_selected_data_len) {
                pos += snwprintf(line_buf + pos, 256 - pos, L"%02X ",
                                 g_selected_packet_data[offset + col]);
            } else {
                pos += snwprintf(line_buf + pos, 256 - pos, L"   ");
            }
            if (col == 7)
                line_buf[pos++] = L' ';
        }

        line_buf[pos++] = L' ';

        /* ASCII representation */
        for (col = 0; col < HEX_BYTES_PER_ROW && (offset + col) < g_selected_data_len; col++) {
            u8 ch = g_selected_packet_data[offset + col];
            line_buf[pos++] = (ch >= 0x20 && ch < 0x7F) ? (wchar_t)ch : L'.';
        }
        line_buf[pos] = 0;

        RECT r = { 8, y_pos, client_rect.right - 8, y_pos + 16 };
        VM_CALL(DrawTextW)(hdc, line_buf, -1, &r, DT_LEFT);
        y_pos += 16;

        if (y_pos > client_rect.bottom)
            break;
    }

cleanup:
    VM_CALL(SelectObject)(hdc, old_font);
    DeleteObject(mono_font);
    EndPaint(hwnd, &ps);
}
