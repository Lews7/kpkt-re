/* setup.c
 * /* Network setup and configuration */
 *
 * Reconstructed from Ghidra decompilation of KOPacketLogger.exe
 * Themida/WinLicense protected — VM stubs marked as VM_CALL()
 */

#include "../include/types.h"
#include "../include/capture.h"
#include "../include/connection.h"
#include "../include/globals.h"
#include <string.h>
#include <stdio.h>

/* ════════════════════════════════════════════════════════════
 * network_setup
 * Original: fn_140005870  (0x140005870)
 * ════════════════════════════════════════════════════════════ */

u64 network_setup(u8 *param_1,u64 *param_2)



{

  void *pcVar1;

  char cVar2;

  u16 uVar3;

  int iVar4;

  u32 uVar5;

  u64 uVar6;

  u64 uVar7;

  u64 *puVar8;

  u32 *puVar9;

  u64 *puVar10;

  u16 *puVar11;

  u8 *puVar12;

  i64 lVar13;

  u8 *puVar14;

  u64 *puVar15;

  i64 lVar16;

  u16 uVar17;

  u8 auStack_318 [8];

  u8 auStack_310 [32];

  u64 local_2f0;

  u64 *local_2e8;

  u32 local_2e0;

  u32 uStack_2dc;

  u32 uStack_2d8;

  u32 uStack_2d4;

  u32 local_2d0;

  u32 uStack_2cc;

  u32 uStack_2c8;

  u32 uStack_2c4;

  u8 local_2c0 [32];

  u8 local_2a0 [40];

  u8 *local_278;

  u32 local_270;

  u32 local_26c;

  u32 local_268;

  u32 local_264;

  u64 local_260;

  u64 uStack_258;

  u64 local_250;

  u64 local_248;

  u64 local_240;

  u64 uStack_238;

  u64 local_230;

  u64 uStack_228;

  u64 local_220;

  u64 uStack_218;

  u8 local_208 [416];

  u64 local_68;

  u64 uStack_60;

  u64 local_58;

  u64 uStack_50;

  u64 local_48;

  

  puVar14 = auStack_318;

  local_48 = g_stack_cookie ^ (u64)auStack_318;

  local_2e8 = param_2;

  cipher_block_c();

  *(u32 *)(param_1 + 0x288) = 2;

  puVar15 = (u64 *)(param_1 + 0x290);

  *(u64 *)(param_1 + 0x2a0) = 0;

  puVar8 = puVar15;

  if (7 < *(u64 *)(param_1 + 0x2a8)) {

    puVar8 = (u64 *)*puVar15;

  }

  *(u16 *)puVar8 = 0;

  memset(local_208,0,0x198);

  iVar4 = VM_CALL()(0x202,local_208);

  if (iVar4 == 0) {

    *param_1 = 1;

    cVar2 = enumerate_adapters(param_1 + 0x58,puVar15);

    puVar12 = auStack_318;

    if (cVar2 != '\0') {

      if (*(i64 *)(param_1 + 0x78) != *(i64 *)(param_1 + 0x80)) {

        *(i64 *)(param_1 + 0x80) = *(i64 *)(param_1 + 0x78);

      }

      local_230 = 0;

      uStack_228 = 0;

      local_220 = 0;

      uStack_218 = 0;

      local_240 = 0x200000000;

      uStack_238 = 1;

      local_278 = (u8 *)0x0;

      if (*(u64 *)(param_1 + 0x70) < 0x10) {

        puVar12 = param_1 + 0x58;

      }

      else {

        puVar12 = *(u8 **)(param_1 + 0x58);

      }

      iVar4 = VM_CALL()(puVar12,0,&local_240,&local_278);

      puVar12 = local_278;

      if (iVar4 == 0) {

        for (; puVar12 != (u8 *)0x0; puVar12 = *(u8 **)(puVar12 + 0x28)) {

          if (*(int *)(puVar12 + 4) == 2) {

            local_268 = *(u32 *)(*(i64 *)(puVar12 + 0x20) + 4);

            puVar9 = *(u32 **)(param_1 + 0x80);

            if (puVar9 == *(u32 **)(param_1 + 0x88)) {

              fn_140017ac0(param_1 + 0x78,puVar9,&local_268);

            }

            else {

              *puVar9 = local_268;

              *(i64 *)(param_1 + 0x80) = *(i64 *)(param_1 + 0x80) + 4;

            }

          }

        }

        VM_CALL()(local_278);

        if (*(i64 *)(param_1 + 0x78) != *(i64 *)(param_1 + 0x80)) {

          puVar12 = param_1 + 0x1d8;

          local_278 = puVar12;

          iVar4 = mutex_lock(puVar12);

          if (iVar4 != 0) {

                    

            fn_14001a120(5);

          }

          if (*(int *)(param_1 + 0x224) == 0x7fffffff) {

            *(u32 *)(param_1 + 0x224) = 0x7ffffffe;

                    

            fn_14001a120(6);

          }

          local_268 = **(u32 **)(param_1 + 0x78);

          local_68 = 0;

          uStack_60 = 0;

          local_58 = 0;

          uStack_50 = 0;

          VM_CALL()(2,&local_268,&local_68,0x20);

          local_260 = 0;

          uStack_258 = 0;

          uVar17 = 0;

          local_250 = 0;

          local_248 = 0;

          uVar7 = strlen(&local_68);

          fn_1400162d0(&local_260,&local_68,uVar7);

          puVar8 = (u64 *)fn_140006fd0(&local_240,&local_260);

          uVar7 = fn_140006fd0(local_2a0,param_1 + 0x58);

          puVar9 = (u32 *)string_find(uVar7,&g_dat_140043854,2);

          local_2e0 = *puVar9;

          uStack_2dc = puVar9[1];

          uStack_2d8 = puVar9[2];

          uStack_2d4 = puVar9[3];

          local_2d0 = puVar9[4];

          uStack_2cc = puVar9[5];

          uStack_2c8 = puVar9[6];

          uStack_2c4 = puVar9[7];

          *(u64 *)(puVar9 + 4) = 0;

          *(u64 *)(puVar9 + 6) = 7;

          *(u16 *)puVar9 = 0;

          fn_1400169c0(local_2c0,local_2d0,&local_2e0,puVar8);

          puVar10 = (u64 *)string_find(local_2c0,&g_dat_140043850,1);

          local_68 = *puVar10;

          uStack_60 = puVar10[1];

          local_58 = puVar10[2];

          uStack_50 = puVar10[3];

          puVar10[2] = 0;

          puVar10[3] = 7;

          *(u16 *)puVar10 = 0;

          fn_140014f70(param_1 + 0x228,&local_68);

          wstring_free(&local_68);

          wstring_free(local_2c0);

          wstring_free(&local_2e0);

          wstring_free(local_2a0);

          wstring_free(&local_240);

          if (0xf < local_248) {

            uVar6 = local_248 + 1;

            lVar13 = local_260;

            if (0xfff < uVar6) {

              lVar13 = *(i64 *)(local_260 + -8);

              if (0x1f < (local_260 - lVar13) - 8) {

                pcVar1 = (void *)swi(0x29);

                (*pcVar1)(5);

                puVar14 = auStack_310;

                goto label_140005cd8;

              }

              uVar6 = local_248 + 0x28;

            }

            free(lVar13,uVar6);

          }

          mutex_unlock(puVar12);

          puVar8 = (u64 *)&g_dat_140045808;

          param_2 = (u64 *)0x2;

          puVar15 = (u64 *)&g_dat_14004582a;

          do {

            uVar17 = *(u16 *)puVar8;

            *(u64 *)(puVar14 + -8) = 0x140005c18;

            local_278 = (u8 *)

                        VM_CALL()((u64)param_2 & 0xffffffff,1,6);

            if (local_278 != (u8 *)0xffffffffffffffff) {

              local_268 = 1;

              *(u32 *)(puVar14 + 0x20) = 4;

              *(u64 *)(puVar14 + -8) = 0x140005c4d;

              VM_CALL()(local_278,0xffff,4,&local_268);

              uStack_258 = 0;

              local_260 = (u64)param_2 & 0xffff;

              *(u64 *)(puVar14 + -8) = 0x140005c63;

              uVar3 = VM_CALL()(uVar17);

              local_260._0_4_ = CONCAT22(uVar3,(u16)local_260);

              *(u64 *)(puVar14 + -8) = 0x140005c6f;

              uVar5 = VM_CALL()(0);

              local_260 = (((u64)(uVar5) << 32) | (u32)((u32))local_260);

              *(u64 *)(puVar14 + -8) = 0x140005c86;

              iVar4 = VM_CALL()(local_278,&local_260,0x10);

              if (iVar4 != -1) {

                *(u64 *)(puVar14 + -8) = 0x140005c9a;

                iVar4 = VM_CALL()(local_278,8);

                if (iVar4 != -1) {

                  local_264 = 1;

                  *(u64 *)(puVar14 + -8) = 0x140005cb9;

                  VM_CALL()(local_278,0x8004667e,&local_264);

                  if (*(u64 **)(param_1 + 0x10) == *(u64 **)(param_1 + 0x18)) {

label_140005cd8:

                    *(u64 *)(puVar14 + -8) = 0x140005ce5;

                    fn_1400175e0(param_1 + 8);

                  }

                  else {

                    **(u64 **)(param_1 + 0x10) = local_278;

                    *(i64 *)(param_1 + 0x10) = *(i64 *)(param_1 + 0x10) + 8;

                  }

                  *(u64 *)(puVar14 + -8) = 0x140005cf2;

                  puVar11 = (u16 *)fn_140014810(param_1 + 0x20,&local_278);

                  *puVar11 = uVar17;

                  goto label_140005d02;

                }

              }

              *(u64 *)(puVar14 + -8) = 0x140005d02;

              VM_CALL()(local_278);

            }

label_140005d02:

            puVar8 = (u64 *)((i64)puVar8 + (i64)param_2);

          } while (puVar8 != puVar15);

          param_2 = *(u64 **)(puVar14 + 0x30);

          if (*(i64 *)(param_1 + 8) != *(i64 *)(param_1 + 0x10)) {

            LOCK();

            param_1[200] = 0;

            UNLOCK();

            *(u32 *)(param_1 + 0x288) = 1;

            *(u64 *)(puVar14 + -8) = 0x140005d5c;

            puVar15 = (u64 *)malloc(8);

            *puVar15 = param_1;

            *(u64 **)(puVar14 + 0x30) = puVar15;

            *(u32 **)(puVar14 + 0x28) = &local_270;

            *(u32 *)(puVar14 + 0x20) = 0;

            *(u64 *)(puVar14 + -8) = 0x140005d84;

            local_278 = (u8 *)fn_140020eec(0,0,fn_140016d30,puVar15);

            if (local_278 == (u8 *)0x0) {

              local_270 = 0;

                    

              *(u64 *)(puVar14 + -8) = 0x140005f56;

              fn_14001a120(6);

            }

            if (*(int *)(param_1 + 0xc0) != 0) {

                    

              *(undefined **)(puVar14 + -8) = &UNK_140005f7a;

              fn_140024db4();

            }

            *(u8 **)(param_1 + 0xb8) = local_278;

            *(u32 *)(param_1 + 0xc0) = local_270;

            *(u32 *)(param_1 + 0xc4) = local_26c;

            param_2[2] = 0;

            if (7 < (u64)param_2[3]) {

              param_2 = (u64 *)*param_2;

            }

            *(u16 *)param_2 = 0;

            uVar6 = /* CONCAT71 */ ((uint7)(uint3)((uint)local_26c >> 8),1);

            goto label_140005f1f;

          }

          *(u64 *)(puVar14 + -8) = 0x140005d39;

          string_set(param_1 + 0x290,&g_dat_140043cd0,0x32);

          puVar12 = puVar14;

          goto label_140005ef1;

        }

      }

      puVar8 = (u64 *)fn_140006fd0(&local_240,param_1 + 0x58);

      lVar13 = puVar8[2];

      if ((u64)(puVar8[3] - lVar13) < 0x1b) {

        local_2f0 = 0x1b;

        puVar8 = (u64 *)fn_140019480(puVar8);

      }

      else {

        puVar8[2] = lVar13 + 0x1b;

        puVar10 = puVar8;

        if (7 < (u64)puVar8[3]) {

          puVar10 = (u64 *)*puVar8;

        }

        lVar16 = 0x1b;

        if (((puVar10 < &g_dat_14004384e) &&

            (&UNK_140043817 < (u16 *)(lVar13 * 2 + (i64)puVar10))) &&

           (lVar16 = 0, &g_dat_140043818 < puVar10)) {

          lVar16 = (i64)(puVar10 + -0x28008703) >> 1;

        }

        memmove((u16 *)((i64)puVar10 + 0x36),puVar10,lVar13 * 2 + 2);

        memmove(puVar10,&g_dat_140043818,lVar16 * 2);

        memmove((u16 *)(lVar16 * 2 + (i64)puVar10),&g_dat_14004384e + lVar16 * 2,

                      (0x1b - lVar16) * 2);

      }

      local_2e0 = *(u32 *)puVar8;

      uStack_2dc = *(u32 *)((i64)puVar8 + 4);

      uStack_2d8 = *(u32 *)(puVar8 + 1);

      uStack_2d4 = *(u32 *)((i64)puVar8 + 0xc);

      local_2d0 = *(u32 *)(puVar8 + 2);

      uStack_2cc = *(u32 *)((i64)puVar8 + 0x14);

      uStack_2c8 = *(u32 *)(puVar8 + 3);

      uStack_2c4 = *(u32 *)((i64)puVar8 + 0x1c);

      puVar8[2] = 0;

      puVar8[3] = 7;

      *(u16 *)puVar8 = 0;

      fn_140014f70(puVar15,&local_2e0);

      wstring_free(&local_2e0);

      wstring_free(&local_240);

      puVar12 = auStack_318;

    }

label_140005ef1:

    puVar15 = (u64 *)(param_1 + 0x290);

    if (param_2 != puVar15) {

      if (7 < *(u64 *)(param_1 + 0x2a8)) {

        puVar15 = (u64 *)*puVar15;

      }

      uVar7 = *(u64 *)(param_1 + 0x2a0);

      *(u64 *)(puVar12 + -8) = 0x140005f15;

      string_set(param_2,puVar15,uVar7);

    }

    *(u64 *)(puVar12 + -8) = 0x140005f1d;

    uVar6 = cipher_block_c(param_1);

    puVar14 = puVar12;

  }

  else {

    uVar6 = string_set(puVar15,&g_dat_1400437e8,0x15);

    puVar14 = auStack_318;

    if (param_2 != puVar15) {

      if (7 < *(u64 *)(param_1 + 0x2a8)) {

        puVar15 = (u64 *)*puVar15;

      }

      uVar6 = string_set(param_2,puVar15,*(u64 *)(param_1 + 0x2a0));

      puVar14 = auStack_318;

    }

  }

  uVar6 = uVar6 & 0xffffffffffffff00;

label_140005f1f:

  *(u64 *)(puVar14 + -8) = 0x140005f2e;

  return uVar6;

}

