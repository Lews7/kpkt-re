/* transform.c
 * /* Data transformation rounds */
 *
 * Reconstructed from Ghidra decompilation of KOPacketLogger.exe
 * Themida/WinLicense protected — VM stubs marked as VM_CALL()
 */

#include "../include/types.h"
#include <string.h>
#include <stdio.h>

/* ════════════════════════════════════════════════════════════
 * transform_round_1
 * Original: fn_140007040  (0x140007040)
 * ════════════════════════════════════════════════════════════ */

// KOPacketLogger function at 0x140007040






u64 * fn_140006fd0(u64 *param_1,u64 *param_2)



{

  u64 ***pppuVar1;

  u32 uVar2;

  u32 uVar3;

  u32 uVar4;

  u32 uVar5;

  int iVar6;

  u64 *puVar7;

  u8 auStack_88 [32];

  u64 ***local_68;

  int local_60;

  u64 *local_50;

  u64 ***local_48;

  u64 uStack_40;

  u64 local_38;

  u64 uStack_30;

  u64 local_28;

  

  local_28 = g_stack_cookie ^ (u64)auStack_88;

  if (param_2[2] == 0) {

    *param_1 = 0;

    param_1[1] = 0;

    param_1[2] = 0;

    param_1[3] = 7;

    *(u16 *)param_1 = 0;

  }

  else {

    puVar7 = param_2;

    if (0xf < (u64)param_2[3]) {

      puVar7 = (u64 *)*param_2;

    }

    local_60 = 0;

    local_68 = (u64 ***)0x0;

    local_50 = param_1;

    iVar6 = VM_CALL()(0,0,puVar7);

    local_48 = (u64 ****)0x0;

    uStack_40 = 0;

    local_38 = 0;

    uStack_30 = 0;

    fn_140016190(&local_48,0,(i64)iVar6);

    local_68 = &local_48;

    if (7 < uStack_30) {

      local_68 = local_48;

    }

    puVar7 = param_2;

    if (0xf < (u64)param_2[3]) {

      puVar7 = (u64 *)*param_2;

    }

    local_60 = iVar6;

    VM_CALL()(0,0,puVar7,*(u32 *)(param_2 + 2));

    pppuVar1 = local_48;

    local_48 = (u64 ***)((u64)local_48 & 0xffffffffffff0000);

    uVar2 = (u32)local_38;

    uVar3 = local_38._4_4_;

    uVar4 = (u32)uStack_30;

    uVar5 = uStack_30._4_4_;

    *param_1 = pppuVar1;

    param_1[1] = uStack_40;

    local_38 = 0;

    uStack_30 = 0;

    *(u32 *)(param_1 + 2) = uVar2;

    *(u32 *)((i64)param_1 + 0x14) = uVar3;

    *(u32 *)(param_1 + 3) = uVar4;

    *(u32 *)((i64)param_1 + 0x1c) = uVar5;

    wstring_free(&local_48);

  }

  return param_1;

}


/* ════════════════════════════════════════════════════════════
 * transform_round_2
 * Original: fn_140007580  (0x140007580)
 * ════════════════════════════════════════════════════════════ */

// KOPacketLogger function at 0x140007580






void fn_140007310(i64 param_1)



{

  u64 *puVar1;

  i64 *plVar2;

  i64 lVar3;

  u64 *puVar4;

  u64 uVar5;

  int iVar6;

  uint uVar7;

  u64 uVar8;

  uint uVar9;

  u64 uVar10;

  u64 *puVar11;

  u64 uVar12;

  u8 uVar13;

  u8 uVar14;

  i64 *plVar15;

  u64 uVar16;

  u64 uVar17;

  u64 uVar18;

  u8 auStack_4e8 [32];

  i64 *local_4c8;

  u64 local_4b8;

  u64 local_4b0;

  i64 local_4a8;

  u64 local_4a0;

  u64 local_498;

  i64 local_490;

  u8 local_488 [24];

  int local_470;

  u32 local_46c;

  u32 local_468;

  u32 local_464;

  int local_458 [2];

  i64 alStack_450 [65];

  int local_248 [2];

  i64 alStack_240 [65];

  u64 local_38;

  

  local_38 = g_stack_cookie ^ (u64)auStack_4e8;

  if (*(char *)(param_1 + 200) == '\0') {

    uVar18 = 0;

    puVar1 = (u64 *)(param_1 + 0x30);

    do {

      plVar2 = *(i64 **)(param_1 + 0x10);

      plVar15 = *(i64 **)(param_1 + 8);

      local_458[0] = 0;

      local_248[0] = 0;

      uVar12 = uVar18;

      for (; plVar15 != plVar2; plVar15 = plVar15 + 1) {

        uVar9 = (uint)uVar12;

        uVar16 = uVar18;

        if (uVar9 != 0) {

          do {

            if (alStack_450[uVar16] == *plVar15) break;

            uVar7 = (int)uVar16 + 1;

            uVar16 = (u64)uVar7;

          } while (uVar7 < uVar9);

        }

        if (((uint)uVar16 == uVar9) && (uVar9 < 0x40)) {

          alStack_450[uVar16] = *plVar15;

          uVar12 = (u64)(local_458[0] + 1);

        }

        local_458[0] = (int)uVar12;

      }

      uVar16 = *(u64 *)(param_1 + 0x48);

      uVar17 = *(i64 *)(param_1 + 0x50) + uVar16;

      uVar10 = uVar18;

      for (; uVar16 != uVar17; uVar16 = uVar16 + 1) {

        plVar2 = *(i64 **)

                  (*(i64 *)(param_1 + 0x38) + (*(i64 *)(param_1 + 0x40) - 1U & uVar16) * 8

                  );

        if (*(char *)((i64)plVar2 + 0x11) == '\0') {

          lVar3 = *plVar2;

          if (lVar3 != -1) {

            uVar9 = (uint)uVar12;

            uVar8 = uVar18;

            if (uVar9 != 0) {

              do {

                if (alStack_450[uVar8] == lVar3) break;

                uVar7 = (int)uVar8 + 1;

                uVar8 = (u64)uVar7;

              } while (uVar7 < uVar9);

            }

            if (((uint)uVar8 == uVar9) && (uVar9 < 0x40)) {

              alStack_450[uVar8] = lVar3;

              uVar12 = (u64)(local_458[0] + 1);

            }

            local_458[0] = (int)uVar12;

          }

          lVar3 = plVar2[1];

          if (lVar3 != -1) {

            if ((char)plVar2[2] == '\0') {

              uVar9 = (uint)uVar12;

              uVar8 = uVar18;

              if (uVar9 != 0) {

                do {

                  if (alStack_450[uVar8] == lVar3) break;

                  uVar7 = (int)uVar8 + 1;

                  uVar8 = (u64)uVar7;

                } while (uVar7 < uVar9);

              }

              if (((uint)uVar8 == uVar9) && (uVar9 < 0x40)) {

                alStack_450[uVar8] = lVar3;

                uVar12 = (u64)(local_458[0] + 1);

              }

              local_458[0] = (int)uVar12;

            }

            else {

              uVar9 = (uint)uVar10;

              uVar8 = uVar18;

              if (uVar9 != 0) {

                do {

                  if (alStack_240[uVar8] == lVar3) break;

                  uVar7 = (int)uVar8 + 1;

                  uVar8 = (u64)uVar7;

                } while (uVar7 < uVar9);

              }

              if (((uint)uVar8 == uVar9) && (uVar9 < 0x40)) {

                alStack_240[uVar8] = lVar3;

                uVar10 = (u64)(local_248[0] + 1);

              }

              local_248[0] = (int)uVar10;

            }

          }

        }

      }

      local_4c8 = (i64 *)&local_468;

      local_468 = 0;

      local_464 = 30000;

      iVar6 = VM_CALL()(0,local_458,local_248,0);

      if (iVar6 == -1) {

        VM_CALL()();

      }

      else {

        puVar4 = *(u64 **)(param_1 + 0x10);

        for (puVar11 = *(u64 **)(param_1 + 8); puVar11 != puVar4; puVar11 = puVar11 + 1) {

          uVar5 = *puVar11;

          iVar6 = VM_CALL()(uVar5,local_458);

          if (iVar6 != 0) {

            fn_140007810(param_1,uVar5);

          }

        }

        uVar12 = *(u64 *)(param_1 + 0x48);

        uVar16 = *(i64 *)(param_1 + 0x50) + uVar12;

        for (; uVar12 != uVar16; uVar12 = uVar12 + 1) {

          plVar2 = *(i64 **)

                    (*(i64 *)(param_1 + 0x38) +

                    (*(i64 *)(param_1 + 0x40) - 1U & uVar12) * 8);

          if (*(char *)((i64)plVar2 + 0x11) == '\0') {

            if (((char)plVar2[2] != '\0') &&

               (iVar6 = VM_CALL()(plVar2[1],local_248), iVar6 != 0)) {

              local_4c8 = (i64 *)&local_46c;

              local_470 = 0;

              local_46c = 4;

              iVar6 = VM_CALL()(plVar2[1],0xffff);

              if ((iVar6 == -1) || (local_470 != 0)) {

                *(u8 *)((i64)plVar2 + 0x11) = 1;

              }

              else {

                *(u8 *)(plVar2 + 2) = 0;

                if (plVar2[10] != plVar2[0xb]) {

                  local_4c8 = plVar2;

                  fn_140007d40();

                  if (plVar2[10] != plVar2[0xb]) {

                    plVar2[0xb] = plVar2[10];

                  }

                }

              }

            }

            if (*(char *)((i64)plVar2 + 0x11) == '\0') {

              if ((*plVar2 != -1) &&

                 (iVar6 = VM_CALL()(*plVar2,local_458), iVar6 != 0)) {

                fn_140007ed0(param_1,plVar2);

              }

              if ((((*(char *)((i64)plVar2 + 0x11) == '\0') && ((char)plVar2[2] == '\0')) &&

                  (plVar2[1] != -1)) &&

                 (iVar6 = VM_CALL()(plVar2[1],local_458), iVar6 != 0)) {

                fn_140007ed0(param_1,plVar2);

              }

            }

          }

        }

        fn_140008dd0(param_1);

        uVar12 = 0;

        uVar16 = uVar18;

        if (*(i64 *)(param_1 + 0x50) != 0) {

          do {

            plVar2 = *(i64 **)

                      (*(i64 *)(param_1 + 0x38) +

                      (*(i64 *)(param_1 + 0x48) + uVar16 & *(i64 *)(param_1 + 0x40) - 1U)

                      * 8);

            if (*(char *)((i64)plVar2 + 0x11) == '\0') {

              uVar16 = uVar16 + 1;

            }

            else {

              if (*plVar2 != -1) {

                VM_CALL()();

                *plVar2 = -1;

              }

              if (plVar2[1] != -1) {

                VM_CALL()();

                plVar2[1] = -1;

              }

              *(u8 *)((i64)plVar2 + 0x11) = 1;

              local_4b8 = uVar18;

              if (puVar1 != (u64 *)0x0) {

                local_4b8 = *puVar1;

              }

              local_490 = uVar16 + *(i64 *)(param_1 + 0x48);

              local_4a8 = local_490 + 1;

              local_4b0 = 0;

              local_498 = 0;

              local_4a0 = local_4b8;

              fn_140016740(puVar1,local_488);

            }

            uVar12 = *(u64 *)(param_1 + 0x50);

          } while (uVar16 < uVar12);

        }

        LOCK();

        *(u64 *)(param_1 + 0xd0) = uVar12;

        UNLOCK();

        uVar13 = 0;

        uVar14 = 0;

        LOCK();

        *(bool *)(param_1 + 0xc9) = *(i64 *)(param_1 + 0x50) != 0;

        UNLOCK();

        uVar12 = *(u64 *)(param_1 + 0x48);

        uVar16 = *(i64 *)(param_1 + 0x50) + uVar12;

        if (uVar12 != uVar16) {

          do {

            lVar3 = *(i64 *)

                     (*(i64 *)(param_1 + 0x38) +

                     (*(i64 *)(param_1 + 0x40) - 1U & uVar12) * 8);

            if (((*(char *)(lVar3 + 0x14) == '\0') && (*(char *)(lVar3 + 0x10) == '\0')) &&

               (uVar14 = uVar13, *(char *)(lVar3 + 0x78) != '\0')) {

              uVar13 = 1;

              uVar14 = 1;

            }

            uVar12 = uVar12 + 1;

          } while (uVar12 != uVar16);

        }

        LOCK();

        *(u8 *)(param_1 + 0xca) = uVar14;

        UNLOCK();

      }

    } while (*(char *)(param_1 + 200) == '\0');

  }

  return;

}


/* ════════════════════════════════════════════════════════════
 * transform_round_3
 * Original: fn_140007960  (0x140007960)
 * ════════════════════════════════════════════════════════════ */

// KOPacketLogger function at 0x140007960








void fn_140007810(i64 param_1,u64 param_2)



{

  int *piVar1;

  i64 *plVar2;

  void *pcVar3;

  u16 uVar4;

  i64 lVar5;

  i64 lVar6;

  i64 lVar7;

  int iVar8;

  char cVar9;

  u16 uVar10;

  int iVar11;

  int iVar12;

  i64 lVar13;

  u16 *puVar14;

  u64 uVar15;

  i64 lVar16;

  int *piVar17;

  i64 lVar18;

  i64 lVar19;

  int *piVar20;

  u64 uVar21;

  char cVar22;

  u8 *puVar23;

  u8 *puVar24;

  u8 uVar25;

  u64 uVar26;

  u8 auStack_1d8 [8];

  u8 auStack_1d0 [24];

  u32 local_1b8;

  u16 local_1a8;

  i64 local_198;

  i64 local_190;

  u32 local_188;

  u8 local_184;

  int local_180;

  u64 local_178;

  u64 uStack_170;

  u64 local_168;

  u64 uStack_160;

  i64 local_158;

  i64 lStack_150;

  i64 local_148;

  i64 lStack_140;

  u64 local_138;

  u64 local_130;

  u64 uStack_128;

  u32 local_120;

  u64 local_11c;

  u16 local_114;

  u8 local_112;

  i64 local_108 [5];

  u8 local_e0 [32];

  u32 local_c0;

  u32 local_bc;

  int local_b8 [4];

  u64 local_a8;

  u64 uStack_a0;

  u64 local_98;

  u64 local_90;

  u64 uStack_88;

  u64 local_80;

  u64 uStack_78;

  u64 local_70;

  u64 uStack_68;

  u64 local_60;

  u64 uStack_58;

  u64 local_50;

  

  puVar24 = auStack_1d8;

  local_50 = g_stack_cookie ^ (u64)auStack_1d8;

  lVar19 = 0;

  local_90 = 0;

  uStack_88 = 0;

  local_b8[1] = 0x10;

  local_98 = param_2;

  lVar13 = VM_CALL()(param_2,&local_90,local_b8 + 1);

  puVar23 = auStack_1d8;

  if (lVar13 == -1) goto label_140007cc3;

  if (local_90._4_1_ != '\x7f') {

    VM_CALL()();

    puVar23 = auStack_1d8;

    goto label_140007cc3;

  }

  local_80 = 0;

  uStack_78 = 0;

  local_b8[2] = 0x10;

  VM_CALL()(lVar13,&local_80,local_b8 + 2);

  local_190 = -1;

  local_188 = 0;

  local_184 = 0;

  local_180 = 0;

  local_178 = 0;

  uStack_170 = 0;

  local_168 = 0;

  uStack_160 = 0;

  local_158 = 0;

  lStack_150 = 0;

  local_148 = 0;

  lStack_140 = 0;

  local_138 = 0;

  local_130 = 0;

  uStack_128 = 0;

  local_120 = 0;

  local_11c = 0;

  local_114 = 0;

  local_112 = 0;

  local_198 = lVar13;

  puVar14 = (u16 *)fn_140014810(param_1 + 0x20,&local_98);

  local_1a8 = *puVar14;

  local_188 = CONCAT22(local_1a8,(u16)local_188);

  local_184 = 0x3afb < local_1a8;

  iVar8 = local_80._4_4_;

  local_180 = local_80._4_4_;

  piVar20 = *(int **)(param_1 + 0x98);

  piVar1 = *(int **)(param_1 + 0xa0);

  piVar17 = piVar20;

  if (piVar20 != piVar1) {

    do {

      if (piVar17[1] == local_80._4_4_) {

        iVar12 = *piVar17;

        cVar22 = (char)iVar12;

        if ((cVar22 != '\n') && (cVar22 != '\x7f')) {

          cVar9 = (char)((uint)iVar12 >> 8);

          if (cVar22 == -0x40) {

            if (cVar9 != -0x58) goto label_140007999;

          }

          else if ((cVar22 != -0x54) || (0xf < (u8)(cVar9 - 0x10U))) goto label_140007999;

        }

      }

      piVar17 = piVar17 + 10;

    } while (piVar17 != piVar1);

label_140007986:

    if (piVar20[1] != local_80._4_4_) goto code_r0x00014000798c;

    iVar12 = *piVar20;

label_140007999:

    if (iVar12 == 0) goto label_14000799d;

    goto label_1400079bb;

  }

label_14000799d:

  if ((bool)local_184) {

    piVar20 = *(int **)(param_1 + 0x78);

  }

  else {

    piVar20 = (int *)(param_1 + 0x90);

  }

  iVar12 = *piVar20;

  if (iVar12 == 0) {

    iVar12 = **(int **)(param_1 + 0x78);

  }

label_1400079bb:

  if ((bool)local_184) {

label_140007ab9:

    uVar4 = local_1a8;

    lVar16 = VM_CALL()(2,1,6);

    lVar19 = lVar13;

    local_190 = lVar16;

    if (lVar16 == -1) goto label_140007d19;

    local_c0 = 1;

    VM_CALL()(lVar13,0x8004667e,&local_c0);

    VM_CALL()(lVar16,0x8004667e,&local_c0);

    local_bc = 1;

    local_1b8 = 4;

    VM_CALL()(lVar13,6,1,&local_bc);

    local_1b8 = 4;

    VM_CALL()(lVar16,6,1);

    uStack_a0 = 0;

    local_a8 = 2;

    uVar10 = VM_CALL()(uVar4);

    local_a8 = (((u64)(iVar12) << 32) | (u32)(CONCAT22(uVar10,(u16))local_a8));

    iVar12 = VM_CALL()(lVar16,&local_a8,0x10);

    puVar24 = auStack_1d8;

    lVar19 = lVar16;

    if ((iVar12 != -1) ||

       (iVar11 = VM_CALL()(), puVar24 = auStack_1d8, iVar11 != 0x2733))

    goto label_140007cfc;

    uVar25 = 1;

    local_188 = /* CONCAT31 */ (local_188._1_3_,1);

    puVar24 = auStack_1d8;

label_140007ba4:

    if (*(u64 *)(param_1 + 0x40) <= *(i64 *)(param_1 + 0x50) + 1U) {

      *(u64 *)(puVar24 + -8) = 0x140007bba;

      fn_140018df0(param_1 + 0x30);

    }

    uVar21 = *(i64 *)(param_1 + 0x40) - 1;

    *(u64 *)(param_1 + 0x48) = *(u64 *)(param_1 + 0x48) & uVar21;

    uVar26 = *(i64 *)(param_1 + 0x50) + *(i64 *)(param_1 + 0x48);

    uVar21 = uVar21 & uVar26;

    if (*(i64 *)(*(i64 *)(param_1 + 0x38) + uVar21 * 8) == 0) {

      *(u64 *)(puVar24 + -8) = 0x140007be5;

      uVar15 = malloc(0x88);

      *(u64 *)(*(i64 *)(param_1 + 0x38) + uVar21 * 8) = uVar15;

    }

    lVar7 = lStack_140;

    lVar6 = local_148;

    lVar5 = lStack_150;

    lVar18 = local_158;

    plVar2 = *(i64 **)

              (*(i64 *)(param_1 + 0x38) + (*(i64 *)(param_1 + 0x40) - 1U & uVar26) * 8);

    *plVar2 = lVar13;

    plVar2[1] = lVar19;

    *(u8 *)(plVar2 + 2) = uVar25;

    *(u8 *)((i64)plVar2 + 0x11) = 0;

    *(u16 *)((i64)plVar2 + 0x12) = *(u16 *)(puVar24 + 0x30);

    *(u8 *)((i64)plVar2 + 0x14) = puVar24[0x54];

    *(int *)(plVar2 + 3) = iVar8;

    lVar19 = *(i64 *)(puVar24 + 0x70);

    *(u64 *)(puVar24 + 0x70) = 0;

    lVar13 = *(i64 *)(puVar24 + 0x68);

    *(u64 *)(puVar24 + 0x68) = 0;

    lVar16 = *(i64 *)(puVar24 + 0x60);

    *(u64 *)(puVar24 + 0x60) = 0;

    plVar2[4] = lVar16;

    plVar2[5] = lVar13;

    plVar2[6] = lVar19;

    lStack_150 = 0;

    local_158 = 0;

    lVar19 = *(i64 *)(puVar24 + 0x78);

    *(u64 *)(puVar24 + 0x78) = 0;

    plVar2[7] = lVar19;

    plVar2[8] = lVar18;

    plVar2[9] = lVar5;

    local_138 = 0;

    lStack_140 = 0;

    local_148 = 0;

    plVar2[10] = lVar6;

    plVar2[0xb] = lVar7;

    plVar2[0xc] = 0;

    plVar2[0xd] = 0;

    plVar2[0xe] = 0;

    *(u32 *)(plVar2 + 0xf) = 0;

    *(u64 *)((i64)plVar2 + 0x7c) = 0;

    *(u16 *)((i64)plVar2 + 0x84) = 0;

    *(u8 *)((i64)plVar2 + 0x86) = 0;

    *(i64 *)(param_1 + 0x50) = *(i64 *)(param_1 + 0x50) + 1;

  }

  else {

    *(int *)(param_1 + 0x90) = iVar12;

    lVar16 = param_1 + 0x1d8;

    local_108[4] = lVar16;

    iVar11 = mutex_lock(lVar16);

    if (iVar11 != 0) {

                    

      fn_14001a120(5);

    }

    if (*(int *)(param_1 + 0x224) == 0x7fffffff) {

      *(u32 *)(param_1 + 0x224) = 0x7ffffffe;

                    

      fn_14001a120(6);

    }

    local_70 = 0;

    uStack_68 = 0;

    local_60 = 0;

    uStack_58 = 0;

    local_b8[0] = iVar12;

    VM_CALL()(2,local_b8,&local_70);

    local_108[0] = 0;

    local_108[1] = 0;

    local_108[2] = 0;

    local_108[3] = 0;

    uVar15 = strlen(&local_70);

    fn_1400162d0(local_108,&local_70,uVar15);

    uVar15 = fn_140006fd0(local_e0,local_108);

    fn_140014f70(param_1 + 0x248,uVar15);

    wstring_free(local_e0);

    if ((u64)local_108[3] < 0x10) {

label_140007aac:

      mutex_unlock(lVar16);

      goto label_140007ab9;

    }

    uVar21 = local_108[3] + 1;

    lVar18 = local_108[0];

    if (uVar21 < 0x1000) {

label_140007aa6:

      free(lVar18,uVar21);

      goto label_140007aac;

    }

    lVar18 = *(i64 *)(local_108[0] + -8);

    if ((local_108[0] - lVar18) - 8U < 0x20) {

      uVar21 = local_108[3] + 0x28;

      goto label_140007aa6;

    }

    pcVar3 = (void *)swi(0x29);

    (*pcVar3)(5);

    puVar24 = auStack_1d0;

label_140007cfc:

    uVar25 = 0;

    puVar24[0x50] = 0;

    if (iVar12 != -1) goto label_140007ba4;

    *(u64 *)(puVar24 + -8) = 0x140007d16;

    VM_CALL()(lVar13);

label_140007d19:

    *(u64 *)(puVar24 + -8) = 0x140007d1f;

    VM_CALL()(lVar19);

  }

  *(u64 *)(puVar24 + -8) = 0x140007cc3;

  fn_140009440(puVar24 + 0x40);

  puVar23 = puVar24;

label_140007cc3:

  *(u64 *)(puVar23 + -8) = 0x140007cd2;

  return;

code_r0x00014000798c:

  piVar20 = piVar20 + 10;

  if (piVar20 == piVar1) goto label_14000799d;

  goto label_140007986;

}


/* ════════════════════════════════════════════════════════════
 * transform_round_4
 * Original: fn_140007c10  (0x140007c10)
 * ════════════════════════════════════════════════════════════ */

// KOPacketLogger function at 0x140007c10








void fn_140007810(i64 param_1,u64 param_2)



{

  int *piVar1;

  i64 *plVar2;

  void *pcVar3;

  u16 uVar4;

  i64 lVar5;

  i64 lVar6;

  i64 lVar7;

  int iVar8;

  char cVar9;

  u16 uVar10;

  int iVar11;

  int iVar12;

  i64 lVar13;

  u16 *puVar14;

  u64 uVar15;

  i64 lVar16;

  int *piVar17;

  i64 lVar18;

  i64 lVar19;

  int *piVar20;

  u64 uVar21;

  char cVar22;

  u8 *puVar23;

  u8 *puVar24;

  u8 uVar25;

  u64 uVar26;

  u8 auStack_1d8 [8];

  u8 auStack_1d0 [24];

  u32 local_1b8;

  u16 local_1a8;

  i64 local_198;

  i64 local_190;

  u32 local_188;

  u8 local_184;

  int local_180;

  u64 local_178;

  u64 uStack_170;

  u64 local_168;

  u64 uStack_160;

  i64 local_158;

  i64 lStack_150;

  i64 local_148;

  i64 lStack_140;

  u64 local_138;

  u64 local_130;

  u64 uStack_128;

  u32 local_120;

  u64 local_11c;

  u16 local_114;

  u8 local_112;

  i64 local_108 [5];

  u8 local_e0 [32];

  u32 local_c0;

  u32 local_bc;

  int local_b8 [4];

  u64 local_a8;

  u64 uStack_a0;

  u64 local_98;

  u64 local_90;

  u64 uStack_88;

  u64 local_80;

  u64 uStack_78;

  u64 local_70;

  u64 uStack_68;

  u64 local_60;

  u64 uStack_58;

  u64 local_50;

  

  puVar24 = auStack_1d8;

  local_50 = g_stack_cookie ^ (u64)auStack_1d8;

  lVar19 = 0;

  local_90 = 0;

  uStack_88 = 0;

  local_b8[1] = 0x10;

  local_98 = param_2;

  lVar13 = VM_CALL()(param_2,&local_90,local_b8 + 1);

  puVar23 = auStack_1d8;

  if (lVar13 == -1) goto label_140007cc3;

  if (local_90._4_1_ != '\x7f') {

    VM_CALL()();

    puVar23 = auStack_1d8;

    goto label_140007cc3;

  }

  local_80 = 0;

  uStack_78 = 0;

  local_b8[2] = 0x10;

  VM_CALL()(lVar13,&local_80,local_b8 + 2);

  local_190 = -1;

  local_188 = 0;

  local_184 = 0;

  local_180 = 0;

  local_178 = 0;

  uStack_170 = 0;

  local_168 = 0;

  uStack_160 = 0;

  local_158 = 0;

  lStack_150 = 0;

  local_148 = 0;

  lStack_140 = 0;

  local_138 = 0;

  local_130 = 0;

  uStack_128 = 0;

  local_120 = 0;

  local_11c = 0;

  local_114 = 0;

  local_112 = 0;

  local_198 = lVar13;

  puVar14 = (u16 *)fn_140014810(param_1 + 0x20,&local_98);

  local_1a8 = *puVar14;

  local_188 = CONCAT22(local_1a8,(u16)local_188);

  local_184 = 0x3afb < local_1a8;

  iVar8 = local_80._4_4_;

  local_180 = local_80._4_4_;

  piVar20 = *(int **)(param_1 + 0x98);

  piVar1 = *(int **)(param_1 + 0xa0);

  piVar17 = piVar20;

  if (piVar20 != piVar1) {

    do {

      if (piVar17[1] == local_80._4_4_) {

        iVar12 = *piVar17;

        cVar22 = (char)iVar12;

        if ((cVar22 != '\n') && (cVar22 != '\x7f')) {

          cVar9 = (char)((uint)iVar12 >> 8);

          if (cVar22 == -0x40) {

            if (cVar9 != -0x58) goto label_140007999;

          }

          else if ((cVar22 != -0x54) || (0xf < (u8)(cVar9 - 0x10U))) goto label_140007999;

        }

      }

      piVar17 = piVar17 + 10;

    } while (piVar17 != piVar1);

label_140007986:

    if (piVar20[1] != local_80._4_4_) goto code_r0x00014000798c;

    iVar12 = *piVar20;

label_140007999:

    if (iVar12 == 0) goto label_14000799d;

    goto label_1400079bb;

  }

label_14000799d:

  if ((bool)local_184) {

    piVar20 = *(int **)(param_1 + 0x78);

  }

  else {

    piVar20 = (int *)(param_1 + 0x90);

  }

  iVar12 = *piVar20;

  if (iVar12 == 0) {

    iVar12 = **(int **)(param_1 + 0x78);

  }

label_1400079bb:

  if ((bool)local_184) {

label_140007ab9:

    uVar4 = local_1a8;

    lVar16 = VM_CALL()(2,1,6);

    lVar19 = lVar13;

    local_190 = lVar16;

    if (lVar16 == -1) goto label_140007d19;

    local_c0 = 1;

    VM_CALL()(lVar13,0x8004667e,&local_c0);

    VM_CALL()(lVar16,0x8004667e,&local_c0);

    local_bc = 1;

    local_1b8 = 4;

    VM_CALL()(lVar13,6,1,&local_bc);

    local_1b8 = 4;

    VM_CALL()(lVar16,6,1);

    uStack_a0 = 0;

    local_a8 = 2;

    uVar10 = VM_CALL()(uVar4);

    local_a8 = (((u64)(iVar12) << 32) | (u32)(CONCAT22(uVar10,(u16))local_a8));

    iVar12 = VM_CALL()(lVar16,&local_a8,0x10);

    puVar24 = auStack_1d8;

    lVar19 = lVar16;

    if ((iVar12 != -1) ||

       (iVar11 = VM_CALL()(), puVar24 = auStack_1d8, iVar11 != 0x2733))

    goto label_140007cfc;

    uVar25 = 1;

    local_188 = /* CONCAT31 */ (local_188._1_3_,1);

    puVar24 = auStack_1d8;

label_140007ba4:

    if (*(u64 *)(param_1 + 0x40) <= *(i64 *)(param_1 + 0x50) + 1U) {

      *(u64 *)(puVar24 + -8) = 0x140007bba;

      fn_140018df0(param_1 + 0x30);

    }

    uVar21 = *(i64 *)(param_1 + 0x40) - 1;

    *(u64 *)(param_1 + 0x48) = *(u64 *)(param_1 + 0x48) & uVar21;

    uVar26 = *(i64 *)(param_1 + 0x50) + *(i64 *)(param_1 + 0x48);

    uVar21 = uVar21 & uVar26;

    if (*(i64 *)(*(i64 *)(param_1 + 0x38) + uVar21 * 8) == 0) {

      *(u64 *)(puVar24 + -8) = 0x140007be5;

      uVar15 = malloc(0x88);

      *(u64 *)(*(i64 *)(param_1 + 0x38) + uVar21 * 8) = uVar15;

    }

    lVar7 = lStack_140;

    lVar6 = local_148;

    lVar5 = lStack_150;

    lVar18 = local_158;

    plVar2 = *(i64 **)

              (*(i64 *)(param_1 + 0x38) + (*(i64 *)(param_1 + 0x40) - 1U & uVar26) * 8);

    *plVar2 = lVar13;

    plVar2[1] = lVar19;

    *(u8 *)(plVar2 + 2) = uVar25;

    *(u8 *)((i64)plVar2 + 0x11) = 0;

    *(u16 *)((i64)plVar2 + 0x12) = *(u16 *)(puVar24 + 0x30);

    *(u8 *)((i64)plVar2 + 0x14) = puVar24[0x54];

    *(int *)(plVar2 + 3) = iVar8;

    lVar19 = *(i64 *)(puVar24 + 0x70);

    *(u64 *)(puVar24 + 0x70) = 0;

    lVar13 = *(i64 *)(puVar24 + 0x68);

    *(u64 *)(puVar24 + 0x68) = 0;

    lVar16 = *(i64 *)(puVar24 + 0x60);

    *(u64 *)(puVar24 + 0x60) = 0;

    plVar2[4] = lVar16;

    plVar2[5] = lVar13;

    plVar2[6] = lVar19;

    lStack_150 = 0;

    local_158 = 0;

    lVar19 = *(i64 *)(puVar24 + 0x78);

    *(u64 *)(puVar24 + 0x78) = 0;

    plVar2[7] = lVar19;

    plVar2[8] = lVar18;

    plVar2[9] = lVar5;

    local_138 = 0;

    lStack_140 = 0;

    local_148 = 0;

    plVar2[10] = lVar6;

    plVar2[0xb] = lVar7;

    plVar2[0xc] = 0;

    plVar2[0xd] = 0;

    plVar2[0xe] = 0;

    *(u32 *)(plVar2 + 0xf) = 0;

    *(u64 *)((i64)plVar2 + 0x7c) = 0;

    *(u16 *)((i64)plVar2 + 0x84) = 0;

    *(u8 *)((i64)plVar2 + 0x86) = 0;

    *(i64 *)(param_1 + 0x50) = *(i64 *)(param_1 + 0x50) + 1;

  }

  else {

    *(int *)(param_1 + 0x90) = iVar12;

    lVar16 = param_1 + 0x1d8;

    local_108[4] = lVar16;

    iVar11 = mutex_lock(lVar16);

    if (iVar11 != 0) {

                    

      fn_14001a120(5);

    }

    if (*(int *)(param_1 + 0x224) == 0x7fffffff) {

      *(u32 *)(param_1 + 0x224) = 0x7ffffffe;

                    

      fn_14001a120(6);

    }

    local_70 = 0;

    uStack_68 = 0;

    local_60 = 0;

    uStack_58 = 0;

    local_b8[0] = iVar12;

    VM_CALL()(2,local_b8,&local_70);

    local_108[0] = 0;

    local_108[1] = 0;

    local_108[2] = 0;

    local_108[3] = 0;

    uVar15 = strlen(&local_70);

    fn_1400162d0(local_108,&local_70,uVar15);

    uVar15 = fn_140006fd0(local_e0,local_108);

    fn_140014f70(param_1 + 0x248,uVar15);

    wstring_free(local_e0);

    if ((u64)local_108[3] < 0x10) {

label_140007aac:

      mutex_unlock(lVar16);

      goto label_140007ab9;

    }

    uVar21 = local_108[3] + 1;

    lVar18 = local_108[0];

    if (uVar21 < 0x1000) {

label_140007aa6:

      free(lVar18,uVar21);

      goto label_140007aac;

    }

    lVar18 = *(i64 *)(local_108[0] + -8);

    if ((local_108[0] - lVar18) - 8U < 0x20) {

      uVar21 = local_108[3] + 0x28;

      goto label_140007aa6;

    }

    pcVar3 = (void *)swi(0x29);

    (*pcVar3)(5);

    puVar24 = auStack_1d0;

label_140007cfc:

    uVar25 = 0;

    puVar24[0x50] = 0;

    if (iVar12 != -1) goto label_140007ba4;

    *(u64 *)(puVar24 + -8) = 0x140007d16;

    VM_CALL()(lVar13);

label_140007d19:

    *(u64 *)(puVar24 + -8) = 0x140007d1f;

    VM_CALL()(lVar19);

  }

  *(u64 *)(puVar24 + -8) = 0x140007cc3;

  fn_140009440(puVar24 + 0x40);

  puVar23 = puVar24;

label_140007cc3:

  *(u64 *)(puVar23 + -8) = 0x140007cd2;

  return;

code_r0x00014000798c:

  piVar20 = piVar20 + 10;

  if (piVar20 == piVar1) goto label_14000799d;

  goto label_140007986;

}


/* ════════════════════════════════════════════════════════════
 * transform_round_5
 * Original: fn_140008100  (0x140008100)
 * ════════════════════════════════════════════════════════════ */

// KOPacketLogger function at 0x140008100






void fn_140007ed0(i64 param_1,u64 *param_2,u64 param_3)



{

  i64 lVar1;

  u64 uVar2;

  int iVar3;

  i64 lVar4;

  u64 *puVar5;

  u64 uVar6;

  u64 uVar7;

  u64 unaff_RBX;

  u64 uVar8;

  u64 unaff_RBP;

  u64 unaff_RSI;

  i64 lVar9;

  u64 unaff_RDI;

  u64 uVar10;

  char cVar11;

  u64 unaff_R13;

  i64 lVar12;

  i64 *plVar13;

  u64 auStackX_8 [4];

  u64 uStack_20;

  

  uStack_20 = 0x140007ee0;

  lVar4 = fn_1400338b0();

  lVar4 = -lVar4;

  *(u64 *)(&stack0x00004028 + lVar4) =

       g_stack_cookie ^ (u64)(&stack0xffffffffffffffe8 + lVar4);

  cVar11 = (char)param_3;

  puVar5 = param_2;

  if (cVar11 == '\0') {

    puVar5 = param_2 + 1;

  }

  uVar2 = *puVar5;

  *(u64 *)((i64)&uStack_20 + lVar4) = 0x140007f24;

  iVar3 = VM_CALL()(uVar2,&stack0x00000028 + lVar4,0x4000,0);

  if (iVar3 != 0) {

    if (-1 < iVar3) {

      *(u64 *)(&stack0x00004090 + lVar4) = unaff_RBX;

      *(u64 *)(&stack0x00004050 + lVar4) = unaff_RBP;

      *(u64 *)(&stack0x00004048 + lVar4) = unaff_RSI;

      *(u64 *)(&stack0x00004038 + lVar4) = unaff_R13;

      lVar12 = 0x20;

      if (cVar11 == '\0') {

        lVar12 = 0x38;

      }

      plVar13 = (i64 *)(lVar12 + (i64)param_2);

      lVar12 = 0x28;

      if (cVar11 == '\0') {

        lVar12 = 0x40;

      }

      *(i64 *)((i64)auStackX_8 + lVar4 + 0x10) = lVar12;

      uVar2 = *(u64 *)(lVar12 + (i64)param_2);

      *(u64 *)((i64)&uStack_20 + lVar4) = 0x140007fa6;

      buffer_append(plVar13,uVar2,&stack0x00000028 + lVar4,(i64)iVar3);

      lVar12 = *(i64 *)(lVar12 + (i64)param_2);

      lVar9 = *plVar13;

      if (lVar12 != lVar9) {

        *(u64 *)(&stack0x00004040 + lVar4) = unaff_RDI;

        uVar10 = 0;

        do {

          uVar7 = (lVar12 - lVar9) - uVar10;

          if (uVar7 < 2) break;

          lVar1 = lVar9 + uVar10;

          if ((*(char *)(lVar9 + uVar10) == -0x56) && (*(char *)(lVar1 + 1) == 'U')) {

            if (uVar7 < 4) break;

            uVar6 = (u64)*(u16 *)(lVar1 + 2);

            if (0x1ff9 < uVar6 - 1) goto label_140008051;

            uVar8 = uVar6 + 6;

            if (uVar7 < uVar8) break;

            if ((*(char *)(uVar6 + 4 + lVar1) != 'U') || (*(char *)(uVar6 + 5 + lVar1) != -0x56))

            goto label_140008051;

            *(u64 *)((i64)auStackX_8 + lVar4) = uVar8;

            *(u64 *)((i64)&uStack_20 + lVar4) = 0x14000804f;

            fn_140008120(param_1,param_2,param_3 & 0xff);

          }

          else {

label_140008051:

            uVar7 = uVar10 + 2;

            uVar6 = uVar7;

            for (uVar8 = 1;

                (uVar6 < (u64)(lVar12 - lVar9) &&

                ((*(char *)(uVar10 + lVar9 + uVar8) != -0x56 ||

                 (*(char *)(uVar10 + 1 + lVar9 + uVar8) != 'U')))); uVar8 = uVar8 + 1) {

              uVar6 = uVar7 + uVar8;

            }

            *(u64 *)((i64)auStackX_8 + lVar4) = uVar8;

            *(u64 *)((i64)&uStack_20 + lVar4) = 0x14000808e;

            fn_140007dc0(uVar7,param_2,param_3 & 0xff);

            LOCK();

            *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + (int)uVar8;

            UNLOCK();

          }

          lVar12 = plVar13[1];

          uVar10 = uVar10 + uVar8;

          lVar9 = *plVar13;

        } while (uVar10 < (u64)(lVar12 - lVar9));

        if (uVar10 != 0) {

          lVar12 = lVar12 - (lVar9 + uVar10);

          *(u64 *)((i64)&uStack_20 + lVar4) = 0x1400080c7;

          memmove(lVar9,lVar9 + uVar10,lVar12);

          *(i64 *)(*(i64 *)((i64)auStackX_8 + lVar4 + 0x10) + (i64)param_2) =

               lVar9 + lVar12;

        }

      }

      goto label_1400080fc;

    }

    *(u64 *)((i64)&uStack_20 + lVar4) = 0x140007f33;

    iVar3 = VM_CALL()();

    if (iVar3 == 0x2733) goto label_1400080fc;

  }

  *(u8 *)((i64)param_2 + 0x11) = 1;

label_1400080fc:

  *(u64 *)((i64)&uStack_20 + lVar4) = 0x14000810c;

  return;

}


/* ════════════════════════════════════════════════════════════
 * transform_round_6
 * Original: fn_140008690  (0x140008690)
 * ════════════════════════════════════════════════════════════ */

// KOPacketLogger function at 0x140008690






char fn_140008600(i64 param_1,u64 param_2)



{

  i64 lVar1;

  i64 lVar2;

  void *pcVar3;

  char cVar4;

  int iVar5;

  u64 uVar6;

  u64 uVar7;

  u32 *puVar8;

  u16 *puVar9;

  i64 lVar10;

  u64 *****pppppuVar11;

  u64 uVar12;

  u8 *puVar13;

  i64 lVar14;

  u8 auStack_138 [8];

  u8 auStack_130 [24];

  i64 local_118;

  u64 uStack_110;

  u64 local_108;

  u64 local_100;

  u64 ****local_f8 [2];

  u64 local_e8;

  u64 local_e0;

  i64 local_d8;

  u32 local_d0;

  u32 uStack_cc;

  u32 uStack_c8;

  u32 uStack_c4;

  u32 local_c0;

  u32 uStack_bc;

  u32 uStack_b8;

  u32 uStack_b4;

  u8 local_b0 [32];

  u8 local_90 [32];

  u32 local_70 [2];

  u64 local_68;

  u64 uStack_60;

  u64 local_58;

  u64 uStack_50;

  u64 local_48;

  

  puVar13 = auStack_138;

  local_48 = g_stack_cookie ^ (u64)auStack_138;

  cVar4 = fn_140008aa0(param_2,param_1 + 0x98);

  if (cVar4 != '\0') {

    lVar1 = param_1 + 0x1d8;

    local_d8 = lVar1;

    iVar5 = mutex_lock(lVar1);

    if (iVar5 != 0) {

                    

      fn_14001a120(5);

    }

    if (*(int *)(param_1 + 0x224) == 0x7fffffff) {

      *(u32 *)(param_1 + 0x224) = 0x7ffffffe;

                    

      fn_14001a120(6);

    }

    *(u64 *)(param_1 + 0x278) = 0;

    if (*(u64 *)(param_1 + 0x280) < 8) {

      puVar9 = (u16 *)(param_1 + 0x268);

    }

    else {

      puVar9 = *(u16 **)(param_1 + 0x268);

    }

    *puVar9 = 0;

    lVar2 = *(i64 *)(param_1 + 0xa0);

    for (lVar14 = *(i64 *)(param_1 + 0x98); puVar13 = auStack_138, lVar14 != lVar2;

        lVar14 = lVar14 + 0x28) {

      if (*(i64 *)(param_1 + 0x278) != 0) {

        string_find(param_1 + 0x268,&g_dat_140043d38,2);

      }

      local_70[0] = *(u32 *)(lVar14 + 4);

      local_68 = 0;

      uStack_60 = 0;

      local_58 = 0;

      uStack_50 = 0;

      VM_CALL()(2,local_70,&local_68,0x20);

      local_118 = 0;

      uStack_110 = 0;

      local_108 = 0;

      local_100 = 0;

      uVar6 = strlen(&local_68);

      fn_1400162d0(&local_118,&local_68,uVar6);

      uVar6 = fn_140006fd0(local_90,&local_118);

      uVar7 = fn_140006fd0(local_b0,lVar14 + 8);

      puVar8 = (u32 *)string_find(uVar7,&g_dat_140043d40,1);

      local_d0 = *puVar8;

      uStack_cc = puVar8[1];

      uStack_c8 = puVar8[2];

      uStack_c4 = puVar8[3];

      local_c0 = puVar8[4];

      uStack_bc = puVar8[5];

      uStack_b8 = puVar8[6];

      uStack_b4 = puVar8[7];

      *(u64 *)(puVar8 + 4) = 0;

      *(u64 *)(puVar8 + 6) = 7;

      *(u16 *)puVar8 = 0;

      fn_1400169c0(local_f8,local_c0,&local_d0,uVar6);

      pppppuVar11 = local_f8;

      if (7 < local_e0) {

        pppppuVar11 = (u64 *****)local_f8[0];

      }

      string_find(param_1 + 0x268,pppppuVar11,local_e8);

      wstring_free(local_f8);

      wstring_free(&local_d0);

      wstring_free(local_b0);

      wstring_free(local_90);

      if (0xf < local_100) {

        uVar12 = local_100 + 1;

        lVar10 = local_118;

        if (0xfff < uVar12) {

          lVar10 = *(i64 *)(local_118 + -8);

          if (0x1f < (local_118 - lVar10) - 8U) {

            pcVar3 = (void *)swi(0x29);

            (*pcVar3)(5);

            puVar13 = auStack_130;

            break;

          }

          uVar12 = local_100 + 0x28;

        }

        free(lVar10,uVar12);

      }

    }

    *(u64 *)(puVar13 + -8) = 0x14000883d;

    mutex_unlock(lVar1);

  }

  *(u64 *)(puVar13 + -8) = 0x14000884d;

  return cVar4;

}


/* ════════════════════════════════════════════════════════════
 * transform_round_7
 * Original: fn_140009100  (0x140009100)
 * ════════════════════════════════════════════════════════════ */

// KOPacketLogger function at 0x140009100






void fn_140008dd0(i64 param_1)



{

  i64 **pplVar1;

  i64 *plVar2;

  i64 lVar3;

  u64 uVar4;

  i64 lVar5;

  void *pcVar6;

  char cVar7;

  int iVar8;

  i64 lVar9;

  u64 uVar10;

  u64 uVar11;

  i64 *plVar12;

  u8 *puVar13;

  u8 *puVar14;

  u32 extraout_XMM0_Da;

  u64 uStack_f0;

  u8 auStack_e8 [8];

  u8 auStack_e0 [24];

  i64 *local_c8;

  u8 local_c0;

  u8 local_b8;

  i64 local_a8;

  i64 lStack_a0;

  i64 local_98;

  i64 local_90;

  i64 lStack_88;

  i64 local_80;

  i64 *local_78;

  i64 lStack_70;

  i64 local_68;

  u64 uStack_60;

  i64 local_58;

  u64 local_50;

  

  puVar14 = auStack_e8;

  puVar13 = auStack_e8;

  local_50 = g_stack_cookie ^ (u64)auStack_e8;

  local_78 = (i64 *)0x0;

  lStack_70 = 0;

  plVar12 = (i64 *)0x0;

  local_68 = 0;

  uStack_60 = 0;

  local_58 = 0;

  local_78 = (i64 *)malloc(0x10);

  local_78[1] = 0;

  *local_78 = (i64)&local_78;

  iVar8 = mutex_lock(param_1 + 0x160);

  if (iVar8 != 0) {

                    

    fn_14001a120(5);

  }

  iVar8 = *(int *)(param_1 + 0x1ac);

  if (iVar8 == 0x7fffffff) {

label_14000918d:

    *(int *)(param_1 + 0x1ac) = iVar8 + -1;

                    

    *(undefined **)(puVar14 + -8) = &UNK_14000919f;

    fn_14001a120(6);

  }

  if (*(i64 *)(param_1 + 0x1d0) == 0) {

    mutex_unlock(param_1 + 0x160);

  }

  else {

    pplVar1 = (i64 **)(param_1 + 0x1b0);

    if (&local_78 != pplVar1) {

      plVar2 = *pplVar1;

      *pplVar1 = local_78;

      if (plVar2 != (i64 *)0x0) {

        *plVar2 = (i64)&local_78;

      }

      if (*pplVar1 != (i64 *)0x0) {

        **pplVar1 = (i64)pplVar1;

      }

      lVar9 = *(i64 *)(param_1 + 0x1b8);

      *(i64 *)(param_1 + 0x1b8) = lStack_70;

      lVar3 = *(i64 *)(param_1 + 0x1c0);

      *(i64 *)(param_1 + 0x1c0) = local_68;

      uVar4 = *(u64 *)(param_1 + 0x1c8);

      *(u64 *)(param_1 + 0x1c8) = uStack_60;

      lVar5 = *(i64 *)(param_1 + 0x1d0);

      *(i64 *)(param_1 + 0x1d0) = local_58;

      local_78 = plVar2;

      lStack_70 = lVar9;

      local_68 = lVar3;

      uStack_60 = uVar4;

      local_58 = lVar5;

    }

    mutex_unlock(param_1 + 0x160);

    if (*(i64 *)(param_1 + 0x50) != 0) {

      uVar10 = *(u64 *)(param_1 + 0x48);

      uVar4 = *(i64 *)(param_1 + 0x50) + uVar10;

      do {

        plVar2 = *(i64 **)

                  (*(i64 *)(param_1 + 0x38) + (*(i64 *)(param_1 + 0x40) - 1U & uVar10) * 8

                  );

        if ((((*(char *)((i64)plVar2 + 0x14) == '\0') &&

             (*(char *)((i64)plVar2 + 0x11) == '\0')) && ((char)plVar2[2] == '\0')) &&

           ((char)plVar2[0xf] != '\0')) {

          plVar12 = plVar2;

        }

        uVar10 = uVar10 + 1;

      } while (uVar10 != uVar4);

      if ((plVar12 != (i64 *)0x0) && (local_58 != 0)) {

        uVar4 = local_58 + uStack_60;

        uVar10 = uStack_60;

        do {

          plVar2 = *(i64 **)(lStack_70 + (local_68 - 1U & uVar10) * 8);

          local_90 = 0;

          lStack_88 = 0;

          local_80 = 0;

          if (*(char *)((i64)plVar12 + 0x7a) != '\0') {

            *(u8 *)((i64)plVar12 + 0x86) = 1;

            cVar7 = '\x01';

            if (*(u8 *)((i64)plVar12 + 0x85) < 0xfa) {

              cVar7 = *(u8 *)((i64)plVar12 + 0x85) + 1;

            }

            *(char *)((i64)plVar12 + 0x85) = cVar7;

            fn_140018140(&local_90,0,(i64)plVar12 + 0x85);

          }

          lVar9 = *plVar2;

          buffer_append(&local_90,lStack_88,lVar9,plVar2[1] - lVar9);

          local_a8 = 0;

          lStack_a0 = 0;

          local_98 = 0;

          local_c8 = &local_a8;

          cVar7 = cipher_block_b(local_90,lStack_88 - local_90,1,plVar12 + 0xd);

          if (cVar7 != '\0') {

            if (lStack_a0 != local_a8) {

              if ((char)plVar12[2] == '\0') {

                local_c8 = plVar12;

                fn_140007d40(extraout_XMM0_Da,plVar12[1]);

              }

              else {

                buffer_append(plVar12 + 10,plVar12[0xb]);

              }

            }

            local_b8 = 1;

            local_c0 = *(u8 *)((i64)plVar12 + 0x7a);

            local_c8 = plVar12;

            fn_1400091b0(param_1,1,local_a8,lStack_a0 - local_a8);

            LOCK();

            *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + 1;

            UNLOCK();

            if (local_a8 == 0) goto label_140009136;

            uVar11 = local_98 - local_a8;

            lVar9 = local_a8;

            if (uVar11 < 0x1000) {

label_140009125:

              free(lVar9,uVar11);

              local_a8 = 0;

              lStack_a0 = 0;

              local_98 = 0;

              goto label_140009136;

            }

            if ((local_a8 - *(i64 *)(local_a8 + -8)) - 8U < 0x20) {

              uVar11 = uVar11 + 0x27;

              lVar9 = *(i64 *)(local_a8 + -8);

              goto label_140009125;

            }

label_14000917f:

            pcVar6 = (void *)swi(0x29);

            (*pcVar6)(5);

            puVar13 = auStack_e0;

label_140009186:

            pcVar6 = (void *)swi(0x29);

            iVar8 = (*pcVar6)(5);

            puVar14 = puVar13 + 8;

            goto label_14000918d;

          }

          if (local_a8 != 0) {

            uVar11 = local_98 - local_a8;

            lVar9 = local_a8;

            if (0xfff < uVar11) {

              if (0x1f < (local_a8 - *(i64 *)(local_a8 + -8)) - 8U) goto label_14000917f;

              uVar11 = uVar11 + 0x27;

              lVar9 = *(i64 *)(local_a8 + -8);

            }

            goto label_140009125;

          }

label_140009136:

          if (local_90 != 0) {

            uVar11 = local_80 - local_90;

            lVar9 = local_90;

            if (0xfff < uVar11) {

              if (0x1f < (local_90 - *(i64 *)(local_90 + -8)) - 8U) goto label_140009186;

              uVar11 = uVar11 + 0x27;

              lVar9 = *(i64 *)(local_90 + -8);

            }

            free(lVar9,uVar11);

          }

          uVar10 = uVar10 + 1;

        } while (uVar10 != uVar4);

      }

    }

  }

  fn_140016460(&local_78);

  plVar12 = local_78;

  local_78 = (i64 *)0x0;

  free(plVar12,0x10);

  return;

}


/* ════════════════════════════════════════════════════════════
 * transform_round_8
 * Original: fn_140009670  (0x140009670)
 * ════════════════════════════════════════════════════════════ */

// KOPacketLogger function at 0x140009670










u64 fn_1400095b0(void)



{

  u8 uVar1;

  uint uVar2;

  char cVar3;

  int iVar4;

  u64 uVar5;

  i64 lVar6;

  i64 *plVar7;

  u64 *puVar8;

  undefined *puVar9;

  bool bVar10;

  u8 auStack_288 [32];

  int *local_268;

  u64 *local_260;

  i64 local_258;

  i64 local_248;

  u64 uStack_240;

  u32 local_238;

  u32 uStack_234;

  u32 uStack_230;

  u32 uStack_22c;

  u8 local_228 [32];

  u64 *local_208;

  int local_200 [2];

  u64 local_1f8;

  u64 uStack_1f0;

  i64 local_1e8;

  u64 local_1e0;

  u8 local_1d8 [416];

  u64 local_38;

  

  local_38 = g_stack_cookie ^ (u64)auStack_288;

  local_200[1] = 0;

  fn_1400099c0(&g_dat_14004fb70);

  g_app_state = 3;

  g_dat_14004ff28 = 0;

  puVar8 = &g_dat_14004ff18;

  if (7 < g_dat_14004ff30) {

    puVar8 = g_dat_14004ff18;

  }

  *(u16 *)puVar8 = 0;

  uStack_1f0 = 0;

  local_1e8 = 0;

  local_1e0 = 7;

  local_1f8 = 0;

  cVar3 = network_setup(&g_dat_14004fb98,&local_1f8);

  if (cVar3 != '\0') {

    g_connected_mode_flag = 1;

    string_set(&g_dat_14004fe70,&g_dat_140043d48,5);

    g_app_state = 1;

    uVar5 = 1;

    goto label_140009979;

  }

  bVar10 = local_1e8 != 0;

  if (bVar10) {

    uVar5 = fn_140015160(local_228,&local_1f8);

  }

  else {

    uVar5 = wstring_from_multibyte(&local_248,&g_dat_140043d58);

  }

  fn_140014f70(&g_dat_14004ff18,uVar5);

  if (bVar10) {

    wstring_free(local_228);

  }

  else {

    wstring_free(&local_248);

  }

  local_208 = (u64 *)0x0;

  uVar5 = VM_CALL()();

  iVar4 = VM_CALL()(uVar5,8,&local_208);

  if (iVar4 == 0) {

label_14000995e:

    uVar5 = 0x2f;

    puVar9 = &g_dat_140043d80;

label_140009972:

    string_set(&g_dat_14004ff18,puVar9,uVar5);

  }

  else {

    local_200[0] = 0;

    local_200[1] = 4;

    local_268 = local_200 + 1;

    iVar4 = VM_CALL()(local_208,0x14,local_200,4);

    if ((iVar4 == 0) || (local_200[0] == 0)) {

      VM_CALL()(local_208);

      goto label_14000995e;

    }

    VM_CALL()(local_208);

    memset(local_1d8,0,0x198);

    iVar4 = VM_CALL()(0x202,local_1d8);

    if (iVar4 != 0) {

      uVar5 = 0x15;

      puVar9 = &g_dat_1400437e8;

      goto label_140009972;

    }

    g_dat_14004fb90 = 1;

    string_find(&g_dat_14004ff18,&g_dat_140043de0,0x29);

    cVar3 = detect_npcap();

    if (cVar3 != '\0') {

      puVar9 = &g_dat_140043e38;

      uVar5 = 5;

label_140009803:

      string_set(&g_dat_14004fe70,puVar9,uVar5);

      uVar1 = g_dat_14004fe61;

      LOCK();

      g_dat_14004fe60 = 0;

      UNLOCK();

      LOCK();

      g_dat_14004fe61 = 0;

      UNLOCK();

      local_208 = (u64 *)malloc(8,uVar1);

      *local_208 = &g_dat_14004fb70;

      local_260 = &uStack_240;

      local_268 = (int *)((u64)local_268 & 0xffffffff00000000);

      lVar6 = fn_140020eec(0,0,&label_140016d60,local_208);

      uVar2 = uStack_240._4_4_;

      local_248 = lVar6;

      if (lVar6 == 0) {

        uStack_240 = (u64)uStack_240._4_4_ << 0x20;

                    

        fn_14001a120(6);

      }

      if (g_dat_14004fe58 != 0) {

                    

        fn_140024db4();

      }

      g_dat_14004fe58 = (int)uStack_240;

      local_248 = 0;

      uStack_240 = 0;

      _DAT_14004fe5c = uVar2;

      g_app_state = 1;

      _DAT_14004fe50 = lVar6;

      if (0x7ffffffffffffffeU - g_dat_14004fe80 < 10) {

                    

        abort_overflow();

      }

      local_260 = &g_dat_14004fe70;

      if (7 < g_dat_14004fe88) {

        local_260 = g_dat_14004fe70;

      }

      local_258 = g_dat_14004fe80;

      local_268 = (int *)0xa;

      string_array_init(local_228);

      plVar7 = (i64 *)string_find(local_228,&g_dat_140043ed8,0x1e);

      local_248 = *plVar7;

      uStack_240 = plVar7[1];

      local_238 = (u32)plVar7[2];

      uStack_234 = *(u32 *)((i64)plVar7 + 0x14);

      uStack_230 = (u32)plVar7[3];

      uStack_22c = *(u32 *)((i64)plVar7 + 0x1c);

      plVar7[2] = 0;

      plVar7[3] = 7;

      *(u16 *)plVar7 = 0;

      fn_140014f70(&g_dat_14004ff18,&local_248);

      wstring_free(&local_248);

      wstring_free(local_228);

      uVar5 = 1;

      goto label_140009979;

    }

    lVar6 = VM_CALL()(2,3,0);

    if (lVar6 != -1) {

      VM_CALL()(lVar6);

      puVar9 = &g_dat_140043ec0;

      uVar5 = 10;

      goto label_140009803;

    }

    string_set(&g_dat_14004ff18,&g_dat_140043e50,0x34);

    fn_1400099c0(&g_dat_14004fb70);

  }

  uVar5 = 0;

label_140009979:

  wstring_free(&local_1f8);

  return uVar5;

}

