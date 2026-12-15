/* tcp_table.c
 * /* GetExtendedTcpTable connection scanner */
 *
 * Reconstructed from Ghidra decompilation of KOPacketLogger.exe
 * Themida/WinLicense protected — VM stubs marked as VM_CALL()
 */

#include "../include/types.h"
#include "../include/capture.h"
#include "../include/protocol.h"
#include "../include/connection.h"
#include <string.h>
#include <stdio.h>

/* ════════════════════════════════════════════════════════════
 * scan_tcp_connections
 * Original: fn_140009b10  (0x140009b10)
 * ════════════════════════════════════════════════════════════ */

u64 scan_tcp_connections(uint *param_1)



{

  u64 *puVar1;

  short sVar2;

  short sVar3;

  uint uVar4;

  u64 uVar5;

  void *pcVar6;

  int iVar7;

  char extraout_var;

  u64 uVar8;

  i64 lVar9;

  u64 uVar10;

  i64 lVar11;

  u8 *puVar12;

  u8 *puVar13;

  uint *puVar14;

  uint uVar15;

  uint uVar16;

  uint *puVar17;

  u64 uStack_390;

  u8 auStack_388 [8];

  u8 auStack_380 [24];

  u32 local_368;

  u32 local_360;

  u64 local_358 [3];

  uint local_340 [2];

  uint *local_338;

  i64 lStack_330;

  i64 local_328;

  uint local_318;

  uint local_314;

  short local_310;

  short local_30e;

  i64 local_308;

  u64 uStack_300;

  i64 local_2f8;

  u64 local_2f0;

  u32 local_2e8;

  u8 local_2e4;

  i64 local_2e0;

  u64 local_2d8;

  i64 lStack_2d0;

  u64 local_2c8;

  u32 local_2c0;

  u8 local_2bc;

  u64 local_2b8;

  u64 uStack_2b0;

  u8 local_2a8;

  u32 local_298;

  u8 local_294 [4];

  uint local_290;

  u8 local_26c [532];

  u64 local_58;

  

  puVar13 = auStack_388;

  puVar12 = auStack_388;

  local_58 = g_stack_cookie ^ (u64)auStack_388;

  uVar8 = VM_CALL()(2,0);

  if (uVar8 == 0xffffffffffffffff) {

label_140009f9d:

    lVar11 = *(i64 *)(param_1 + 2);

    lVar9 = *(i64 *)(param_1 + 4);

    if (lVar11 != lVar9) {

      do {

        connection_destroy(lVar11);

        lVar11 = lVar11 + 0x78;

      } while (lVar11 != lVar9);

      uVar8 = *(u64 *)(param_1 + 2);

      *(u64 *)(param_1 + 4) = uVar8;

    }

    *param_1 = 0;

  }

  else {

    memset(local_294,0,0x234);

    local_298 = 0x238;

    iVar7 = VM_CALL()(uVar8,&local_298);

    while ((uVar15 = 0, iVar7 != 0 &&

           (iVar7 = wcscmp_wrapper(local_26c,&g_dat_140044ad8), uVar15 = local_290, iVar7 != 0))) {

      iVar7 = VM_CALL()(uVar8,&local_298);

    }

    uVar8 = VM_CALL()(uVar8);

    if (uVar15 == 0) goto label_140009f9d;

    *param_1 = uVar15;

    local_340[0] = 0;

    local_360 = 0;

    local_368 = 4;

    uVar8 = VM_CALL()(0,local_340,0,2);

    uVar16 = local_340[0];

    if ((int)uVar8 == 0x7a) {

      uVar8 = (u64)local_340[0];

      local_338 = (uint *)0x0;

      lStack_330 = 0;

      local_328 = 0;

      if (uVar8 == 0) {

        puVar17 = (uint *)0x0;

      }

      else {

        vector_reserve(&local_338,uVar8);

        puVar17 = local_338;

        memset(local_338,0,uVar16);

        lStack_330 = (i64)puVar17 + uVar8;

      }

      lVar11 = local_328;

      uVar8 = 0;

      local_360 = 0;

      local_368 = 4;

      iVar7 = VM_CALL()(puVar17,local_340,0,2);

      if (iVar7 == 0) {

        local_358[0] = 0;

        local_358[1] = 0;

        local_358[2] = 0;

        if (*puVar17 != 0) {

          do {

            if ((((puVar17[uVar8 * 6 + 6] == uVar15) && (puVar17[uVar8 * 6 + 1] == 5)) &&

                (puVar17[uVar8 * 6 + 2] != 0)) &&

               ((puVar17[uVar8 * 6 + 4] != 0 &&

                (VM_CALL()(), extraout_var != '\x7f')))) {

              uVar16 = puVar17[uVar8 * 6 + 2];

              uVar4 = puVar17[uVar8 * 6 + 4];

              sVar2 = (short)puVar17[uVar8 * 6 + 3];

              sVar3 = (short)puVar17[uVar8 * 6 + 5];

              for (puVar14 = *(uint **)(param_1 + 2); puVar14 != *(uint **)(param_1 + 4);

                  puVar14 = puVar14 + 0x1e) {

                if (((*puVar14 == uVar16) && ((short)puVar14[2] == sVar2)) &&

                   ((puVar14[1] == uVar4 && (*(short *)((i64)puVar14 + 10) == sVar3)))) {

                  if (local_358[1] == local_358[2]) {

                    vector_push_back(local_358,local_358[1]);

                  }

                  else {

                    vector_copy_element(local_358[1],puVar14);

                    local_358[1] = local_358[1] + 0x78;

                  }

                  goto label_140009e4e;

                }

              }

              local_308 = 0;

              uStack_300 = 0;

              local_2f8 = 0;

              local_2f0 = 0;

              local_2e8 = 0;

              local_2e4 = 0;

              local_2e0 = 0;

              local_2d8 = 0;

              lStack_2d0 = 0;

              local_2c8 = 0;

              local_2c0 = 0;

              local_2bc = 0;

              local_2b8 = 0;

              uStack_2b0 = 0;

              local_2a8 = 0;

              local_318 = uVar16;

              local_314 = uVar4;

              local_310 = sVar2;

              local_30e = sVar3;

              if (local_358[1] == local_358[2]) {

                vector_push_back(local_358,local_358[1],&local_318);

              }

              else {

                vector_copy_element(local_358[1],&local_318);

                local_358[1] = local_358[1] + 0x78;

              }

              if (local_2e0 != 0) {

                uVar10 = lStack_2d0 - local_2e0;

                lVar9 = local_2e0;

                if (uVar10 < 0x1000) {

label_140009e0d:

                  free(lVar9,uVar10);

                  goto label_140009e12;

                }

                if ((local_2e0 - *(i64 *)(local_2e0 + -8)) - 8U < 0x20) {

                  uVar10 = uVar10 + 0x27;

                  lVar9 = *(i64 *)(local_2e0 + -8);

                  goto label_140009e0d;

                }

label_140009f2a:

                pcVar6 = (void *)swi(0x29);

                (*pcVar6)(5);

                puVar12 = auStack_380;

                uVar8 = 0;

                goto label_140009f31;

              }

label_140009e12:

              if (local_308 != 0) {

                uVar10 = local_2f8 - local_308;

                lVar9 = local_308;

                if (0xfff < uVar10) {

                  if (0x1f < (local_308 - *(i64 *)(local_308 + -8)) - 8U) goto label_140009f2a;

                  uVar10 = uVar10 + 0x27;

                  lVar9 = *(i64 *)(local_308 + -8);

                }

                free(lVar9,uVar10);

              }

            }

label_140009e4e:

            uVar16 = (int)uVar8 + 1;

            uVar8 = (u64)uVar16;

          } while (uVar16 < *puVar17);

        }

        puVar1 = (u64 *)(param_1 + 2);

        if (puVar1 != local_358) {

          uVar8 = *puVar1;

          *puVar1 = local_358[0];

          uVar10 = *(u64 *)(param_1 + 4);

          *(u64 *)(param_1 + 4) = local_358[1];

          uVar5 = *(u64 *)(param_1 + 6);

          *(u64 *)(param_1 + 6) = local_358[2];

          local_358[0] = uVar8;

          local_358[1] = uVar10;

          local_358[2] = uVar5;

        }

        uVar10 = local_358[1];

        LOCK();

        *(i64 *)(param_1 + 0xbe) =

             ((i64)(*(i64 *)(param_1 + 4) - *puVar1) >> 3) * -0x1111111111111111;

        UNLOCK();

        param_1 = (uint *)(u64)(*puVar1 != *(u64 *)(param_1 + 4));

        puVar13 = auStack_388;

        uVar8 = local_358[0];

        if (local_358[0] != 0) {

          for (; uVar8 != uVar10; uVar8 = uVar8 + 0x78) {

            connection_destroy(uVar8);

          }

          uVar10 = local_358[0];

          puVar13 = auStack_388;

          if (0xfff < (u64)(((i64)(local_358[2] - local_358[0]) >> 3) * 8)) {

            uVar10 = *(u64 *)(local_358[0] - 8);

            uVar8 = (local_358[0] - uVar10) - 8;

            puVar13 = auStack_388;

            if (0x1f < uVar8) {

label_140009f31:

              uVar10 = uVar8;

              pcVar6 = (void *)swi(0x29);

              (*pcVar6)(5);

              puVar13 = puVar12 + 8;

            }

          }

          *(u64 *)(puVar13 + -8) = 0x140009f40;

          free(uVar10);

          *(u64 *)(puVar13 + 0x30) = 0;

          *(u64 *)(puVar13 + 0x38) = 0;

          *(u64 *)(puVar13 + 0x40) = 0;

        }

      }

      else {

        param_1 = (uint *)0x0;

        puVar13 = auStack_388;

      }

      if (puVar17 != (uint *)0x0) {

        uVar8 = lVar11 - (i64)puVar17;

        if (0xfff < uVar8) {

          lVar11 = *(i64 *)(puVar17 + -2);

          puVar17 = (uint *)((i64)puVar17 + (-8 - lVar11));

          if (puVar17 < (uint *)0x20) {

            *(u64 *)(puVar13 + -8) = 0x140009f7f;

            free(lVar11,uVar8 + 0x27);

            uVar8 = (u64)param_1 & 0xff;

            goto label_140009fce;

          }

          pcVar6 = (void *)swi(0x29);

          (*pcVar6)(5);

          puVar13 = puVar13 + 8;

        }

        *(u64 *)(puVar13 + -8) = 0x140009f97;

        free(puVar17,uVar8);

      }

      uVar8 = (u64)param_1 & 0xff;

      goto label_140009fce;

    }

  }

  uVar8 = uVar8 & 0xffffffffffffff00;

label_140009fce:

  *(u64 *)(puVar13 + -8) = 0x140009fdd;

  return uVar8;

}

