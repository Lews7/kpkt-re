/*
 * adapter.c — Network adapter enumeration
 * Original: 0x1400066b0 (enumerate_adapters)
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
#include <ws2tcpip.h>

/* enumerate_adapters — 0x1400066b0
 * Resolves available network adapters:
 *  1. Calls find_npcap_dll to locate pcap library
 *  2. Resolves adapter name via registry (SnmpMgmtOid pattern)
 *  3. For each adapter IP, creates a raw socket
 *  4. Sets SIO_RCVALL ioctl for promiscuous capture
 *
 * Falls back to raw socket enumeration if npcap is unavailable.
 * Populates g_adapter_list with discovered adapters. */
void enumerate_adapters(void)
{
    HKEY hkey;
    wchar_t adapter_name[256];
    u32 name_len;
    u32 i;
    int sock_count = 0;

    /* try npcap-based adapter discovery first */
    if (detect_npcap()) {
        char errbuf[256];
        void *alldevs = NULL;

        if (((int (*)(void **, char *))g_pcap_findalldevs)(&alldevs, errbuf) == 0) {
            void *dev = alldevs;
            while (dev && sock_count < MAX_ADAPTERS) {
                void *addr = *((void **)dev + 2);
                while (addr) {
                    struct sockaddr_in *sa = (struct sockaddr_in *)*((void **)addr + 1);
                    if (sa && sa->sin_family == AF_INET) {
                        g_adapter_list[sock_count].ip   = sa->sin_addr.s_addr;
                        g_adapter_list[sock_count].name = *((char **)dev + 1);
                        sock_count++;
                    }
                    addr = *(void **)addr;
                }
                dev = *(void **)dev;
            }
            ((void (*)(void *))g_pcap_freealldevs)(alldevs);
        }
        g_adapter_count = sock_count;
        return;
    }

    /* fallback: registry-based adapter enumeration */
    if (VM_CALL(RegQueryValueExW)(
            HKEY_LOCAL_MACHINE,
            L"SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters\\Interfaces",
            NULL, NULL, NULL, &name_len) != ERROR_SUCCESS) {
        return;
    }

    /* resolve adapter IPs via getaddrinfo for each interface */
    struct addrinfo hints, *result;
    memset(&hints, 0, sizeof(hints));
    hints.ai_family = AF_INET;

    for (i = 0; i < g_adapter_count && i < MAX_ADAPTERS; i++) {
        u64 raw_sock = VM_CALL(socket)(AF_INET, SOCK_RAW, IPPROTO_IP);
        if (raw_sock == (u64)-1)
            continue;

        struct sockaddr_in bind_addr;
        memset(&bind_addr, 0, sizeof(bind_addr));
        bind_addr.sin_family      = AF_INET;
        bind_addr.sin_addr.s_addr = g_adapter_list[i].ip;

        if (VM_CALL(bind)(raw_sock, (struct sockaddr *)&bind_addr,
                          sizeof(bind_addr)) == 0) {
            u32 rcvall = RCVALL_ON;
            u32 bytes_ret;
            VM_CALL(WSAIoctl)(raw_sock, SIO_RCVALL,
                              &rcvall, sizeof(rcvall),
                              NULL, 0, &bytes_ret, NULL, NULL);
        }

        VM_CALL(closesocket)(raw_sock);
    }
}
