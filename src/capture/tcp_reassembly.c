/*
 * tcp_reassembly.c — TCP stream reassembly with sequence tracking
 * Original: 0x14000a3c0 (tcp_reassemble)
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

#define TCP_FLAG_SYN  0x02
#define SEQ_UNSET     0xFFFFFFFF

/* tcp_reassemble — 0x14000a3c0
 * Per-direction stream reassembly for a connection_t.
 *
 * SYN: initializes expected sequence.
 * Normal: compares incoming seq to expected, trims retransmitted
 * overlap, appends new data via buffer_append, then calls
 * ko_deframe to extract KO protocol frames.
 *
 * connection_t has 3 stream sub-structures:
 *   streams[0] = client->server
 *   streams[1] = server->client
 *   streams[2] = combined/bidirectional */
void tcp_reassemble(connection_t *conn, const u8 *tcp_hdr,
                    const u8 *payload, int payload_len,
                    int direction, u8 tcp_flags)
{
    stream_state_t *stream;
    u32 seq_num, expected_seq;
    i32 delta;
    int overlap;

    if (!conn || payload_len <= 0)
        return;

    stream  = &conn->streams[direction];
    seq_num = VM_CALL(ntohl)(*(u32 *)(tcp_hdr + 4));

    if (tcp_flags & TCP_FLAG_SYN) {
        stream->seq_number = seq_num + 1;
        stream->direction  = (u8)direction;
        stream->flags      = 0;
        return;
    }

    if (stream->seq_number == SEQ_UNSET)
        return;

    expected_seq = stream->seq_number;

    if (seq_num != expected_seq) {
        delta = (i32)(seq_num - expected_seq);
        if (delta < 0) {
            overlap = -delta;
            if (overlap >= payload_len)
                return;
            payload     += overlap;
            payload_len -= overlap;
            seq_num      = expected_seq;
        } else {
            return;
        }
    }

    stream->seq_number = seq_num + (u32)payload_len;

    buffer_append(&stream->buffer, &stream->buffer_len,
                  payload, payload_len);

    ko_deframe(conn, direction);
}
