cmake_minimum_required(VERSION 3.15)
project(kpkt-re C)

set(CMAKE_C_STANDARD 11)

# This is a reconstructed decompilation — it documents structure,
# not a compilable build.  Many functions reference Themida VM stubs
# (VM_CALL macro) that resolve only at runtime inside the protected
# binary.  The build is provided so reviewers can navigate the
# source tree with IDE tooling.

add_executable(KOPacketLogger
    src/main.c

    # capture
    src/capture/npcap.c
    src/capture/rawsocket.c
    src/capture/tcp_parser.c
    src/capture/tcp_reassembly.c
    src/capture/tcp_table.c

    # network
    src/network/adapter.c
    src/network/connection.c
    src/network/setup.c

    # packet
    src/packet/csv_export.c
    src/packet/decrypt.c
    src/packet/detail.c
    src/packet/dispatch.c
    src/packet/display.c
    src/packet/format.c
    src/packet/frame.c
    src/packet/queue.c

    # crypto
    src/crypto/cipher.c
    src/crypto/transform.c
    src/crypto/util.c

    # ui
    src/ui/controls.c
    src/ui/detail.c
    src/ui/layout.c
    src/ui/statusbar.c
    src/ui/window.c
)

target_include_directories(KOPacketLogger PRIVATE include)

target_link_libraries(KOPacketLogger PRIVATE
    ws2_32
    iphlpapi
    comctl32
    comdlg32
    gdi32
    user32
    kernel32
)
