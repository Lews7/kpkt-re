cmake_minimum_required(VERSION 3.15)
project(kpkt-re C)

set(CMAKE_C_STANDARD 11)

# NOTE: This project is a decompilation reconstruction.
# It documents the structure and logic of KOPacketLogger.exe
# but will NOT compile as-is due to Themida VM stubs (VM_CALL)
# and unresolved runtime references.

add_executable(kpkt_re
    src/main.c

    # Capture
    src/capture/npcap.c
    src/capture/rawsocket.c
    src/capture/tcp_parser.c
    src/capture/tcp_reassembly.c
    src/capture/tcp_table.c

    # Packet processing
    src/packet/decrypt.c
    src/packet/frame.c
    src/packet/queue.c
    src/packet/display.c
    src/packet/dispatch.c
    src/packet/format.c
    src/packet/csv_export.c

    # Network
    src/network/connection.c
    src/network/adapter.c
    src/network/setup.c

    # Crypto
    src/crypto/cipher.c
    src/crypto/util.c
    src/crypto/transform.c

    # UI
    src/ui/window.c
    src/ui/layout.c
    src/ui/controls.c
    src/ui/statusbar.c
    src/ui/detail.c
)

target_include_directories(kpkt_re PRIVATE include)
target_link_libraries(kpkt_re ws2_32 iphlpapi comctl32 gdiplus ole32)
