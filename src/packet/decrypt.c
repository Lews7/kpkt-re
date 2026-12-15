/* decrypt.c
 * /* KO packet decryption/decoding */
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
 * packet_decrypt
 * Original: fn_1400045f0  (0x1400045f0)
 * ════════════════════════════════════════════════════════════ */

// KOPacketLogger function at 0x1400045f0






u64

packet_decrypt(i64 param_1,u64 param_2,u8 **param_3,u64 *param_4,

             undefined *param_5,char param_6)



{

  char *pcVar1;

  uint *puVar2;

  u8 bVar3;

  u8 *puVar4;

  void *pcVar5;

  bool bVar6;

  u32 *puVar7;

  char cVar8;

  u64 uVar9;

  uint uVar10;

  u8 *puVar11;

  u8 *puVar12;

  u64 uVar13;

  u64 uVar14;

  u64 uVar15;

  u32 *puVar16;

  int iVar17;

  uint uVar18;

  uint uVar19;

  uint uVar20;

  u8 auStack_1a8 [8];

  u8 auStack_1a0 [24];

  u8 *local_188;

  u8 *puStack_180;

  u8 *local_178;

  u32 local_168;

  u8 local_164 [252];

  u64 local_68;

  u64 uStack_60;

  i64 local_58;

  u64 local_50;

  

  puVar11 = auStack_1a8;

  local_50 = g_stack_cookie ^ (u64)auStack_1a8;

  if (*param_3 != param_3[1]) {

    param_3[1] = *param_3;

  }

  *param_4 = 0;

  *(u8 *)(param_4 + 1) = 0;

  *(u16 *)((i64)param_4 + 9) = uStack_60._1_2_;

  *(u8 *)((i64)param_4 + 0xb) = uStack_60._3_1_;

  puVar12 = auStack_1a8;

  if ((6 < param_2) && (uVar13 = param_2 - 6, puVar12 = auStack_1a8, uVar13 != 0)) {

    pcVar1 = (char *)(param_1 + 4);

    if (((u8)(*pcVar1 - 1U) < 2) &&

       ((0x10 < uVar13 && (uVar14 = param_2 - 7, (uVar14 & 0xf) == 0)))) {

      if (*pcVar1 == '\x02') {

        param_5 = &g_dat_140044b10;

      }

      if (param_5 == (undefined *)0x0) {

label_1400048ba:

        bVar6 = true;

        goto label_1400048bd;

      }

      local_188 = (u8 *)0x0;

      puStack_180 = (u8 *)0x0;

      local_178 = (u8 *)0x0;

      if (uVar14 == 0) {

label_140004883:

        if (local_188 != (u8 *)0x0) {

          uVar14 = (i64)local_178 - (i64)local_188;

          puVar12 = local_188;

          if (0xfff < uVar14) {

            puVar12 = *(u8 **)(local_188 + -8);

            if ((u8 *)0x1f < local_188 + (-8 - (i64)puVar12)) goto label_140004b3b;

            uVar14 = uVar14 + 0x27;

          }

          free(puVar12,uVar14);

        }

        goto label_1400048ba;

      }

      local_168 = 0;

      memset(local_164,0,0xf0);

      cVar8 = fn_1400031a0(param_5);

      if (cVar8 == '\0') goto label_140004883;

      fn_140015c80(&local_188,uVar14);

      uVar10 = 0;

      uVar18 = 0;

      uVar19 = 0;

      uVar20 = 0;

      uVar15 = 0;

      if (uVar14 != 0) {

        do {

          cipher_block_g(&local_168,param_1 + 5 + uVar15,&local_68);

          local_68._0_4_ = (uint)local_68 ^ uVar10;

          local_68._4_4_ = local_68._4_4_ ^ uVar18;

          uStack_60._0_4_ = (uint)uStack_60 ^ uVar19;

          uStack_60._4_4_ = uStack_60._4_4_ ^ uVar20;

          puVar2 = (uint *)(param_1 + 5 + uVar15);

          uVar10 = *puVar2;

          uVar18 = puVar2[1];

          uVar19 = puVar2[2];

          uVar20 = puVar2[3];

          puVar2 = (uint *)(local_188 + uVar15);

          *puVar2 = (uint)local_68;

          puVar2[1] = local_68._4_4_;

          puVar2[2] = (uint)uStack_60;

          puVar2[3] = uStack_60._4_4_;

          uVar15 = uVar15 + 0x10;

        } while (uVar15 < uVar14);

      }

      if (local_188 == puStack_180) goto label_140004883;

      bVar3 = puStack_180[-1];

      if ((0xf < (u8)(bVar3 - 1)) ||

         (puStack_180 + -(i64)local_188 < (u8 *)(u64)bVar3)) goto label_140004883;

      for (puVar12 = puStack_180 + (-(i64)local_188 - (i64)(u64)bVar3);

          puVar12 < puStack_180 + -(i64)local_188; puVar12 = puVar12 + 1) {

        if (puVar12[(i64)local_188] != bVar3) goto label_140004883;

      }

      fn_140015c80(&local_188);

      if (local_188 == puStack_180) goto label_140004883;

      *(u8 *)param_4 = 3;

      *(char *)((i64)param_4 + 3) = *pcVar1;

      if ((param_6 != '\0') && (1 < (u64)((i64)puStack_180 - (i64)local_188))) {

        *(u8 *)((i64)param_4 + 1) = 1;

        *(u8 *)((i64)param_4 + 2) = *local_188;

        memmove(local_188,local_188 + 1,(i64)puStack_180 - (i64)(local_188 + 1));

        puStack_180 = puStack_180 + -1;

      }

      if (param_3 != &local_188) {

        puVar11 = *param_3;

        *param_3 = local_188;

        puVar12 = param_3[1];

        param_3[1] = puStack_180;

        puVar4 = param_3[2];

        param_3[2] = local_178;

        local_188 = puVar11;

        puStack_180 = puVar12;

        local_178 = puVar4;

      }

      if (local_188 == (u8 *)0x0) {

label_140004877:

        uVar9 = 1;

        puVar11 = auStack_1a8;

        goto label_140004b44;

      }

      uVar13 = (i64)local_178 - (i64)local_188;

      puVar11 = local_188;

      if (uVar13 < 0x1000) {

label_140004872:

        free(puVar11,uVar13);

        goto label_140004877;

      }

      puVar11 = *(u8 **)(local_188 + -8);

      if (local_188 + (-8 - (i64)puVar11) < (u8 *)0x20) {

        uVar13 = uVar13 + 0x27;

        goto label_140004872;

      }

label_140004b3b:

      pcVar5 = (void *)swi(0x29);

      (*pcVar5)(5);

      puVar12 = auStack_1a0;

    }

    else {

      bVar6 = false;

label_1400048bd:

      if (10 < uVar13) {

        local_68 = (u32 *)0x0;

        uStack_60 = 0;

        local_58 = 0;

        if (0x7fffffffffffffff < uVar13) {

                    

          fn_1400169a0();

        }

        vector_reserve(&local_68,uVar13);

        puVar7 = local_68;

        memmove(local_68,pcVar1,uVar13);

        uStack_60 = uVar13 + (i64)puVar7;

        uVar15 = uStack_60 - (i64)puVar7;

        iVar17 = 0x86d;

        uVar14 = 0;

        if (uVar15 != 0) {

          do {

            *(u8 *)(uVar14 + (i64)puVar7) =

                 (&g_dat_14004eaf8)[(uint)uVar14 & 7] ^ *(u8 *)(uVar14 + (i64)puVar7) ^

                 (u8)((uint)iVar17 >> 8) ^ (char)uVar15 * -99;

            iVar17 = iVar17 * 0x87b;

            uVar14 = uVar14 + 1;

          } while (uVar14 < uVar15);

        }

        uVar10 = 0xffffffff;

        uVar14 = 0;

        if (uVar15 != 4) {

          do {

            uVar10 = *(u8 *)(uVar14 + (i64)puVar7) ^ uVar10;

            uVar10 = -(uVar10 & 1) & 0xedb88320 ^ uVar10 >> 1;

            uVar10 = -(uVar10 & 1) & 0xedb88320 ^ uVar10 >> 1;

            uVar10 = -(uVar10 & 1) & 0xedb88320 ^ uVar10 >> 1;

            uVar10 = -(uVar10 & 1) & 0xedb88320 ^ uVar10 >> 1;

            uVar10 = -(uVar10 & 1) & 0xedb88320 ^ uVar10 >> 1;

            uVar10 = -(uVar10 & 1) & 0xedb88320 ^ uVar10 >> 1;

            uVar10 = -(uVar10 & 1) & 0xedb88320 ^ uVar10 >> 1;

            uVar10 = -(uVar10 & 1) & 0xedb88320 ^ uVar10 >> 1;

            uVar14 = uVar14 + 1;

          } while (uVar14 < uVar15 - 4);

        }

        if (uVar10 == *(uint *)((i64)puVar7 + (param_2 - 10))) {

          *(u8 *)param_4 = 2;

          *(u8 *)(param_4 + 1) = 1;

          *(u32 *)((i64)param_4 + 4) = *puVar7;

          *(u8 *)((i64)param_4 + 1) = 1;

          *(u8 *)((i64)param_4 + 2) = *(u8 *)(puVar7 + 1);

          fn_1400154d0(param_3,(i64)puVar7 + 5,

                        (i64)puVar7 + (-4 - ((i64)puVar7 + 5)) + uVar13);

          if ((u64)(local_58 - (i64)puVar7) < 0x1000) {

            free(puVar7);

            uVar9 = 1;

            puVar11 = auStack_1a8;

            goto label_140004b44;

          }

          if ((u64)((i64)puVar7 + (-8 - *(i64 *)(puVar7 + -2))) < 0x20) {

            free(*(i64 *)(puVar7 + -2),(local_58 - (i64)puVar7) + 0x27);

            uVar9 = 1;

            puVar11 = auStack_1a8;

            goto label_140004b44;

          }

          goto label_140004b3b;

        }

        if (puVar7 != (u32 *)0x0) {

          uVar14 = local_58 - (i64)puVar7;

          puVar16 = puVar7;

          if (0xfff < uVar14) {

            puVar16 = *(u32 **)(puVar7 + -2);

            if (0x1f < (u64)((i64)puVar7 + (-8 - (i64)puVar16))) goto label_140004b3b;

            uVar14 = uVar14 + 0x27;

          }

          free(puVar16,uVar14);

        }

      }

      puVar12 = auStack_1a8;

      if (!bVar6) {

        *(u8 *)param_4 = 1;

        fn_1400144f0(param_3,pcVar1,pcVar1 + uVar13);

        uVar9 = 1;

        goto label_140004b44;

      }

    }

  }

  uVar9 = 0;

  puVar11 = puVar12;

label_140004b44:

  *(u64 *)(puVar11 + -8) = 0x140004b50;

  return uVar9;

}

