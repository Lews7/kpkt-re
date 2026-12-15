/*
 * statusbar.c — Status bar management and packet counter display
 * Original: 0x14000c6f0 (statusbar_refresh)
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
#include <commctrl.h>
#include <stdio.h>

/* statusbar_refresh — 0x14000c6f0
 * Updates the status bar with:
 *   Part 0: connection status ("Connected to X:Y" / "Disconnected")
 *   Part 1: packet count ("Packets: N (C->S: X, S->C: Y)")
 *   Part 2: capture method ("npcap" / "raw socket")
 *
 * Called on a WM_TIMER interval (every ~250ms). */
void statusbar_refresh(void)
{
    wchar_t buf[256];
    connection_t *conn = g_active_connection;

    if (!g_statusbar)
        return;

    /* Part 0: connection status */
    if (conn && conn->connected) {
        wchar_t addr_buf[64];
        get_connection_info(conn, addr_buf, 64);
        snwprintf(buf, 256, L"Connected: %s", addr_buf);
    } else {
        snwprintf(buf, 256, L"Disconnected");
    }
    VM_CALL(SendMessageW)(g_statusbar, SB_SETTEXTW, 0, (u64)buf);

    /* Part 1: packet counts */
    snwprintf(buf, 256, L"Packets: %d (C\x2192S: %d, S\x2192C: %d)",
              g_packet_table_count,
              g_client_packet_count,
              g_server_packet_count);
    VM_CALL(SendMessageW)(g_statusbar, SB_SETTEXTW, 1, (u64)buf);

    /* Part 2: capture method */
    if (g_pcap_module)
        VM_CALL(SendMessageW)(g_statusbar, SB_SETTEXTW, 2, (u64)L"npcap");
    else
        VM_CALL(SendMessageW)(g_statusbar, SB_SETTEXTW, 2, (u64)L"raw socket");
}
