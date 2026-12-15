/*
 * connection.c — Connection management (init, parse, establish, info)
 * Original: 0x14000add0 (connection_init), 0x14000b1e0 (parse_connection_string),
 *           0x14000d570 (connect_handler), 0x1400057d0 (get_connection_info),
 *           0x140006300 (establish_connection), 0x140005f80 (connection_cleanup)
 *
 * Reconstructed from Ghidra decompilation of KOPacketLogger.exe
 * Themida/WinLicense protected — VM stubs marked as VM_CALL()
 */

#include "types.h"
#include "protocol.h"
#include "globals.h"
#include "connection.h"
#include "capture.h"

#include <windows.h>
#include <winsock2.h>
#include <string.h>

/* connection_init — 0x14000add0
 * Initializes a connection_t structure (~0x2B0 bytes).
 * Allocates linked list nodes (0x30 bytes each).
 * Sets up 3 stream sub-structures with:
 *   direction = 2 (unset), seq_number = 0xFFFFFFFF,
 *   string fields with initial capacity = 7 */
void connection_init(connection_t *conn)
{
    int i;

    memset(conn, 0, sizeof(connection_t));

    for (i = 0; i < 3; i++) {
        conn->streams[i].direction  = 2;
        conn->streams[i].seq_number = 0xFFFFFFFF;
        conn->streams[i].flags      = 0;
        conn->streams[i].buffer     = NULL;
        conn->streams[i].buffer_len = 0;
        conn->streams[i].buffer_cap = 0;
    }

    /* initialize string fields with capacity 7 (SSO threshold) */
    conn->info_str_len  = 0;
    conn->info_str_cap  = 7;
    conn->info2_str_len = 0;
    conn->info2_str_cap = 7;

    /* socket list (initially empty) */
    conn->socket_list     = NULL;
    conn->socket_list_end = NULL;

    /* encryption key: zeroed */
    conn->enc_key[0] = 0;
    conn->enc_key[1] = 0;
    conn->enc_key[2] = 0;
    conn->enc_key[3] = 0;

    /* connection state */
    conn->connected      = 0;
    conn->connect_state  = 0;

    InitializeCriticalSection(&conn->stream_lock);
    InitializeCriticalSection(&conn->deque_lock);
}

/* parse_connection_string — 0x14000b1e0
 * Parses a hex-encoded connection string.
 * Validates each character is valid hex (0-9, A-F, a-f).
 * Converts pairs of hex digits to bytes.
 * Returns decoded byte count, or -1 on error. */
int parse_connection_string(const wchar_t *input, u8 *output, int max_len)
{
    int i, out_idx = 0;
    int len = 0;
    u8 hi, lo;

    while (input[len])
        len++;

    if (len % 2 != 0)
        return -1;

    for (i = 0; i < len && out_idx < max_len; i += 2) {
        wchar_t ch = input[i];
        wchar_t cl = input[i + 1];

        /* validate and convert high nibble */
        if (ch >= L'0' && ch <= L'9')      hi = (u8)(ch - L'0');
        else if (ch >= L'A' && ch <= L'F') hi = (u8)(ch - L'A' + 10);
        else if (ch >= L'a' && ch <= L'f') hi = (u8)(ch - L'a' + 10);
        else return -1;

        /* validate and convert low nibble */
        if (cl >= L'0' && cl <= L'9')      lo = (u8)(cl - L'0');
        else if (cl >= L'A' && cl <= L'F') lo = (u8)(cl - L'A' + 10);
        else if (cl >= L'a' && cl <= L'f') lo = (u8)(cl - L'a' + 10);
        else return -1;

        output[out_idx++] = (hi << 4) | lo;
    }

    return out_idx;
}

/* connect_handler — 0x14000d570
 * UI callback: reads input field via GetWindowTextW,
 * calls parse_connection_string + establish_connection,
 * updates status display on success/failure. */
void connect_handler(void)
{
    wchar_t input_buf[512];
    u8 conn_data[256];
    int data_len;

    VM_CALL(GetWindowTextW)(g_input_field, input_buf, 512);

    data_len = parse_connection_string(input_buf, conn_data, sizeof(conn_data));
    if (data_len < 0) {
        statusbar_update(L"Invalid connection string");
        return;
    }

    if (establish_connection(conn_data, data_len) == 0)
        statusbar_update(L"Connected");
    else
        statusbar_update(L"Connection failed");
}

/* get_connection_info — 0x1400057d0
 * Mutex-protected read of connection info string
 * at offset +0x228 (narrow) and +0x248 (wide) of
 * the active connection_t. */
void get_connection_info(connection_t *conn, wchar_t *out_buf, int max_len)
{
    EnterCriticalSection(&conn->stream_lock);

    if (conn->info_str_len > 0) {
        wchar_t *src = conn->info_str_cap > 7
            ? *(wchar_t **)&conn->info_str_data
            : (wchar_t *)&conn->info_str_data;

        int copy_len = conn->info_str_len;
        if (copy_len >= max_len)
            copy_len = max_len - 1;

        memcpy(out_buf, src, copy_len * sizeof(wchar_t));
        out_buf[copy_len] = 0;
    } else {
        out_buf[0] = 0;
    }

    LeaveCriticalSection(&conn->stream_lock);
}

/* establish_connection — 0x140006300
 * Validates connection state (+0x288 == 1), checks connected flag
 * (+0xCA), enforces size limit (< 0x1FFA), builds byte vector,
 * pushes to deque at +0x1B0 with mutex at +0x160. */
int establish_connection(const u8 *data, int data_len)
{
    connection_t *conn = g_active_connection;

    if (!conn)
        return -1;

    if (conn->connect_state != 1)
        return -1;

    if (conn->connected)
        return -1;

    if (data_len >= KO_MAX_BODY_SIZE)
        return -1;

    /* build byte vector and push to send deque */
    EnterCriticalSection(&conn->deque_lock);
    {
        /* allocate entry for the deque */
        u8 *entry = (u8 *)malloc(data_len + 8);
        if (entry) {
            *(u32 *)entry = (u32)data_len;
            memcpy(entry + 4, data, data_len);

            /* push to deque (simplified from deque_grow logic) */
            deque_grow(&conn->send_deque, entry);
        }
    }
    LeaveCriticalSection(&conn->deque_lock);

    return 0;
}

/* connection_cleanup — 0x140005f80
 * Tears down an active connection:
 * - Sets shutdown flag
 * - Closes all tracked sockets
 * - Clears stream buffers and string fields
 * - Resets encryption state
 * - Resets connect_state */
void connection_cleanup(connection_t *conn)
{
    i64 *sock_ptr, *sock_end;

    _InterlockedExchange8(&conn->shutdown_local, 1);

    /* close all tracked sockets */
    sock_ptr = (i64 *)conn->socket_list;
    sock_end = (i64 *)conn->socket_list_end;
    while (sock_ptr != sock_end) {
        if (*sock_ptr != -1)
            VM_CALL(closesocket)(*sock_ptr);
        sock_ptr++;
    }
    if (conn->socket_list != conn->socket_list_end)
        conn->socket_list_end = conn->socket_list;

    /* clear stream buffers */
    for (int i = 0; i < 3; i++) {
        if (conn->streams[i].buffer) {
            free(conn->streams[i].buffer);
            conn->streams[i].buffer     = NULL;
            conn->streams[i].buffer_len = 0;
        }
        conn->streams[i].seq_number = 0xFFFFFFFF;
        conn->streams[i].direction  = 2;
    }

    /* clear info strings */
    conn->info_str_len  = 0;
    conn->info2_str_len = 0;

    /* reset encryption key */
    conn->enc_key[0] = 0;
    conn->enc_key[1] = 0;
    conn->enc_key[2] = 0;
    conn->enc_key[3] = 0;

    /* reset connection state */
    _InterlockedExchange8(&conn->connected, 0);
    if (conn->connect_state == 1)
        conn->connect_state = 0;

    EnterCriticalSection(&conn->stream_lock);
    LeaveCriticalSection(&conn->stream_lock);
}
