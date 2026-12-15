/* dispatch.c
 * /* Packet queue dispatch loop */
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
 * packet_dispatch
 * Original: fn_14000d340  (0x14000d340)
 * ════════════════════════════════════════════════════════════ */

void packet_dispatch(void)



{

  u64 uVar1;

  bool bVar2;

  u64 uVar3;

  i64 lVar4;

  int iVar5;

  i64 lVar6;

  u64 unaff_RBX;

  u64 unaff_RBP;

  uint uVar7;

  u64 unaff_RSI;

  u64 unaff_RDI;

  u8 auStackX_20 [8];

  u64 uStack_8;

  

  uStack_8 = 0x14000d34a;

  lVar6 = fn_1400338b0();

  lVar6 = -lVar6;

  *(u64 *)(&stack0x00002040 + lVar6) =

       g_stack_cookie ^ (u64)(auStackX_20 + lVar6 + -0x20);

  if (g_shutdown_flag != '\0') {

label_14000d469:

    *(u64 *)((i64)&uStack_8 + lVar6) = 0x14000d479;

    return;

  }

  *(u64 *)(&stack0x00002068 + lVar6) = unaff_RBP;

  *(u64 *)(&stack0x00002070 + lVar6) = unaff_RSI;

  uVar7 = 20000;

  *(u64 *)(&stack0x00002060 + lVar6) = unaff_RBX;

  *(u64 *)(&stack0x00002050 + lVar6) = unaff_RDI;

  do {

    if (g_connected_mode_flag == '\0') {

      *(u64 *)((i64)&uStack_8 + lVar6) = 0x14000d48d;

      iVar5 = mutex_lock(&g_passive_queue_mutex);

      lVar4 = g_dat_14004ff08;

      uVar3 = g_dat_14004ff00;

      if (iVar5 != 0) goto label_14000d55f;

      if (g_dat_14004fee4 == 0x7fffffff) {

        g_dat_14004fee4 = 0x7ffffffe;

        goto label_14000d554;

      }

      if (g_dat_14004ff08 == 0) {

        *(u64 *)((i64)&uStack_8 + lVar6) = 0x14000d545;

        mutex_unlock(&g_passive_queue_mutex);

        goto label_14000d469;

      }

      uVar1 = *(u64 *)(g_passive_queue_buffer + (g_dat_14004fef8 - 1U & g_dat_14004ff00) * 8);

      *(u64 *)((i64)&uStack_8 + lVar6) = 0x14000d4e4;

      memmove(auStackX_20 + lVar6,uVar1,0x2020);

      g_dat_14004ff08 = lVar4 + -1;

      if (g_dat_14004ff08 == 0) {

        g_dat_14004ff00 = 0;

      }

      else {

        g_dat_14004ff00 = uVar3 + 1;

      }

      *(u64 *)((i64)&uStack_8 + lVar6) = 0x14000d513;

      mutex_unlock(&g_passive_queue_mutex);

    }

    else {

      *(u64 *)((i64)&uStack_8 + lVar6) = 0x14000d3b9;

      iVar5 = mutex_lock(&g_connected_queue_mutex);

      lVar4 = g_dat_14004fcf0;

      uVar3 = g_dat_14004fce8;

      if (iVar5 != 0) {

label_14000d55f:

                    

        *(undefined **)((i64)&uStack_8 + lVar6) = &UNK_14000d569;

        fn_14001a120(5);

      }

      if (g_dat_14004fccc == 0x7fffffff) {

        g_dat_14004fccc = 0x7ffffffe;

label_14000d554:

                    

        *(undefined **)((i64)&uStack_8 + lVar6) = &UNK_14000d55e;

        fn_14001a120(6);

      }

      if (g_dat_14004fcf0 == 0) {

        bVar2 = false;

      }

      else {

        uVar1 = *(u64 *)(g_connected_queue_buffer + (g_dat_14004fce0 - 1U & g_dat_14004fce8) * 8);

        *(u64 *)((i64)&uStack_8 + lVar6) = 0x14000d410;

        memmove(auStackX_20 + lVar6,uVar1,0x2020);

        g_dat_14004fcf0 = lVar4 + -1;

        if (g_dat_14004fcf0 == 0) {

          g_dat_14004fce8 = 0;

        }

        else {

          g_dat_14004fce8 = uVar3 + 1;

        }

        bVar2 = true;

      }

      *(u64 *)((i64)&uStack_8 + lVar6) = 0x14000d441;

      mutex_unlock(&g_connected_queue_mutex);

      if (!bVar2) goto label_14000d469;

    }

    *(u64 *)((i64)&uStack_8 + lVar6) = 0x14000d51d;

    packet_display(auStackX_20 + lVar6);

    if (uVar7 < 2) goto label_14000d469;

    uVar7 = uVar7 - 1;

  } while( true );

}

