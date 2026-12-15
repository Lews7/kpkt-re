/*
 * rawsocket.c — Raw socket capture engine (fallback when npcap unavailable)
 * Original: 0x14000aa60 (capture_rawsocket)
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

/* capture_rawsocket — 0x14000aa60
 * Creates AF_INET/SOCK_RAW socket, binds to adapter, enables
 * SIO_RCVALL promiscuous mode.  Allocates 64KB aligned buffer
 * (0x10027 alloc, 32-byte aligned).  recv loop dispatching to
 * parse_ipv4_tcp.  Every 500ms calls scan_tcp_connections. */
void capture_rawsocket(void *param)
{
    u64 raw_sock;
    struct sockaddr_in bind_addr;
    u8 *raw_buf;
    u8 *aligned_buf;
    int recv_len;
    u32 bytes_returned;
    u32 rcvall_on = RCVALL_ON;
    u32 last_scan_tick;
    u32 now;

    raw_sock = VM_CALL(socket)(AF_INET, SOCK_RAW, IPPROTO_IP);
    if (raw_sock == (u64)-1)
        return;

    memset(&bind_addr, 0, sizeof(bind_addr));
    bind_addr.sin_family      = AF_INET;
    bind_addr.sin_addr.s_addr = g_adapter_ip;
    bind_addr.sin_port        = 0;

    if (VM_CALL(bind)(raw_sock, (struct sockaddr *)&bind_addr,
                      sizeof(bind_addr)) != 0) {
        VM_CALL(closesocket)(raw_sock);
        return;
    }

    if (VM_CALL(WSAIoctl)(raw_sock, SIO_RCVALL,
                          &rcvall_on, sizeof(rcvall_on),
                          NULL, 0, &bytes_returned,
                          NULL, NULL) != 0) {
        VM_CALL(closesocket)(raw_sock);
        return;
    }

    raw_buf = (u8 *)malloc(RAW_BUFFER_ALLOC);
    if (!raw_buf) {
        VM_CALL(closesocket)(raw_sock);
        return;
    }
    aligned_buf = (u8 *)(((u64)raw_buf + RAW_BUFFER_ALIGN - 1)
                         & ~((u64)RAW_BUFFER_ALIGN - 1));

    last_scan_tick = VM_CALL(GetTickCount)();

    while (!g_shutdown_flag) {
        fd_set read_fds;
        struct timeval tv;

        FD_ZERO(&read_fds);
        FD_SET((SOCKET)raw_sock, &read_fds);
        tv.tv_sec  = 0;
        tv.tv_usec = RAW_POLL_INTERVAL_MS * 1000;

        int sel = select((int)raw_sock + 1, &read_fds, NULL, NULL, &tv);
        if (sel > 0) {
            recv_len = VM_CALL(recv)(raw_sock, (char *)aligned_buf,
                                     RAW_BUFFER_SIZE, 0);
            if (recv_len > MIN_IP_HEADER + MIN_TCP_HEADER)
                parse_ipv4_tcp(aligned_buf, recv_len);
        }

        now = VM_CALL(GetTickCount)();
        if (now - last_scan_tick >= TCP_SCAN_INTERVAL_MS) {
            scan_tcp_connections();
            last_scan_tick = now;
        }
    }

    free(raw_buf);
    VM_CALL(closesocket)(raw_sock);
}
