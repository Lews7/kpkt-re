/* csv_export.c
 * /* CSV log export */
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
 * csv_export
 * Original: fn_14000ca40  (0x14000ca40)
 * ════════════════════════════════════════════════════════════ */

u64 csv_export(u64 *param_1,i64 *param_2)



{

  char cVar1;

  int iVar2;

  void *pcVar3;

  u64 uVar4;

  int iVar5;

  undefined *puVar6;

  u64 uVar7;

  char *pcVar8;

  u64 ******ppppppuVar9;

  u8 *puVar10;

  u8 *puVar11;

  u64 uVar12;

  u64 uVar13;

  bool bVar14;

  u64 uStack_210;

  u8 auStack_208 [8];

  u8 auStack_200 [24];

  i64 local_1e8;

  u8 *local_1e0;

  undefined *local_1d8;

  uint local_1d0;

  u8 *local_1c8;

  u64 *****local_1c0;

  int local_1b8;

  uint local_1b0;

  u64 *****local_1a8;

  undefined *local_198;

  i64 *local_190;

  u64 *****local_188 [3];

  u64 local_170;

  i64 local_168;

  u64 *****local_160;

  u64 uStack_158;

  u64 local_150;

  u64 local_148;

  u64 local_140;

  u64 uStack_138;

  i64 local_130;

  u64 local_128;

  u64 uStack_120;

  u8 local_118 [16];

  i64 local_108;

  u32 local_f8 [4];

  u8 local_e8 [160];

  u64 local_48;

  

  puVar11 = auStack_208;

  local_48 = g_stack_cookie ^ (u64)auStack_208;

  local_f8[0] = 0;

  *param_2 = 0;

  local_190 = param_2;

  csv_init(local_118);

  if (local_108 != 0) {

    local_128 = 0;

    uStack_120 = 0;

    VM_CALL()(&local_128);

    local_1c8 = (u8 *)(((u64)(local_1c8._4_4_) << 32) | (u32)((uint))uStack_120._4_2_);

    local_1d0 = (uint)uStack_120._2_2_;

    local_1d8 = (undefined *)(((u64)(local_1d8._4_4_) << 32) | (u32)((uint))(u16)uStack_120);

    local_1e0 = (u8 *)(((u64)(local_1e0._4_4_) << 32) | (u32)((uint))local_128._6_2_);

    local_1e8 = (((u64)(local_1e8._4_4_) << 32) | (u32)((uint))local_128._2_2_);

    snwprintf(local_e8,0x50,&g_dat_140044180,local_128 & 0xffff);

    puVar6 = (undefined *)fn_140028610(local_e8);

    if ((undefined *)(0x7ffffffffffffffe - local_108) < puVar6) {

                    

      abort_overflow();

    }

    local_1e0 = local_e8;

    local_1e8 = local_108;

    local_1d8 = puVar6;

    string_array_init(local_188);

    fn_140014f70(param_1,local_188);

    wstring_free(local_188);

    local_168 = 0;

    if (7 < (u64)param_1[3]) {

      param_1 = (u64 *)*param_1;

    }

    iVar5 = fn_140020b40(&local_168,param_1,&g_dat_1400441d8);

    if ((iVar5 == 0) && (local_168 != 0)) {

      fn_140001bf0(local_168,&g_dat_140044200);

      local_140 = 0;

      uStack_138 = 0;

      local_130 = 0;

      local_198 = &g_packet_table_lock;

      iVar5 = mutex_lock(&g_packet_table_lock);

      if (iVar5 != 0) {

                    

        fn_14001a120(5);

      }

      if (g_dat_14004d91c == 0x7fffffff) {

        g_dat_14004d91c = 0x7ffffffe;

                    

        fn_14001a120(6);

      }

      bVar14 = false;

      fn_140015980(&local_140,g_packet_entries,

                    (g_dat_14004d928 - g_packet_entries >> 3) * 0x2e8ba2e8ba2e8ba3);

      mutex_unlock(&g_packet_table_lock);

      uStack_158 = 0;

      local_150 = 0;

      local_148 = 7;

      local_160 = (u64 ******)0x0;

      local_198 = (undefined *)uStack_138;

      puVar11 = auStack_208;

      uVar13 = local_140;

      if (local_140 != uStack_138) {

        do {

          local_150 = 0;

          ppppppuVar9 = &local_160;

          if (7 < local_148) {

            ppppppuVar9 = (u64 ******)local_160;

          }

          *(u16 *)ppppppuVar9 = 0;

          uVar4 = local_150;

          ppppppuVar9 = (u64 ******)local_160;

          uVar12 = (*(i64 *)(uVar13 + 0x30) - *(i64 *)(uVar13 + 0x28)) * 2;

          local_150 = uVar4;

          if ((local_150 <= uVar12) && (local_148 != uVar12)) {

            if (local_148 < uVar12) {

              fn_140015e10(&local_160,uVar12 - local_150);

              local_150 = uVar4;

            }

            else if ((uVar12 < 8) && (7 < local_148)) {

              memmove(&local_160,local_160,local_150 * 2 + 2);

              uVar12 = local_148 * 2 + 2;

              if (0xfff < uVar12) {

                if (0x1f < (u64)((i64)ppppppuVar9 + (-8 - (i64)ppppppuVar9[-1]))) {

                  pcVar3 = (void *)swi(0x29);

                  (*pcVar3)(5);

                  puVar11 = auStack_200;

                  break;

                }

                uVar12 = local_148 * 2 + 0x29;

                ppppppuVar9 = (u64 ******)ppppppuVar9[-1];

              }

              free(ppppppuVar9,uVar12);

              local_148 = 7;

            }

          }

          puVar11 = *(u8 **)(uVar13 + 0x30);

          for (puVar10 = *(u8 **)(uVar13 + 0x28); puVar10 != puVar11; puVar10 = puVar10 + 1)

          {

            snwprintf(local_f8,3,&g_dat_140044000,*puVar10);

            uVar7 = fn_140028610(local_f8);

            string_find(&local_160,local_f8,uVar7);

          }

          cVar1 = *(char *)(uVar13 + 0x19);

          if (cVar1 != '\0') {

            pcVar8 = "";

            do {

              if (*pcVar8 == *(char *)(uVar13 + 0x1c)) {

                puVar11 = *(u8 **)(pcVar8 + 8);

                goto label_14000cd77;

              }

              pcVar8 = pcVar8 + 0x10;

            } while (pcVar8 != "");

          }

          puVar11 = &g_dat_14004370c;

label_14000cd77:

          ppppppuVar9 = &local_160;

          if (7 < local_148) {

            ppppppuVar9 = (u64 ******)local_160;

          }

          iVar5 = *(int *)(uVar13 + 0x30);

          iVar2 = *(int *)(uVar13 + 0x28);

          if (*(char *)(uVar13 + 0x1a) == '\0') {

            local_1c0 = (u64 *****)&g_dat_140043a08;

          }

          else {

            fn_140014270(local_188,*(u8 *)(uVar13 + 0x1b));

            bVar14 = true;

            local_1c0 = local_188;

            if (7 < local_170) {

              local_1c0 = local_188[0];

            }

          }

          local_1c8 = &g_dat_14004370c;

          if (puVar11 != (u8 *)0x0) {

            local_1c8 = puVar11;

          }

          if (*(char *)(uVar13 + 0x19) == '\0') {

            local_1d0 = 0;

          }

          else {

            local_1d0 = (uint)*(u8 *)(uVar13 + 0x1c);

          }

          local_1d8 = &g_dat_140044278;

          if (*(char *)(uVar13 + 0x18) == '\x01') {

            local_1d8 = &g_dat_140044268;

          }

          local_1b0 = (uint)(cVar1 != '\0');

          local_1e0 = (u8 *)(((u64)(local_1e0._4_4_) << 32) | (u32)((uint))*(u16 *)(uVar13 + 0x16));

          local_1e8 = (((u64)(local_1e8._4_4_) << 32) | (u32)((uint))*(u16 *)(uVar13 + 0x14));

          local_1b8 = iVar5 - iVar2;

          local_1a8 = ppppppuVar9;

          fn_140001bf0(local_168,&g_dat_140044290,*(u16 *)(uVar13 + 0x10),

                        *(u16 *)(uVar13 + 0x12));

          if (bVar14) {

            bVar14 = false;

            wstring_free(local_188);

          }

          *local_190 = *local_190 + 1;

          uVar13 = uVar13 + 0x58;

          puVar11 = auStack_208;

        } while ((undefined *)uVar13 != local_198);

      }

      *(u64 *)(puVar11 + -8) = 0x14000ce97;

      fn_140020d24(local_168);

      uVar7 = 1;

      *(u64 *)(puVar11 + -8) = 0x14000cea3;

      wstring_free(&local_160);

      uVar12 = uStack_138;

      uVar13 = local_140;

      if (local_140 != 0) {

        for (; uVar13 != uVar12; uVar13 = uVar13 + 0x58) {

          *(u64 *)(puVar11 + -8) = 0x14000cebe;

          packet_entry_cleanup(uVar13);

        }

        uVar13 = local_140;

        if (0xfff < (u64)(((i64)(local_130 - local_140) >> 3) * 8)) {

          uVar13 = *(u64 *)(local_140 - 8);

          uVar12 = (local_140 - uVar13) - 8;

          if (0x1f < uVar12) {

            pcVar3 = (void *)swi(0x29);

            (*pcVar3)(5);

            puVar11 = puVar11 + 8;

            uVar13 = uVar12;

          }

        }

        *(u64 *)(puVar11 + -8) = 0x14000cf0d;

        free(uVar13);

        local_140 = 0;

        uStack_138 = 0;

        local_130 = 0;

      }

      goto label_14000cf1e;

    }

  }

  uVar7 = 0;

label_14000cf1e:

  *(u64 *)(puVar11 + -8) = 0x14000cf27;

  wstring_free(local_118);

  *(u64 *)(puVar11 + -8) = 0x14000cf3a;

  return uVar7;

}


/* ════════════════════════════════════════════════════════════
 * csv_init
 * Original: fn_14000c990  (0x14000c990)
 * ════════════════════════════════════════════════════════════ */

u64 * csv_init(u64 *param_1)



{

  int iVar1;

  u64 uVar2;

  u8 auStack_48 [32];

  u32 local_28;

  u64 *local_20;

  i64 local_18;

  u64 local_10;

  

  local_10 = g_stack_cookie ^ (u64)auStack_48;

  local_18 = 0;

  *param_1 = 0;

  param_1[1] = 0;

  param_1[2] = 0;

  param_1[3] = 7;

  *(u16 *)param_1 = 0;

  local_28 = 1;

  local_20 = param_1;

  iVar1 = VM_CALL()(&g_dat_140037240,0,0,&local_18);

  if ((-1 < iVar1) && (local_18 != 0)) {

    uVar2 = fn_140028610(local_18);

    string_set(param_1,local_18,uVar2);

    VM_CALL()(local_18);

  }

  return param_1;

}

