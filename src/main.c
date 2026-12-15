/* main.c
 * KOPacketLogger entry point (WinMain)
 *
 * Reconstructed from Ghidra decompilation of KOPacketLogger.exe
 * Original: FUN_140013eb0 (0x140013eb0) — Themida virtualized
 *
 * The actual WinMain and window procedure (0x1400122a0) are protected
 * by Themida code virtualization and cannot be fully recovered through
 * static analysis. This file documents the known initialization flow.
 */

#include "../include/types.h"
#include "../include/protocol.h"
#include "../include/globals.h"
#include "../include/connection.h"
#include "../include/capture.h"
#include "../include/packet.h"
#include "../include/ui.h"
#include <windows.h>

/* ── Global Variable Definitions ─────────────────────────── */

i32             g_dpi_value = 96;
u8              g_toolbar_buttons[0x300];
CRITICAL_SECTION g_packet_table_lock;
packet_entry_t* g_packet_entries = NULL;

fn_ptr          g_pcap_findalldevs = NULL;
fn_ptr          g_pcap_open_live   = NULL;
fn_ptr          g_pcap_next_ex     = NULL;
fn_ptr          g_pcap_close       = NULL;
fn_ptr          g_pcap_datalink    = NULL;
fn_ptr          g_pcap_freealldevs = NULL;

CRITICAL_SECTION g_connected_queue_mutex;
void*           g_connected_queue_buffer = NULL;
u8              g_connected_mode_flag = 0;

CRITICAL_SECTION g_passive_queue_mutex;
void*           g_passive_queue_buffer = NULL;

i32             g_app_state = 0;
HWND            g_input_field = NULL;
u8              g_shutdown_flag = 0;
u8              g_ui_state = 1;
HWND            g_richedit = NULL;
i32             g_selected_packet = -1;
HWND            g_toolbar = NULL;

u64             g_stack_cookie = 0;

/* ── Window Procedure ────────────────────────────────────────
 *
 * Address: 0x1400122a0
 * Status:  UNRECOVERABLE — Themida code virtualization
 *
 * Handles all WM_* messages including:
 *   - WM_CREATE:   Initialize UI controls
 *   - WM_SIZE:     Resize layout via ui_layout()
 *   - WM_COMMAND:  Toolbar button dispatch
 *   - WM_NOTIFY:   ListView selection, custom draw
 *   - WM_TIMER:    Periodic connection scan
 *   - WM_SOCKET:   Network I/O notifications
 *   - WM_DESTROY:  Cleanup and PostQuitMessage
 * ──────────────────────────────────────────────────────────── */

static LRESULT CALLBACK window_proc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp)
{
    /* Themida virtualized — cannot be statically recovered */
    VM_CALL(DispatchMessageW);
    return DefWindowProcW(hwnd, msg, wp, lp);
}

/* ── WinMain ─────────────────────────────────────────────────
 *
 * Original: FUN_140013eb0 (0x140013eb0)
 *
 * Initialization sequence:
 *   1. Query DPI (GetDpiForSystem or fallback 96)
 *   2. Load RichEdit library (msftedit.dll)
 *   3. Initialize COM (CoInitializeEx)
 *   4. Initialize critical sections for queues
 *   5. Register window class "KOPacketLoggerWindow"
 *   6. Create main window via ui_create()
 *   7. Enter message loop
 * ──────────────────────────────────────────────────────────── */

int WINAPI WinMain(HINSTANCE hInstance, HINSTANCE hPrev,
                   LPSTR lpCmdLine, int nCmdShow)
{
    MSG msg;
    WNDCLASSEXW wc = {0};

    /* 1. DPI */
    g_dpi_value = 96;
    VM_CALL(GetDpiForSystem)();

    /* 2. Load RichEdit */
    LoadLibraryW(L"msftedit.dll");

    /* 3. COM */
    CoInitializeEx(NULL, COINIT_APARTMENTTHREADED);

    /* 4. Critical sections */
    InitializeCriticalSection(&g_packet_table_lock);
    InitializeCriticalSection(&g_connected_queue_mutex);
    InitializeCriticalSection(&g_passive_queue_mutex);

    /* 5. Register window class */
    wc.cbSize        = sizeof(wc);
    wc.lpfnWndProc   = window_proc;
    wc.hInstance      = hInstance;
    wc.lpszClassName  = WINDOW_CLASS_NAME;
    wc.hCursor        = LoadCursor(NULL, IDC_ARROW);
    wc.hbrBackground  = CreateSolidBrush(COLOR_BACKGROUND);
    RegisterClassExW(&wc);

    /* 6. Create main window */
    g_app_state = 1;

    /* 7. Message loop */
    while (GetMessageW(&msg, NULL, 0, 0) > 0) {
        TranslateMessage(&msg);
        DispatchMessageW(&msg);
    }

    /* Cleanup */
    DeleteCriticalSection(&g_packet_table_lock);
    DeleteCriticalSection(&g_connected_queue_mutex);
    DeleteCriticalSection(&g_passive_queue_mutex);
    CoUninitialize();

    return (int)msg.wParam;
}
