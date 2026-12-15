/* packet_detail_view — 0x14000d820
 * Shows detailed hex dump + decoded info for the selected packet
 * in the RichEdit control.
 */

#include "../include/types.h"
#include "../include/protocol.h"
#include "../include/ui.h"

extern u64   g_stack_cookie;
extern i32   g_selected_packet;             /* DAT_140050020 */
extern HWND  g_richedit;                    /* DAT_140050010 */
extern u8    g_ui_state;                    /* DAT_140050003 */

extern void  wstring_from_multibyte(void *out, const wchar_t *src);
extern void  wstring_free(void *wstr);
extern void  string_set(void *dst, const void *src, u64 len);
extern void *hex_format_buffer(void *out, i64 data, u64 len, u64 max_lines);
extern void  wstring_append(void *dst, const void *src, u64 len);
extern u64   wcslen(const wchar_t *str);
extern void  memcpy(void *dst, const void *src, u64 n);

extern i64   packet_table_lookup(void);     /* FUN_14000bbc0 */
extern void  packet_entry_to_text(i64 entry, void *out); /* FUN_14000b470 */

/*
 * packet_detail_view — 0x14000d820
 *
 * Called when the user selects a packet in the ListView.
 * Retrieves the packet data, formats it as hex dump + metadata,
 * and displays it in the RichEdit control.
 */
void
packet_detail_view(void)
{
    u64 cookie = g_stack_cookie ^ (u64)&cookie;

    if (g_selected_packet == 0) {
        /* no packet selected: show placeholder */
        void *wstr = NULL;
        wstring_from_multibyte(&wstr, L"Select a packet to view details");

        string_set((void *)&g_ui_state /* status text area */,
                   &wstr, 0 /* length from wstr */);
        g_ui_state = 1;

        VM_CALL(SetWindowTextW)(g_richedit, L"", 0);
        wstring_free(&wstr);
        return;
    }

    /* look up selected packet in table */
    i64 entry = packet_table_lookup();
    if (entry == 0)
        return;

    /* format packet header info */
    void *header_text[3] = {0, 0, 0};  /* std::vector<u8> */
    packet_entry_to_text(entry, header_text);

    /* build display string */
    void *display[4];  /* std::wstring */
    display[1] = 0;
    display[2] = 7;    /* SSO capacity */
    display[0] = NULL;

    /* direction label */
    const wchar_t *dir_label = L"Outgoing";
    if (*(char *)(entry + 0x18) == 0x01) {
        dir_label = L"Incoming";
    }

    u64 dir_len = wcslen(dir_label);
    wstring_append(display, dir_label, dir_len);

    /* separator */
    wstring_append(display, L"\r\n\r\n", 7);

    /* body hex dump (up to 0x2000 lines) */
    void *hex_str[4];
    hex_str[0] = hex_format_buffer(hex_str,
                                   *(i64 *)(entry + 0x28),
                                   *(i64 *)(entry + 0x30) - *(i64 *)(entry + 0x28),
                                   0x2000);
    void *hex_ptr = hex_str;
    if ((u64)hex_str[3] > 7)
        hex_ptr = (void *)hex_str[0];

    wstring_append(display, hex_ptr, (u64)hex_str[2]);
    wstring_free(hex_str);

    /* decoded data hex dump */
    wstring_append(display, L"\r\n\r\n--- Decoded ---\r\n", 10);

    hex_str[0] = hex_format_buffer(hex_str,
                                   *(i64 *)(entry + 0x40),
                                   *(i64 *)(entry + 0x48) - *(i64 *)(entry + 0x40),
                                   0x2000);
    hex_ptr = hex_str;
    if ((u64)hex_str[3] > 7)
        hex_ptr = (void *)hex_str[0];

    wstring_append(display, hex_ptr, (u64)hex_str[2]);
    wstring_free(hex_str);

    /* send to RichEdit */
    i64 text_len = (i64)display[1] * 2 + 2;
    void *text_buf = NULL;

    VM_CALL(GlobalAlloc)(2, text_len, &text_buf);
    if (text_buf != NULL) {
        void *locked = NULL;
        VM_CALL(GlobalLock)(text_buf, &locked);
        if (locked == NULL) {
            VM_CALL(GlobalFree)(text_buf);
        } else {
            void *wstr_ptr = display;
            if ((u64)display[3] > 7)
                wstr_ptr = (void *)display[0];
            memcpy(locked, wstr_ptr, text_len);
            VM_CALL(GlobalUnlock)(text_buf);
            VM_CALL(SendMessageW)(0xd, text_buf);
        }
    }

    /* update status text */
    wstring_from_multibyte(&display[0] /* reuse */, L"Packet details");
    string_set((void *)&g_ui_state, display, 0);
    g_ui_state = 0;
    VM_CALL(SetWindowTextW)(g_richedit, L"", 0);

    wstring_free(display);
    wstring_free(header_text);
}
