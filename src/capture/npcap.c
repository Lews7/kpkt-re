/*
 * npcap.c — Npcap/WinPcap capture engine
 * Original: 0x14000a6c0 (capture_npcap), 0x140006580 (find_npcap_dll),
 *           0x140005260 (detect_npcap / check_npcap)
 *
 * Reconstructed from Ghidra decompilation of KOPacketLogger.exe
 * Themida/WinLicense protected — VM stubs marked as VM_CALL()
 */

#include "types.h"
#include "protocol.h"
#include "globals.h"
#include "capture.h"
#include "connection.h"

#include <windows.h>
#include <winsock2.h>

/* find_npcap_dll — 0x140006580
 * Iterates DLL path table (g_npcap_dll_paths), tries LoadLibraryW
 * on each. Returns the first path that loads successfully. */
static const wchar_t *find_npcap_dll(void)
{
    u64 *path_entry = (u64 *)g_npcap_dll_paths;

    while (*path_entry) {
        wchar_t wpath[MAX_PATH];
        wstring_from_multibyte(wpath, (const char *)*path_entry);

        HMODULE h = VM_CALL(LoadLibraryW)(wpath);
        if (h) {
            VM_CALL(FreeLibrary)(h);
            return (const wchar_t *)*path_entry;
        }
        path_entry++;
    }
    return NULL;
}

/* detect_npcap — 0x140005260
 * Resolves pcap DLL and all 6 required function pointers.
 * Returns 1 on success, 0 on failure.
 * Cached: if g_pcap_module is set, returns 1 immediately. */
int detect_npcap(void)
{
    wchar_t module_path[MAX_PATH];
    HMODULE hmod;

    if (g_pcap_module)
        return 1;

    VM_CALL(GetModuleFileNameW)(NULL, module_path, MAX_PATH);

    const wchar_t *dll_path = find_npcap_dll();
    if (!dll_path)
        return 0;

    hmod = VM_CALL(LoadLibraryW)(dll_path);
    if (!hmod)
        return 0;

    g_pcap_findalldevs = (fn_ptr)VM_CALL(GetProcAddress)(hmod, "pcap_findalldevs");
    g_pcap_freealldevs = (fn_ptr)VM_CALL(GetProcAddress)(hmod, "pcap_freealldevs");
    g_pcap_open_live   = (fn_ptr)VM_CALL(GetProcAddress)(hmod, "pcap_open_live");
    g_pcap_next_ex     = (fn_ptr)VM_CALL(GetProcAddress)(hmod, "pcap_next_ex");
    g_pcap_datalink    = (fn_ptr)VM_CALL(GetProcAddress)(hmod, "pcap_datalink");
    g_pcap_close       = (fn_ptr)VM_CALL(GetProcAddress)(hmod, "pcap_close");

    if (!g_pcap_findalldevs || !g_pcap_freealldevs ||
        !g_pcap_open_live  || !g_pcap_next_ex      ||
        !g_pcap_datalink   || !g_pcap_close) {
        VM_CALL(FreeLibrary)(hmod);
        g_pcap_findalldevs = NULL;
        g_pcap_freealldevs = NULL;
        g_pcap_open_live   = NULL;
        g_pcap_next_ex     = NULL;
        g_pcap_datalink    = NULL;
        g_pcap_close       = NULL;
        return 0;
    }

    g_pcap_module = (u64)hmod;
    return 1;
}

int check_npcap(void)
{
    return g_pcap_module ? 1 : detect_npcap();
}

/* capture_npcap — 0x14000a6c0
 * Main pcap capture loop:
 *  1. detect_npcap()
 *  2. pcap_findalldevs -> iterate adapters matching server IP
 *  3. pcap_open_live(snaplen=0x10000, promisc=1, timeout=100ms)
 *  4. pcap_datalink -> determine DLT offset:
 *       DLT_NULL(0)=0, DLT_EN10MB(1)=14, DLT_RAW(0xC/0x65)=0,
 *       DLT_LINUX_SLL(0x71)=16
 *  5. pcap_next_ex loop -> dispatch to parse_ipv4_tcp */
void capture_npcap(void *param)
{
    void *alldevs = NULL;
    void *dev;
    void *pcap_handle = NULL;
    char errbuf[256];
    int dlt, link_offset;
    const u8 *pkt_data;
    void *pkt_header;
    int res;

    if (!detect_npcap())
        return;

    if (((int (*)(void **, char *))g_pcap_findalldevs)(&alldevs, errbuf) != 0)
        return;

    for (dev = alldevs; dev; dev = *(void **)dev) {
        void *addr = *((void **)dev + 2);
        while (addr) {
            struct sockaddr_in *sa = (struct sockaddr_in *)*((void **)addr + 1);
            if (sa && sa->sin_family == AF_INET &&
                sa->sin_addr.s_addr == g_server_ip) {
                goto found_adapter;
            }
            addr = *(void **)addr;
        }
    }
    ((void (*)(void *))g_pcap_freealldevs)(alldevs);
    return;

found_adapter:
    pcap_handle = ((void *(*)(const char *, int, int, int, char *))g_pcap_open_live)(
        *((const char **)dev + 1),
        PCAP_SNAPLEN,
        1,
        PCAP_TIMEOUT_MS,
        errbuf
    );
    ((void (*)(void *))g_pcap_freealldevs)(alldevs);

    if (!pcap_handle)
        return;

    dlt = ((int (*)(void *))g_pcap_datalink)(pcap_handle);

    switch (dlt) {
    case DLT_NULL:      link_offset = 0;  break;
    case DLT_EN10MB:    link_offset = DLT_EN10MB_HEADER; break;
    case DLT_RAW_BSD:
    case DLT_RAW_LINUX: link_offset = 0;  break;
    case DLT_LINUX_SLL: link_offset = DLT_LINUX_SLL_HEADER; break;
    default:
        ((void (*)(void *))g_pcap_close)(pcap_handle);
        return;
    }

    while (!g_shutdown_flag) {
        res = ((int (*)(void *, void **, const u8 **))g_pcap_next_ex)(
            pcap_handle, &pkt_header, &pkt_data
        );

        if (res == 1 && pkt_data) {
            int caplen = *(int *)((u8 *)pkt_header + 8);
            if (caplen > link_offset + MIN_IP_HEADER + MIN_TCP_HEADER) {
                parse_ipv4_tcp(pkt_data + link_offset,
                               caplen - link_offset);
            }
        }
    }

    ((void (*)(void *))g_pcap_close)(pcap_handle);
}
