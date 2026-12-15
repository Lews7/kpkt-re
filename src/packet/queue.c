/* queue.c
 * /* Thread-safe ring buffer packet queue */
 *
 * Reconstructed from Ghidra decompilation of KOPacketLogger.exe
 * Themida/WinLicense protected — VM stubs marked as VM_CALL()
 */

#include "../include/types.h"
#include "../include/packet.h"
#include "../include/protocol.h"
#include "../include/globals.h"
#include <string.h>
#include <stdio.h>

/* ════════════════════════════════════════════════════════════
 * queue_enqueue
 * Original: fn_14000a000  (0x14000a000)
 * ════════════════════════════════════════════════════════════ */

void queue_enqueue(i64 param_1,u8 param_2,u64 param_3,i64 param_4)

{
  i64 *plVar1;
  i64 lVar2;
  u64 uVar3;
  void *pcVar4;
  u32 uVar5;
  u32 uVar6;
  u32 uVar7;
  int iVar8;
  i64 lVar9;
  i64 lVar10;
  u64 uVar11;
  u8 *puVar12;
  u8 *puVar13;
  u64 uVar14;
  u64 uVar15;
  u64 auStackX_8 [3];
  u32 uStackX_20;
  u8 auStackX_24 [4];
  u64 uStack_30;

  uStack_30 = 0x14000a011;
  lVar9 = fn_1400338b0();
  lVar9 = -lVar9;
  puVar13 = &stack0xffffffffffffffd8 + lVar9;
  puVar12 = &stack0xffffffffffffffd8 + lVar9;
  *(u64 *)(&stack0x00002038 + lVar9) =
       g_stack_cookie ^ (u64)(&stack0xffffffffffffffd8 + lVar9);
  lVar2 = *(i64 *)(&stack0x00002098 + lVar9);
  if (param_4 - 1U < 0x2000) {
    *(u64 *)((i64)&uStack_30 + lVar9) = 0x14000a05c;
    memset(auStackX_24 + lVar9 + 2,0,0x2012);
    *(u64 *)((i64)auStackX_8 + lVar9) = 0;
    *(u64 *)((i64)&uStack_30 + lVar9) = 0x14000a070;
    VM_CALL()((i64)auStackX_8 + lVar9);
    *(u64 *)((i64)auStackX_8 + lVar9 + 0x10) =
         *(u64 *)((i64)auStackX_8 + lVar9);
    *(int *)((i64)&uStackX_20 + lVar9) = (int)param_4;
    auStackX_24[lVar9] = param_2;
    if ((lVar2 == 0) || (*(char *)(lVar2 + 0x70) == '\0')) {
      auStackX_24[lVar9 + 1] = 0;
    }
    else {
      auStackX_24[lVar9 + 1] = 1;
      uVar5 = *(u32 *)(lVar2 + 100);
      uVar6 = *(u32 *)(lVar2 + 0x68);
      uVar7 = *(u32 *)(lVar2 + 0x6c);
      *(u32 *)(&stack0x00000028 + lVar9) = *(u32 *)(lVar2 + 0x60);
      *(u32 *)(&stack0x0000002c + lVar9) = uVar5;
      *(u32 *)(&stack0x00000030 + lVar9) = uVar6;
      *(u32 *)(&stack0x00000034 + lVar9) = uVar7;
    }
    *(u64 *)((i64)&uStack_30 + lVar9) = 0x14000a0bd;
    memmove(&stack0x00000038 + lVar9,param_3,param_4);
    lVar2 = param_1 + 0x328;
    *(i64 *)(&stack0xfffffffffffffff8 + lVar9) = lVar2;
    *(u64 *)((i64)&uStack_30 + lVar9) = 0x14000a0d1;
    iVar8 = mutex_lock(lVar2);
    if (iVar8 != 0) {
      *(undefined *)((i64)&uStack_30 + lVar9) = &UNK_14000a20a;
      fn_14001a120(5);
    }
    if (*(int *)(param_1 + 0x374) == 0x7fffffff) {
      *(u32 *)(param_1 + 0x374) = 0x7ffffffe;
      *(undefined *)((i64)&uStack_30 + lVar9) = &UNK_14000a1ff;
      fn_14001a120(6);
    }
    if (199999 < *(u64 *)(param_1 + 0x398)) {
      plVar1 = (i64 *)(param_1 + 0x398);
      *plVar1 = *plVar1 + -1;
      if (*plVar1 == 0) {
        *(u64 *)(param_1 + 0x390) = 0;
      }
      else {
        *(i64 *)(param_1 + 0x390) = *(i64 *)(param_1 + 0x390) + 1;
      }
      LOCK();
      *(int *)(param_1 + 800) = *(int *)(param_1 + 800) + 1;
      UNLOCK();
    }
    if (*(u64 *)(param_1 + 0x388) <= *(i64 *)(param_1 + 0x398) + 1U) {
      *(u64 *)((i64)&uStack_30 + lVar9) = 0x14000a13b;
      fn_140018bf0(param_1 + 0x378);
    }
    uVar15 = *(i64 *)(param_1 + 0x388) - 1;
    *(u64 *)(param_1 + 0x390) = *(u64 *)(param_1 + 0x390) & uVar15;
    uVar14 = *(i64 *)(param_1 + 0x398) + *(i64 *)(param_1 + 0x390);
    uVar15 = uVar15 & uVar14;
    puVar13 = &stack0xffffffffffffffd8 + lVar9;
    if (*(i64 *)(*(i64 *)(param_1 + 0x380) + uVar15 * 8) == 0) {
      *(u64 *)((i64)&uStack_30 + lVar9) = 0x14000a175;
      lVar10 = malloc(0x2047);
      if (lVar10 == 0) {
        pcVar4 = (void *)swi(0x29);
        lVar10 = (*pcVar4)(5);
        puVar12 = &stack0xffffffffffffffe0 + lVar9;
      }
      uVar11 = lVar10 + 0x27U & 0xffffffffffffffe0;
      *(i64 *)(uVar11 - 8) = lVar10;
      *(u64 *)(*(i64 *)(param_1 + 0x380) + uVar15 * 8) = uVar11;
      puVar13 = puVar12;
    }
    uVar3 = *(u64 *)
             (*(i64 *)(param_1 + 0x380) + (*(i64 *)(param_1 + 0x388) - 1U & uVar14) * 8);
    *(u64 *)(puVar13 + -8) = 0x14000a1c0;
    memmove(uVar3,puVar13 + 0x40,0x2020);
    *(i64 *)(param_1 + 0x398) = *(i64 *)(param_1 + 0x398) + 1;
    *(u64 *)(puVar13 + -8) = 0x14000a1cf;
    mutex_unlock(lVar2);
  }
  *(u64 *)(puVar13 + -8) = 0x14000a1df;
  return;
}

