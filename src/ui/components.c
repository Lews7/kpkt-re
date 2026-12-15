/* Original: 0x14000f910, 0x14000fc90, 0x140010410
 * UI component creation: filter panel, toolbar stats, ListView setup.
 */

#include "types.h"
#include "protocol.h"
#include "ui.h"
#include "globals.h"

extern void  ui_save_paint_region(u64 hdc, void *rect);
extern void  draw_panel_header(u64 hdc, void *rect, int focused);
extern int   snwprintf(void *buf, int max, void *fmt, ...);
extern void  wstring_from_multibyte(void *dst, void *src);
extern void  wstring_append(void *dst, void *src, u64 len);
extern void  wstring_copy(void *dst, void *src);
extern void  wstring_free(void *s);
extern void  wstring_assign(void *dst, void *src, u64 len);
extern u64   wcslen(void *s);
extern u64  *statusbar_update(void);
extern int   mutex_lock(void *cs);
extern void  mutex_unlock(void *cs);
extern void  fatal_error(int code);

#define DPI(metric) VM_CALL(GetSystemMetricsForDpi)(metric, g_dpi_value, 0x60)

/* ----------------------------------------------------------------
 * 0x14000f910 -- ui_filter_panel
 * Draws the filter status panel showing capture state, active
 * filter text, and total/filtered packet counts.
 * ---------------------------------------------------------------- */
void ui_filter_panel(u64 hdc)
{
    int iVar1, iVar3, iVar4;
    u32 label_color;
    i16 *psVar11;
    u64 saved[4];

    ui_save_paint_region(hdc, &g_status_paint_rect);

    int rx = g_status_paint_rect.left;
    int ry = g_status_paint_rect.top;
    int rw = g_status_paint_rect.right;
    int rh = g_status_paint_rect.bottom;

    iVar3 = DPI(0x0e);
    int x = rx + iVar3;
    int header_y = DPI(0x2c) + rx + iVar3;

    draw_header_text(hdc, &g_status_paint_rect, STR_FILTER_HEADER, COLOR_PANEL_BG);

    /* Draw capture state indicator (green=active, yellow=filtering) */
    i64 focus = VM_CALL(GetFocus)();
    draw_panel_header(hdc, &g_richedit_rect, focus == g_richedit_hwnd);

    int list_right = g_packet_list_rect.right;
    int list_left  = g_packet_list_rect.left;

    if (g_filter_text_set && list_left < list_right) {
        label_color = 0x80de4a;    /* green */
        if (g_passive_mode_flag)
            label_color = 0x7171f8; /* yellow */

        /* Draw filter indicator border */
        int pen_w = DPI(6);
        u64 pen = VM_CALL(CreatePen)(0, pen_w);
        VM_CALL(SelectObject)(hdc, pen);
        VM_CALL(SetBkColor)(hdc, 4);
        VM_CALL(DeleteObject)(pen);

        u64 brush = VM_CALL(CreateSolidBrush)(
            (label_color & 0xff) << 16 | (label_color & 0xff00) | (label_color >> 16));
        VM_CALL(SelectObject)(hdc, brush);
        VM_CALL(DeleteObject)(brush);
        VM_CALL(DeleteObject)(pen);

        /* Draw filter text if present */
        int text_pad = DPI(8);
        psVar11 = &g_filter_text_inline;
        if (g_filter_text_sso_cap >= 8) {
            psVar11 = g_filter_text_heap;
            if (!psVar11) return;
        }
        if (*psVar11) {
            saved[0] = VM_CALL(SelectObject)(hdc, g_default_font);
            saved[1] = VM_CALL(SetBkMode)(hdc, 1);
            saved[2] = VM_CALL(SetTextColor)(hdc, label_color);
            saved[3] = VM_CALL(SaveDC)(hdc);

            RECT text_rect = {
                text_pad + list_left + pen_w, ry,
                list_right, rh
            };
            VM_CALL(DrawTextW)(hdc, psVar11, -1, &text_rect);

            VM_CALL(RestoreDC)(hdc, saved[3]);
            VM_CALL(SetTextColor)(hdc, saved[2]);
            VM_CALL(SetBkMode)(hdc, saved[1]);
            VM_CALL(SelectObject)(hdc, saved[0]);
        }
    }
}

/* ----------------------------------------------------------------
 * 0x14000fc90 -- ui_toolbar_create
 * Creates and positions the toolbar area with packet statistics:
 *   - Total packets
 *   - Server packets (orange)
 *   - Client packets (blue)
 *   - Dropped packets
 *   - Filtered count
 * ---------------------------------------------------------------- */
void ui_toolbar_create(u64 hdc)
{
    int iVar6, iVar7, iVar8;
    u32 stat_color;
    i16 *psVar2;
    i16 stat_buf[32];
    u64 saved[4];

    int rx = g_toolbar_stats_rect.left;
    int ry = g_toolbar_stats_rect.top;
    int rw = g_toolbar_stats_rect.right;
    int rh = g_toolbar_stats_rect.bottom;

    u64 brush = VM_CALL(CreateSolidBrush)(COLOR_TOOLBAR_BG);
    VM_CALL(FillRect)(hdc, &g_toolbar_stats_rect, brush);
    VM_CALL(DeleteObject)(brush);

    /* Stat entries: { label_ptr, value_u32, color } */
    struct { void *label; u32 value; u32 color; } stats[] = {
        { STR_STAT_TOTAL,    0,         0xffb26e },
        { STR_STAT_SERVER,   0,         0x4ab0fb },
        { STR_STAT_CLIENT,   0,         0x7a6c64 },
        { STR_STAT_DROPPED,  0,         0x7171f8 },
    };

    /* Read stat values from packet mutex-protected counters */
    if (mutex_lock(&g_packet_mutex) != 0) fatal_error(5);
    if (g_mutex_state == 0x7fffffff) {
        g_mutex_state = 0x7ffffffe;
        fatal_error(6);
    }
    mutex_unlock(&g_packet_mutex);
    stats[0].value = g_stat_total;
    stats[1].value = g_stat_server;
    stats[2].value = g_stat_client;
    stats[3].value = g_stat_dropped;

    /* Get filtered count */
    int filtered_count = g_stat_filtered;
    if (g_using_stream0)
        filtered_count = g_stat_filtered_alt;

    iVar6 = DPI(2) + rx;
    int gap = DPI(5);

    /* Draw each stat entry */
    for (int si = 0; si < 4; si++) {
        int entry_gap = gap;
        u64 pen = VM_CALL(CreatePen)(0, entry_gap);
        VM_CALL(SelectObject)(hdc, pen);
        VM_CALL(SetBkColor)(hdc, 4);
        VM_CALL(DeleteObject)(pen);

        u64 br = VM_CALL(CreateSolidBrush)(stats[si].color);
        VM_CALL(SelectObject)(hdc, br);
        VM_CALL(DeleteObject)(br);
        VM_CALL(DeleteObject)(pen);

        iVar8 = DPI(6);
        iVar6 += entry_gap + iVar8;

        /* Draw label text */
        psVar2 = (i16 *)stats[si].label;
        if (psVar2 && *psVar2) {
            saved[0] = VM_CALL(SelectObject)(hdc, g_default_font);
            saved[1] = VM_CALL(SetBkMode)(hdc, 1);
            saved[2] = VM_CALL(SetTextColor)(hdc, 0x7a6c64);
            saved[3] = VM_CALL(SaveDC)(hdc);

            RECT label_rect = { iVar6, ry, rw, rh };
            VM_CALL(DrawTextW)(hdc, psVar2, -1, &label_rect);

            VM_CALL(RestoreDC)(hdc, saved[3]);
            VM_CALL(SetTextColor)(hdc, saved[2]);
            VM_CALL(SetBkMode)(hdc, saved[1]);
            VM_CALL(SelectObject)(hdc, saved[0]);

            /* Measure and advance x position */
            u64 text_w = 0;
            VM_CALL(GetTextExtentPoint32W)(hdc, psVar2, 0, &text_w);
            iVar6 += DPI(5) + (int)text_w;
        }

        /* Draw value number */
        snwprintf(stat_buf, 0x20, L"%u", stats[si].value);
        if (stat_buf[0]) {
            saved[0] = VM_CALL(SelectObject)(hdc, g_default_font);
            saved[1] = VM_CALL(SetBkMode)(hdc, 1);
            saved[2] = VM_CALL(SetTextColor)(hdc, COLOR_STAT_VALUE);
            saved[3] = VM_CALL(SaveDC)(hdc);

            RECT val_rect = { iVar6, ry, rw, rh };
            VM_CALL(DrawTextW)(hdc, stat_buf, -1, &val_rect);

            VM_CALL(RestoreDC)(hdc, saved[3]);
            VM_CALL(SetTextColor)(hdc, saved[2]);
            VM_CALL(SetBkMode)(hdc, saved[1]);
            VM_CALL(SelectObject)(hdc, saved[0]);

            u64 val_w = 0;
            VM_CALL(GetTextExtentPoint32W)(hdc, stat_buf, 0, &val_w);
            iVar6 += DPI(0x12) + (int)val_w;
        }
    }

    /* Draw version/filter string if present */
    if (g_version_text_len > 0) {
        psVar2 = &g_version_text_inline;
        if (g_version_text_sso_cap >= 8) {
            psVar2 = g_version_text_heap;
            if (!psVar2) return;
        }
        if (*psVar2) {
            saved[0] = VM_CALL(SelectObject)(hdc, g_default_font);
            saved[1] = VM_CALL(SetBkMode)(hdc, 1);
            saved[2] = VM_CALL(SetTextColor)(hdc, 0x15ccfa);
            saved[3] = VM_CALL(SaveDC)(hdc);

            RECT ver_rect = { iVar6, ry, rw, rh };
            VM_CALL(DrawTextW)(hdc, psVar2, -1, &ver_rect);

            VM_CALL(RestoreDC)(hdc, saved[3]);
            VM_CALL(SetTextColor)(hdc, saved[2]);
            VM_CALL(SetBkMode)(hdc, saved[1]);
            VM_CALL(SelectObject)(hdc, saved[0]);
        }
    }
}

/* ----------------------------------------------------------------
 * 0x140010410 -- ui_listview_setup
 * Update ListView title bar text and status bar content.
 * Builds the title from capture state + connection description,
 * then compares with the cached version to avoid redundant repaints.
 * ---------------------------------------------------------------- */
void ui_listview_setup(void)
{
    u16 fmt_buf[160];
    int iVar5, iVar6;
    u32 title_color = 0x7a6c64;

    /* Build title prefix */
    u16 title[256];
    wstring_copy(title, &g_title_prefix);

    /* Append capture state info */
    if (g_capture_state == 1) {
        wstring_append(title, STR_TITLE_CONNECTED, 7);
        u64 *status = statusbar_update();
        u64 status_len = wcslen(status);
        wstring_append(title, status, status_len);
        title_color = 0x80de4a;
        if (g_passive_capture_flag)
            title_color = 0x15ccfa;
    }

    /* Read packet stats from ring buffer */
    if (mutex_lock(&g_packet_mutex) != 0) fatal_error(5);
    int stat_filtered = g_stat_filtered;
    if (g_mutex_state == 0x7fffffff) {
        g_mutex_state = 0x7ffffffe;
        fatal_error(6);
    }
    mutex_unlock(&g_packet_mutex);

    iVar5 = g_stat_filtered_alt;
    if (g_using_stream0)
        iVar5 = g_stat_filtered_stream0;

    if (mutex_lock(&g_packet_mutex) != 0) fatal_error(5);
    u32 stat_client = g_stat_client;
    if (g_mutex_state == 0x7fffffff) {
        g_mutex_state = 0x7ffffffe;
        fatal_error(6);
    }
    mutex_unlock(&g_packet_mutex);

    if (mutex_lock(&g_packet_mutex) != 0) fatal_error(5);
    u32 stat_server = g_stat_server;
    if (g_mutex_state == 0x7fffffff) {
        g_mutex_state = 0x7ffffffe;
        fatal_error(6);
    }
    mutex_unlock(&g_packet_mutex);

    if (mutex_lock(&g_packet_mutex) != 0) fatal_error(5);
    u32 stat_total = g_stat_total;
    if (g_mutex_state == 0x7fffffff) {
        g_mutex_state = 0x7ffffffe;
        fatal_error(6);
    }
    mutex_unlock(&g_packet_mutex);

    /* Build subtitle: "Total: X | Filtered: Y" */
    int total_with_filtered = stat_filtered + iVar5;
    u16 subtitle[256];
    snwprintf(fmt_buf, 0xa0, L"  Total: %u", stat_total);
    wstring_from_multibyte(subtitle, fmt_buf);

    /* Append version text */
    u16 *ver = &g_version_text_inline;
    if (g_version_text_sso_cap >= 8)
        ver = g_version_text_heap;
    wstring_append(subtitle, ver, g_version_text_len);

    /* Compare with cached title -- only update if changed */
    u16 *cached_title = &g_cached_title_inline;
    if (g_cached_title_sso_cap >= 8)
        cached_title = g_cached_title_heap;

    u16 *new_title = title;
    if (title[1] >= 8) /* SSO check */
        new_title = *(u16 **)title;

    int title_changed = 1;
    if (title[2] == g_cached_title_len) { /* length compare */
        if (title[2] == 0 || memcmp(new_title, cached_title, title[2] * 2) == 0)
            title_changed = 0;
    }

    if (title_changed || title_color != g_cached_title_color) {
        /* Update cached title */
        new_title = title;
        if (title[1] >= 8) new_title = *(u16 **)title;
        wstring_assign(&g_cached_title_inline, new_title, title[2]);
        g_cached_title_color = title_color;
        VM_CALL(InvalidateRect)(g_statusbar_hwnd, &g_status_paint_rect, 0);
    }

    /* Compare with cached subtitle */
    u16 *cached_sub = &g_cached_subtitle_inline;
    if (g_cached_subtitle_sso_cap >= 8)
        cached_sub = g_cached_subtitle_heap;

    new_title = subtitle;
    if (subtitle[1] >= 8) new_title = *(u16 **)subtitle;

    int sub_changed = 1;
    if (subtitle[2] == g_cached_subtitle_len) {
        if (subtitle[2] == 0 || memcmp(new_title, cached_sub, subtitle[2] * 2) == 0)
            sub_changed = 0;
    }

    if (sub_changed) {
        new_title = subtitle;
        if (subtitle[1] >= 8) new_title = *(u16 **)subtitle;
        wstring_assign(&g_cached_subtitle_inline, new_title, subtitle[2]);
        VM_CALL(InvalidateRect)(g_statusbar_hwnd, &g_toolbar_stats_rect, 0);
    }

    wstring_free(subtitle);
    wstring_free(title);
}
