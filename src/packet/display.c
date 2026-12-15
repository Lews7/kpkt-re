/* display.c
 * /* Packet display (ListView + RichEdit hex dump) */
 *
 * Reconstructed from Ghidra decompilation of KOPacketLogger.exe
 * Themida/WinLicense protected — VM stubs marked as VM_CALL()
 */

#include "../include/types.h"
#include "../include/packet.h"
#include "../include/protocol.h"
#include "../include/globals.h"
#include "../include/ui.h"
#include <string.h>
#include <stdio.h>

/* ════════════════════════════════════════════════════════════
 * packet_display
 * Original: fn_14000cf80  (0x14000cf80)
 * ════════════════════════════════════════════════════════════ */

void packet_display(u64 *param_1)



{

  u32 *puVar1;

  u64 uVar2;

  void *pcVar3;

  bool bVar4;

  char cVar5;

  int iVar6;

  i64 lVar7;

  u64 *puVar8;

  u64 uVar9;

  i64 lVar10;

  uint uVar11;

  u8 *puVar12;

  u8 *puVar13;

  u64 uVar14;

  u64 *puVar15;

  u8 auStack_168 [8];

  u8 auStack_160 [24];

  u64 *local_148;

  u8 local_140;

  u64 local_138;

  u8 local_130;

  u64 local_128;

  u32 local_120;

  u32 uStack_11c;

  u32 uStack_118;

  u32 uStack_114;

  u8 local_110;

  u8 local_10f;

  u8 local_10e;

  u8 local_10d;

  u8 local_10c;

  u32 local_108;

  i64 local_100;

  i64 local_f8;

  i64 local_f0;

  i64 local_e8;

  i64 local_e0;

  i64 local_d8;

  u64 local_c8;

  u64 local_c0;

  u64 uStack_b8;

  u32 local_b0;

  u8 local_ac;

  u32 local_a8;

  i64 local_a0;

  i64 local_98;

  i64 lStack_90;

  i64 local_88;

  i64 lStack_80;

  i64 local_78;

  u32 local_68;

  u32 local_64;

  u8 *local_60;

  u8 *puStack_58;

  i64 local_50;

  u64 local_48;

  u64 uStack_40;

  u64 local_38;

  

  local_38 = g_stack_cookie ^ (u64)auStack_168;

  local_c8 = 0;

  local_c0 = 0;

  uStack_b8 = 0;

  local_b0 = 0;

  local_ac = 0;

  local_a8 = 0;

  local_a0 = 0;

  local_98 = 0;

  lStack_90 = 0;

  local_88 = 0;

  lStack_80 = 0;

  local_78 = 0;

  local_68 = *(u32 *)param_1;

  local_64 = (u32)((u64)*param_1 >> 0x20);

  local_48 = 0;

  uStack_40 = 0;

  VM_CALL()(&local_68,&local_48);

  VM_CALL()(0,&local_48,&local_c0);

  local_b0 = /* CONCAT31 */ (local_b0._1_3_,*(char *)((i64)param_1 + 0xc) == '\x01');

  puVar15 = param_1 + 4;

  uVar9 = (u64)*(uint *)(param_1 + 1);

  if ((u64)(local_78 - local_88) < uVar9) {

    fn_140019260(&local_88,uVar9);

    puVar8 = puVar15;

    lVar10 = local_88;

label_14000d064:

    memmove(lVar10,puVar8,uVar9);

    lStack_80 = uVar9 + lVar10;

  }

  else {

    uVar14 = lStack_80 - local_88;

    if (uVar14 < uVar9) {

      memmove(local_88,puVar15,uVar14);

      uVar9 = uVar9 - uVar14;

      puVar8 = (u64 *)(uVar14 + (i64)puVar15);

      lVar10 = lStack_80;

      goto label_14000d064;

    }

    lVar10 = local_88 + uVar9;

    memmove(local_88,puVar15,uVar9);

    lStack_80 = lVar10;

  }

  local_60 = (u8 *)0x0;

  puStack_58 = (u8 *)0x0;

  local_50 = 0;

  local_138 = 0;

  local_130 = 0;

  local_140 = *(char *)((i64)param_1 + 0xe) != '\0';

  local_148 = param_1 + 2;

  if (*(char *)((i64)param_1 + 0xd) == '\0') {

    local_148 = (u64 *)0x0;

  }

  cVar5 = packet_decrypt(puVar15,*(u32 *)(param_1 + 1),&local_60,&local_138);

  puVar12 = local_60;

  if ((cVar5 == '\0') || (local_60 == puStack_58)) {

    local_b0._0_2_ = (u16)(u8)local_b0;

    lVar10 = local_98;

    if (6 < *(uint *)(param_1 + 1)) {

      puVar1 = (u32 *)((i64)param_1 + 0x24);

      param_1 = (u64 *)

                ((i64)param_1 + (((u64)*(uint *)(param_1 + 1) + 0x1e) - (i64)puVar1)

                );

      if ((u64 *)(lStack_90 - local_a0) < param_1) {

        fn_140019260(&local_a0,param_1);

        lVar10 = local_a0;

        memmove(local_a0,puVar1,param_1);

        lVar10 = lVar10 + (i64)param_1;

      }

      else {

        puVar15 = (u64 *)(local_98 - local_a0);

        if (puVar15 < param_1) {

          memmove(local_a0,puVar1,puVar15);

          lVar10 = local_98;

          param_1 = (u64 *)((i64)param_1 - (i64)puVar15);

          memmove(local_98,(i64)puVar15 + (i64)puVar1,param_1);

          lVar10 = lVar10 + (i64)param_1;

        }

        else {

          lVar10 = local_a0 + (i64)param_1;

          memmove(local_a0,puVar1,param_1);

        }

      }

    }

  }

  else {

    local_b0._0_2_ = (((u16)(1) << 8) | (u8)((u8))local_b0);

    local_b0 = CONCAT13(local_138._2_1_,CONCAT12(local_138._1_1_,(u16)local_b0));

    local_a8 = local_138._4_4_;

    local_ac = *local_60;

    fn_1400154d0(&local_a0,local_60 + 1,(i64)puStack_58 - (i64)(local_60 + 1));

    lVar10 = local_98;

  }

  local_d8 = local_78;

  local_e0 = lStack_80;

  local_e8 = local_88;

  local_f0 = lStack_90;

  local_100 = local_a0;

  local_128 = local_c8;

  local_120 = (u32)local_c0;

  uStack_11c = local_c0._4_4_;

  uStack_118 = (u32)uStack_b8;

  uStack_114 = uStack_b8._4_4_;

  local_110 = (u8)local_b0;

  local_10f = local_b0._1_1_;

  local_10e = local_b0._2_1_;

  local_10d = local_b0._3_1_;

  local_10c = local_ac;

  local_108 = local_a8;

  lStack_90 = 0;

  local_98 = 0;

  local_a0 = 0;

  local_78 = 0;

  lStack_80 = 0;

  local_88 = 0;

  local_f8 = lVar10;

  packet_format(local_e0,&local_128);

  puVar13 = puVar12;

  if (puVar12 != (u8 *)0x0) {

    uVar9 = local_50 - (i64)puVar12;

    if (0xfff < uVar9) {

      puVar13 = *(u8 **)(puVar12 + -8);

      puVar12 = puVar12 + (-8 - (i64)puVar13);

      if ((u8 *)0x1f < puVar12) {

        pcVar3 = (void *)swi(0x29);

        (*pcVar3)(5);

        puVar15 = (u64 *)auStack_160;

        goto label_14000d339;

      }

      uVar9 = uVar9 + 0x27;

    }

    free(puVar13,uVar9);

  }

  puVar12 = puVar13;

  if (local_88 != 0) {

    uVar9 = local_78 - local_88;

    lVar7 = local_88;

    if (0xfff < uVar9) {

      lVar7 = *(i64 *)(local_88 + -8);

      puVar15 = (u64 *)auStack_168;

      if (0x1f < (local_88 - lVar7) - 8U) goto label_14000d339;

      uVar9 = uVar9 + 0x27;

    }

    free(lVar7,uVar9);

    local_88 = 0;

    lStack_80 = 0;

    local_78 = 0;

  }

  if (local_a0 != 0) {

    uVar9 = lStack_90 - local_a0;

    lVar7 = local_a0;

    if (0xfff < uVar9) {

      lVar7 = *(i64 *)(local_a0 + -8);

      puVar15 = (u64 *)auStack_168;

      if (0x1f < (local_a0 - lVar7) - 8U) {

label_14000d339:

        pcVar3 = (void *)swi(0x29);

        (*pcVar3)(5);

        *puVar15 = 0x14000d34a;

        lVar7 = fn_1400338b0();

        lVar7 = -lVar7;

        *(u64 *)((i64)puVar15 + lVar7 + 0x2048) =

             g_stack_cookie ^ (i64)puVar15 + lVar7 + 8;

        if (g_shutdown_flag != '\0') {

label_14000d469:

          *(u64 *)((i64)puVar15 + lVar7) = 0x14000d479;

          return;

        }

        *(u32 **)((i64)puVar15 + lVar7 + 0x2070) = &local_68;

        *(u64 **)((i64)puVar15 + lVar7 + 0x2078) = param_1;

        uVar11 = 20000;

        *(i64 *)((i64)puVar15 + lVar7 + 0x2068) = lVar10;

        *(u8 **)((i64)puVar15 + lVar7 + 0x2058) = puVar12;

        do {

          if (g_connected_mode_flag == '\0') {

            *(u64 *)((i64)puVar15 + lVar7) = 0x14000d48d;

            iVar6 = mutex_lock(&g_passive_queue_mutex);

            lVar10 = g_dat_14004ff08;

            uVar9 = g_dat_14004ff00;

            if (iVar6 != 0) goto label_14000d55f;

            if (g_dat_14004fee4 == 0x7fffffff) {

              g_dat_14004fee4 = 0x7ffffffe;

              goto label_14000d554;

            }

            if (g_dat_14004ff08 == 0) {

              *(u64 *)((i64)puVar15 + lVar7) = 0x14000d545;

              mutex_unlock(&g_passive_queue_mutex);

              goto label_14000d469;

            }

            uVar2 = *(u64 *)(g_passive_queue_buffer + (g_dat_14004fef8 - 1U & g_dat_14004ff00) * 8);

            *(u64 *)((i64)puVar15 + lVar7) = 0x14000d4e4;

            memmove((i64)puVar15 + lVar7 + 0x28,uVar2,0x2020);

            g_dat_14004ff08 = lVar10 + -1;

            if (g_dat_14004ff08 == 0) {

              g_dat_14004ff00 = 0;

            }

            else {

              g_dat_14004ff00 = uVar9 + 1;

            }

            *(u64 *)((i64)puVar15 + lVar7) = 0x14000d513;

            mutex_unlock(&g_passive_queue_mutex);

          }

          else {

            *(u64 *)((i64)puVar15 + lVar7) = 0x14000d3b9;

            iVar6 = mutex_lock(&g_connected_queue_mutex);

            lVar10 = g_dat_14004fcf0;

            uVar9 = g_dat_14004fce8;

            if (iVar6 != 0) {

label_14000d55f:

                    

              *(undefined **)((i64)puVar15 + lVar7) = &UNK_14000d569;

              fn_14001a120(5);

            }

            if (g_dat_14004fccc == 0x7fffffff) {

              g_dat_14004fccc = 0x7ffffffe;

label_14000d554:

                    

              *(undefined **)((i64)puVar15 + lVar7) = &UNK_14000d55e;

              fn_14001a120(6);

            }

            if (g_dat_14004fcf0 == 0) {

              bVar4 = false;

            }

            else {

              uVar2 = *(u64 *)(g_connected_queue_buffer + (g_dat_14004fce0 - 1U & g_dat_14004fce8) * 8);

              *(u64 *)((i64)puVar15 + lVar7) = 0x14000d410;

              memmove((i64)puVar15 + lVar7 + 0x28,uVar2,0x2020);

              g_dat_14004fcf0 = lVar10 + -1;

              if (g_dat_14004fcf0 == 0) {

                g_dat_14004fce8 = 0;

              }

              else {

                g_dat_14004fce8 = uVar9 + 1;

              }

              bVar4 = true;

            }

            *(u64 *)((i64)puVar15 + lVar7) = 0x14000d441;

            mutex_unlock(&g_connected_queue_mutex);

            if (!bVar4) goto label_14000d469;

          }

          *(u64 *)((i64)puVar15 + lVar7) = 0x14000d51d;

          packet_display((i64)puVar15 + lVar7 + 0x28);

          if (uVar11 < 2) goto label_14000d469;

          uVar11 = uVar11 - 1;

        } while( true );

      }

      uVar9 = uVar9 + 0x27;

    }

    free(lVar7,uVar9);

  }

  return;

}


/* ════════════════════════════════════════════════════════════
 * packet_detail_view
 * Original: fn_14000d820  (0x14000d820)
 * ════════════════════════════════════════════════════════════ */

void packet_detail_view(void)



{

  void *pcVar1;

  int iVar2;

  i64 lVar3;

  u64 uVar4;

  u64 *puVar5;

  i64 lVar6;

  i64 lVar7;

  u64 *puVar8;

  u64 ****ppppuVar9;

  u16 *puVar10;

  u8 *puVar11;

  u8 auStack_88 [8];

  u8 auStack_80 [24];

  u64 ***local_68 [2];

  u64 local_58;

  u64 local_50;

  u64 ***local_48;

  u64 uStack_40;

  i64 local_38;

  u64 local_30;

  i64 local_28;

  i64 lStack_20;

  i64 local_18;

  u64 local_10;

  

  local_10 = g_stack_cookie ^ (u64)auStack_88;

  if (g_selected_packet == 0) {

    wstring_from_multibyte(local_68,&g_dat_140044388);

    ppppuVar9 = local_68;

    if (7 < local_50) {

      ppppuVar9 = (u64 ****)local_68[0];

    }

    string_set(&g_dat_14004d578,ppppuVar9,local_58);

    g_ui_state = 1;

    VM_CALL()(g_richedit,&g_dat_140050090,0);

    wstring_free(local_68);

    puVar11 = auStack_88;

  }

  else {

    lVar3 = fn_14000bbc0();

    puVar11 = auStack_88;

    if (lVar3 != 0) {

      local_28 = 0;

      lStack_20 = 0;

      local_18 = 0;

      fn_14000b470(lVar3,&local_28);

      uStack_40 = 0;

      local_38 = 0;

      local_30 = 7;

      local_48 = (u64 ****)0x0;

      puVar10 = (u16 *)&g_dat_1400440e8;

      if (*(char *)(lVar3 + 0x18) == '\x01') {

        puVar10 = &g_dat_1400440d8;

      }

      uVar4 = fn_140028610(puVar10);

      string_find(&local_48,puVar10,uVar4);

      string_find(&local_48,&g_dat_1400443c0,7);

      puVar5 = (u64 *)fn_14000b080(local_68,local_28,lStack_20 - local_28,0x2000);

      puVar8 = puVar5;

      if (7 < (u64)puVar5[3]) {

        puVar8 = (u64 *)*puVar5;

      }

      string_find(&local_48,puVar8,puVar5[2]);

      wstring_free(local_68);

      string_find(&local_48,&g_dat_1400443d0,10);

      puVar5 = (u64 *)

               fn_14000b080(local_68,*(i64 *)(lVar3 + 0x40),

                             *(i64 *)(lVar3 + 0x48) - *(i64 *)(lVar3 + 0x40),0x2000);

      puVar8 = puVar5;

      if (7 < (u64)puVar5[3]) {

        puVar8 = (u64 *)*puVar5;

      }

      string_find(&local_48,puVar8,puVar5[2]);

      wstring_free(local_68);

      iVar2 = VM_CALL()(g_richedit);

      if (iVar2 != 0) {

        VM_CALL()();

        lVar3 = local_38 * 2 + 2;

        lVar6 = VM_CALL()(2,lVar3);

        if (lVar6 != 0) {

          lVar7 = VM_CALL()(lVar6);

          if (lVar7 == 0) {

            VM_CALL()(lVar6);

          }

          else {

            ppppuVar9 = &local_48;

            if (7 < local_30) {

              ppppuVar9 = (u64 ****)local_48;

            }

            memmove(lVar7,ppppuVar9,lVar3);

            VM_CALL()(lVar6);

            VM_CALL()(0xd,lVar6);

          }

        }

        VM_CALL()();

      }

      wstring_from_multibyte(local_68,&g_dat_1400443e8);

      ppppuVar9 = local_68;

      if (7 < local_50) {

        ppppuVar9 = (u64 ****)local_68[0];

      }

      string_set(&g_dat_14004d578,ppppuVar9,local_58);

      g_ui_state = 0;

      VM_CALL()(g_richedit,&g_dat_140050090,0);

      wstring_free(local_68);

      wstring_free(&local_48);

      puVar11 = auStack_88;

      if (local_28 != 0) {

        lVar3 = local_28;

        puVar11 = auStack_88;

        if ((0xfff < (u64)(local_18 - local_28)) &&

           (lVar3 = *(i64 *)(local_28 + -8), puVar11 = auStack_88,

           0x1f < (local_28 - lVar3) - 8U)) {

          pcVar1 = (void *)swi(0x29);

          lVar3 = (*pcVar1)(5);

          puVar11 = auStack_80;

        }

        *(u64 *)(puVar11 + -8) = 0x14000daf1;

        free(lVar3);

      }

    }

  }

  *(u64 *)(puVar11 + -8) = 0x14000dafd;

  return;

}

