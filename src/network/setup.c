/*
 * setup.c — Network initialization and capture thread launch
 * Original: 0x140005870 (network_setup)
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

/* network_setup — 0x140005870
 * Initializes the network subsystem:
 *  1. WSAStartup(version 2.2)
 *  2. Resolves server address via getaddrinfo
 *  3. Creates AF_INET/SOCK_RAW socket
 *  4. Enables SIO_RCVALL for promiscuous capture
 *  5. Launches capture thread via CreateThread
 *
 * If npcap is available, the capture thread runs capture_npcap;
 * otherwise falls back to capture_rawsocket. */
int network_setup(const char *server_host, u16 server_port)
{
    WSADATA wsa_data;
    struct addrinfo hints, *result = NULL;
    struct sockaddr_in *addr;
    HANDLE capture_thread;
    DWORD thread_id;
    int wsa_ret;

    wsa_ret = WSAStartup(MAKEWORD(2, 2), &wsa_data);
    if (wsa_ret != 0)
        return -1;

    /* resolve server address */
    memset(&hints, 0, sizeof(hints));
    hints.ai_family   = AF_INET;
    hints.ai_socktype = SOCK_STREAM;
    hints.ai_protocol = IPPROTO_TCP;

    if (VM_CALL(getaddrinfo)(server_host, NULL, &hints, &result) != 0) {
        WSACleanup();
        return -1;
    }

    addr = (struct sockaddr_in *)result->ai_addr;
    g_server_ip   = addr->sin_addr.s_addr;
    g_server_port = server_port;

    VM_CALL(freeaddrinfo)(result);

    /* determine capture method and launch thread */
    if (detect_npcap()) {
        capture_thread = CreateThread(
            NULL, 0,
            (LPTHREAD_START_ROUTINE)capture_npcap,
            NULL, 0, &thread_id
        );
    } else {
        /* raw socket fallback */
        u64 raw_sock = VM_CALL(socket)(AF_INET, SOCK_RAW, IPPROTO_IP);
        if (raw_sock == (u64)-1) {
            WSACleanup();
            return -1;
        }

        struct sockaddr_in bind_addr;
        memset(&bind_addr, 0, sizeof(bind_addr));
        bind_addr.sin_family      = AF_INET;
        bind_addr.sin_addr.s_addr = g_adapter_ip;

        VM_CALL(bind)(raw_sock, (struct sockaddr *)&bind_addr,
                      sizeof(bind_addr));

        u32 rcvall = RCVALL_ON;
        u32 bytes_ret;
        VM_CALL(WSAIoctl)(raw_sock, SIO_RCVALL,
                          &rcvall, sizeof(rcvall),
                          NULL, 0, &bytes_ret, NULL, NULL);

        VM_CALL(closesocket)(raw_sock);

        capture_thread = CreateThread(
            NULL, 0,
            (LPTHREAD_START_ROUTINE)capture_rawsocket,
            NULL, 0, &thread_id
        );
    }

    if (!capture_thread) {
        WSACleanup();
        return -1;
    }

    CloseHandle(capture_thread);
    return 0;
}
