/* frame.c
 * /* KO packet deframing (0xAA55 delimiters) */
 *
 * Reconstructed from Ghidra decompilation of KOPacketLogger.exe
 * Themida/WinLicense protected — VM stubs marked as VM_CALL()
 */

#include "../include/types.h"
#include "../include/packet.h"
#include "../include/protocol.h"
#include "../include/capture.h"
#include <string.h>
#include <stdio.h>

/* ════════════════════════════════════════════════════════════
 * ko_deframe
 * Original: fn_14000a210  (0x14000a210)
 * ════════════════════════════════════════════════════════════ */

void ko_deframe(u64 param_1,i64 param_2,i64 *param_3,u8 param_4)

{
  u64 uVar1;
  i64 lVar2;
  u32 uVar3;
  u32 uVar4;
  u32 uVar5;
  u32 uVar6;
  u64 uVar7;
  u64 uVar8;
  i64 lVar9;
  u64 uVar10;

  do {
    while( true ) {
      uVar8 = param_3[3];
      if (0xffff < uVar8) {
        lVar2 = *param_3;
        lVar9 = param_3[1] - (uVar8 + lVar2);
        memmove(lVar2,uVar8 + lVar2,lVar9);
        param_3[1] = lVar2 + lVar9;
        param_3[3] = 0;
        uVar8 = 0;
      }
      lVar2 = *param_3;
      uVar7 = (param_3[1] - lVar2) - uVar8;
      if (uVar7 < 2) {
        return;
      }
      lVar9 = lVar2 + uVar8;
      if ((*(char *)(lVar2 + uVar8) == -0x56) && (*(char *)(lVar9 + 1) == 'U')) break;
label_14000a397:
      param_3[3] = uVar8 + 1;
    }
    if (uVar7 < 4) {
      return;
    }
    uVar10 = (u64)*(u16 *)(lVar9 + 2);
    if (0x1ff9 < uVar10 - 1) goto label_14000a397;
    uVar1 = uVar10 + 6;
    if (uVar7 < uVar1) {
      return;
    }
    if ((*(char *)(uVar10 + 4 + lVar9) != 'U') || (*(char *)(uVar10 + 5 + lVar9) != -0x56))
    goto label_14000a397;
    if ((*(char *)(param_2 + 0x70) == '\0') && ((6 < uVar1 && (uVar8 = 0, 0x10 < uVar10)))) {
      while( true ) {
        lVar2 = lVar9 + uVar8;
        if (*(char *)(lVar9 + 4 + uVar8) == '\x10') {
          uVar7 = 1;
          while ((u8)(*(char *)(lVar9 + 4 + uVar7 + uVar8) - 0x21U) < 0x5e) {
            uVar7 = uVar7 + 1;
            if (0x10 < uVar7) {
              uVar3 = *(u32 *)(lVar2 + 5);
              uVar4 = *(u32 *)(lVar2 + 9);
              uVar5 = *(u32 *)(lVar2 + 0xd);
              uVar6 = *(u32 *)(lVar2 + 0x11);
              *(u8 *)(param_2 + 0x70) = 1;
              *(u32 *)(param_2 + 0x60) = uVar3;
              *(u32 *)(param_2 + 100) = uVar4;
              *(u32 *)(param_2 + 0x68) = uVar5;
              *(u32 *)(param_2 + 0x6c) = uVar6;
              goto label_14000a358;
            }
          }
        }
        if (uVar10 < uVar8 + 0x12) break;
        uVar8 = uVar8 + 1;
      }
    }
label_14000a358:
    queue_enqueue(param_1,param_4,lVar9,uVar1,param_2);
    param_3[3] = param_3[3] + 6 + uVar10;
  } while( true );
}

