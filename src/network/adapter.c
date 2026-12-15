/* adapter.c
 * /* Network adapter enumeration */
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
 * enumerate_adapters
 * Original: fn_1400066b0  (0x1400066b0)
 * ════════════════════════════════════════════════════════════ */

u64 enumerate_adapters(u64 param_1,u64 param_2)



{

  void *pcVar1;

  char cVar2;

  int iVar3;

  u64 uVar4;

  i64 *plVar5;

  u64 ****ppppuVar6;

  i64 lVar7;

  i64 lVar8;

  u64 uVar9;

  u8 *puVar10;

  u64 ****ppppuVar11;

  u64 uStack_540;

  u8 auStack_538 [8];

  u8 auStack_530 [24];

  i64 local_518;

  u64 ***local_510;

  u64 local_508;

  u8 local_4f8;

  undefined7 uStack_4f7;

  u64 local_4e8;

  u64 local_4e0;

  u8 local_4d0 [24];

  u64 local_4b8;

  u64 ***local_4b0;

  i64 lStack_4a8;

  i64 local_4a0;

  u64 uStack_498;

  u64 ***local_490 [2];

  i64 local_480;

  u64 local_478;

  u8 local_470 [16];

  i64 local_460;

  u64 ***local_450 [3];

  u64 local_438;

  short local_428 [256];

  u8 local_228 [512];

  u64 local_28;

  

  puVar10 = auStack_538;

  local_28 = g_stack_cookie ^ (u64)auStack_538;

  check_npcap(local_470);

  if (local_460 == 0) {

    string_set(param_2,&g_dat_140043a10,0x25);

    uVar4 = 0;

    puVar10 = auStack_538;

    goto label_1400069ba;

  }

  if (0x7ffffffffffffffeU - local_460 < 0xb) {

                    

    abort_overflow();

  }

  local_508 = 0xb;

  local_510 = (u64 ***)&g_dat_1400439f0;

  local_518 = local_460;

  string_array_init(local_450);

  if (local_460 == 0x7ffffffffffffffe) {

                    

    abort_overflow();

  }

  local_508 = 1;

  local_510 = (u64 ***)&g_dat_140043a5c;

  local_518 = local_460;

  string_array_init(&local_4f8);

  uVar4 = fn_140028610(&g_dat_140045830);

  plVar5 = (i64 *)string_find(&local_4f8,&g_dat_140045830,uVar4);

  local_4b0 = (u64 ***)*plVar5;

  lStack_4a8 = plVar5[1];

  local_4a0 = plVar5[2];

  uStack_498 = plVar5[3];

  plVar5[2] = 0;

  plVar5[3] = 7;

  *(u16 *)plVar5 = 0;

  wstring_free(&local_4f8);

  memset(local_228,0,0x200);

  local_510 = local_450;

  if (7 < local_438) {

    local_510 = local_450[0];

  }

  local_518 = (((u64)(local_518._4_4_) << 32) | (u32)(0x100));

  VM_CALL()(&g_dat_140043a68,&g_dat_140043a60,&g_dat_140043a08,local_228);

  wstring_from_multibyte(local_490,local_228);

  if (local_480 == 0) {

    string_set(param_2,&g_dat_140043a80,0x22);

    uVar4 = 0;

    puVar10 = auStack_538;

  }

  else {

    ppppuVar6 = local_490;

    if (7 < local_478) {

      ppppuVar6 = (u64 ****)local_490[0];

    }

    cVar2 = string_compare(ppppuVar6,local_480,&g_dat_140043ac8,9);

    if (cVar2 == '\0') {

label_1400069f4:

      *(u64 *)(puVar10 + -8) = 0x140006a02;

      uVar4 = fn_1400070f0(puVar10 + 0x68,local_490);

      *(u64 *)(puVar10 + -8) = 0x140006a0d;

      fn_140015310(param_1,uVar4);

      if (local_4b8 < 0x10) {

label_140006a45:

        ppppuVar6 = &local_4b0;

        if (7 < uStack_498) {

          ppppuVar6 = (u64 ****)local_4b0;

        }

        ppppuVar11 = local_490;

        if (7 < local_478) {

          ppppuVar11 = (u64 ****)local_490[0];

        }

        *(u64 *)(puVar10 + -8) = 0x140006a75;

        iVar3 = VM_CALL()(&g_dat_140043af0,&g_dat_140043ae0,ppppuVar11,ppppuVar6);

        if (iVar3 == 0) {

          *(u64 *)(puVar10 + -8) = 0x140006a8e;

          string_set(param_2,&g_dat_140043b70,0x2b);

          uVar4 = 0;

          goto label_14000699c;

        }

      }

      else {

        uVar9 = local_4b8 + 1;

        lVar7 = *(i64 *)(puVar10 + 0x68);

        lVar8 = lVar7;

        if (uVar9 < 0x1000) {

label_140006a40:

          *(u64 *)(puVar10 + -8) = 0x140006a45;

          free(lVar8,uVar9);

          goto label_140006a45;

        }

        lVar8 = *(i64 *)(lVar7 + -8);

        if ((lVar7 - lVar8) - 8U < 0x20) {

          uVar9 = local_4b8 + 0x28;

          goto label_140006a40;

        }

        pcVar1 = (void *)swi(0x29);

        (*pcVar1)(5);

        puVar10 = puVar10 + 8;

      }

      ppppuVar6 = local_450;

      if (7 < local_438) {

        ppppuVar6 = (u64 ****)local_450[0];

      }

      *(u64 *)(puVar10 + -8) = 0x140006ac5;

      iVar3 = VM_CALL()(&g_dat_140043a68,&g_dat_140043a60,&g_dat_140043ac8,ppppuVar6);

      if (iVar3 == 0) {

        *(u64 *)(puVar10 + -8) = 0x140006ae2;

        string_set(param_2,&g_dat_140043bd0,0x30);

        uVar4 = 0;

        goto label_14000699c;

      }

    }

    else {

      memset(local_428,0,0x200);

      local_510 = &local_4b0;

      if (7 < uStack_498) {

        local_510 = local_4b0;

      }

      local_518 = (((u64)(local_518._4_4_) << 32) | (u32)(0x100));

      VM_CALL()(&g_dat_140043af0,&g_dat_140043ae0,&g_dat_140043a08,local_428);

      if (local_428[0] == 0) {

        string_set(param_2,&g_dat_140043b10,0x2e);

        uVar4 = 0;

        puVar10 = auStack_538;

        goto label_14000699c;

      }

      wstring_from_multibyte(local_4d0,local_428);

      uVar4 = fn_1400070f0(&local_4f8,local_4d0);

      fn_140015310(param_1,uVar4);

      if (0xf < local_4e0) {

        uVar9 = local_4e0 + 1;

        lVar8 = /* CONCAT71 */ (uStack_4f7,local_4f8);

        lVar7 = lVar8;

        if (0xfff < uVar9) {

          lVar7 = *(i64 *)(lVar8 + -8);

          if (0x1f < (lVar8 - lVar7) - 8U) {

            pcVar1 = (void *)swi(0x29);

            (*pcVar1)(5);

            puVar10 = auStack_530;

            goto label_1400069f4;

          }

          uVar9 = local_4e0 + 0x28;

        }

        free(lVar7,uVar9);

      }

      local_4e8 = 0;

      local_4e0 = 0xf;

      local_4f8 = 0;

      wstring_free(local_4d0);

      puVar10 = auStack_538;

    }

    uVar4 = 1;

  }

label_14000699c:

  *(u64 *)(puVar10 + -8) = 0x1400069a5;

  wstring_free(local_490);

  *(u64 *)(puVar10 + -8) = 0x1400069af;

  wstring_free(&local_4b0);

  *(u64 *)(puVar10 + -8) = 0x1400069b9;

  wstring_free(local_450);

label_1400069ba:

  *(u64 *)(puVar10 + -8) = 0x1400069c3;

  wstring_free(local_470);

  *(u64 *)(puVar10 + -8) = 0x1400069d5;

  return uVar4;

}

