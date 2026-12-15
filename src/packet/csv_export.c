/*
 * csv_export.c — CSV log export with file dialog
 * Original: 0x14000ca40 (csv_export), 0x14000c990 (csv_init)
 *
 * Reconstructed from Ghidra decompilation of KOPacketLogger.exe
 * Themida/WinLicense protected — VM stubs marked as VM_CALL()
 */

#include "types.h"
#include "protocol.h"
#include "globals.h"
#include "packet.h"

#include <windows.h>
#include <commdlg.h>
#include <stdio.h>
#include <string.h>

/* csv_init — 0x14000c990
 * Opens a Save File dialog via GetSaveFileNameW (through
 * CoCreateInstance pattern in Themida).
 * Returns the chosen filename as a wide string, or NULL. */
static wchar_t *csv_init(void)
{
    static wchar_t filename[MAX_PATH];
    OPENFILENAMEW ofn;

    memset(&ofn, 0, sizeof(ofn));
    memset(filename, 0, sizeof(filename));

    ofn.lStructSize  = sizeof(ofn);
    ofn.hwndOwner    = g_main_window;
    ofn.lpstrFilter  = L"CSV Files (*.csv)\0*.csv\0All Files (*.*)\0*.*\0";
    ofn.lpstrFile    = filename;
    ofn.nMaxFile     = MAX_PATH;
    ofn.lpstrDefExt  = L"csv";
    ofn.Flags        = OFN_OVERWRITEPROMPT | OFN_PATHMUSTEXIST;

    if (VM_CALL(GetSaveFileNameW)(&ofn))
        return filename;

    return NULL;
}

/* csv_export — 0x14000ca40
 * Exports the packet table to a CSV file.
 * Acquires g_packet_table_lock, iterates packet_entry_t array,
 * writes each entry with: seq, timestamp, direction, opcode,
 * encryption type, body length, and hex dump. */
void csv_export(void)
{
    wchar_t *filepath;
    FILE *fp;
    packet_entry_t *entries;
    int count, i;

    filepath = csv_init();
    if (!filepath)
        return;

    fp = _wfopen(filepath, L"w");
    if (!fp)
        return;

    /* CSV header */
    fprintf(fp, "Seq,Time,Direction,Opcode,EncType,Length,HexDump\n");

    EnterCriticalSection(&g_packet_table_lock);

    entries = g_packet_entries;
    count   = g_packet_table_count;

    for (i = 0; i < count; i++) {
        packet_entry_t *e = &entries[i];

        fprintf(fp, "%lld,%02d:%02d:%02d.%03d,%s,0x%04X,%d,%d,",
                e->seq,
                e->hour, e->minute, e->second, e->msec,
                e->direction == 0 ? "C->S" : "S->C",
                e->opcode,
                e->enc_type,
                e->body_len);

        /* hex dump */
        if (e->body_data) {
            for (int j = 0; j < e->body_len; j++)
                fprintf(fp, "%02X ", e->body_data[j]);
        }

        fprintf(fp, "\n");
    }

    LeaveCriticalSection(&g_packet_table_lock);

    fclose(fp);
}
