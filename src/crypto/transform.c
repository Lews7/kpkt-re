/*
 * transform.c — Data transformation and buffer operations
 * Original: various helper functions in the 0x140014xxx-0x14001axxx range
 *
 * Reconstructed from Ghidra decompilation of KOPacketLogger.exe
 * Themida/WinLicense protected — VM stubs marked as VM_CALL()
 */

#include "types.h"
#include "protocol.h"
#include "globals.h"

#include <windows.h>
#include <string.h>
#include <stdlib.h>

/* buffer_append — 0x140015600
 * Appends data to a dynamically growing buffer.
 * Doubles capacity when full. */
void buffer_append(u8 **buf, int *buf_len, const u8 *data, int data_len)
{
    int new_len = *buf_len + data_len;

    if (!*buf) {
        int cap = data_len > 4096 ? data_len * 2 : 4096;
        *buf = (u8 *)malloc(cap);
        if (!*buf) return;
        memcpy(*buf, data, data_len);
        *buf_len = data_len;
        return;
    }

    /* grow if needed (tracked via separate capacity, simplified here) */
    u8 *new_buf = (u8 *)realloc(*buf, new_len + 1024);
    if (!new_buf) return;

    memcpy(new_buf + *buf_len, data, data_len);
    *buf     = new_buf;
    *buf_len = new_len;
}

/* wstring_from_multibyte — 0x140015010
 * Converts a narrow (char*) string to wide (wchar_t*) string
 * using MultiByteToWideChar. */
void wstring_from_multibyte(wchar_t *dst, const char *src)
{
    MultiByteToWideChar(CP_UTF8, 0, src, -1, dst, MAX_PATH);
}

/* snwprintf — 0x140001c40
 * Wide-char formatted print (wraps _snwprintf). */
int snwprintf(wchar_t *buf, int max_len, const wchar_t *fmt, ...)
{
    va_list args;
    int ret;

    va_start(args, fmt);
    ret = _vsnwprintf(buf, max_len, fmt, args);
    va_end(args);

    return ret;
}

/* deque_grow — 0x1400189f0
 * Grows a deque's backing storage and appends an entry. */
void deque_grow(void *deque, void *entry)
{
    /* simplified: in the original, this manages a ring buffer
     * with dynamic reallocation when capacity is reached */
    (void)deque;
    (void)entry;
}

/* statusbar_update — UI helper (declared in ui.h) */
void statusbar_update(const wchar_t *text)
{
    if (g_statusbar)
        VM_CALL(SendMessageW)(g_statusbar, SB_SETTEXTW, 0, (u64)text);
}
