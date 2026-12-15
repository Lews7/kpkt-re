/* tcp_reassembly.c
 * /* TCP stream reassembly */
 *
 * Reconstructed from Ghidra decompilation of KOPacketLogger.exe
 * Themida/WinLicense protected — VM stubs marked as VM_CALL()
 */

#include "../include/types.h"
#include "../include/capture.h"
#include "../include/protocol.h"
#include <string.h>
#include <stdio.h>

/* ════════════════════════════════════════════════════════════
 * tcp_reassemble
 * Original: fn_14000a3c0  (0x14000a3c0)
 * ════════════════════════════════════════════════════════════ */

void tcp_reassemble(u64 param_1,u64 param_2,i64 *param_3,u8 param_4,
                  int param_5,i64 param_6,u64 param_7,u8 param_8)

{
  u64 uVar1;
  int iVar2;

  if ((param_8 & 2) != 0) {
    if (*param_3 != param_3[1]) {
      param_3[1] = *param_3;
    }
    *(u8 *)((i64)param_3 + 0x24) = 1;
    param_3[3] = 0;
    *(int *)(param_3 + 4) = param_5 + 1;
    return;
  }
  if (param_7 != 0) {
    if (*(char *)((i64)param_3 + 0x24) == '\0') {
      *(u8 *)((i64)param_3 + 0x24) = 1;
      *(int *)(param_3 + 4) = param_5;
    }
    iVar2 = param_5 - (int)param_3[4];
    uVar1 = 0;
    if (iVar2 < 1) {
      if ((iVar2 < 0) && (uVar1 = (u64)((int)param_3[4] - param_5), param_7 <= uVar1)) {
        return;
      }
    }
    else {
      *(int *)(param_3 + 4) = param_5;
      if (*param_3 != param_3[1]) {
        param_3[1] = *param_3;
      }
      param_3[3] = 0;
    }
    buffer_append(param_3,param_3[1],param_6 + uVar1,(param_7 - (param_6 + uVar1)) + param_6);
    *(int *)(param_3 + 4) = (int)param_7 + param_5;
    ko_deframe(param_1,param_2,param_3,param_4);
  }
  return;
}

