/* cipher.c
 * /* KO encryption cipher blocks */
 *
 * Reconstructed from Ghidra decompilation of KOPacketLogger.exe
 * Themida/WinLicense protected — VM stubs marked as VM_CALL()
 */

#include "../include/types.h"
#include "../include/protocol.h"
#include <string.h>
#include <stdio.h>

/* ════════════════════════════════════════════════════════════
 * cipher_block_a
 * Original: fn_140003ce0  (0x140003ce0)
 * ════════════════════════════════════════════════════════════ */

// KOPacketLogger function at 0x140003ce0


u64

cipher_block_a(u64 param_1,u64 param_2,u64 param_3,i64 param_4,

             u64 param_5,i64 *param_6)



{

  char cVar1;

  i64 lVar2;

  u8 bVar3;

  u8 bVar4;

  u64 uVar5;

  u64 uVar6;

  u8 bVar7;

  u8 bVar8;

  u8 bVar9;

  u8 bVar10;

  u8 bVar11;

  u8 bVar12;

  u8 bVar13;

  u64 uVar14;

  u8 bVar15;

  u64 uVar16;

  bool bVar17;

  u8 local_188;

  u8 local_187;

  u8 local_186;

  u8 local_185;

  u8 local_184;

  u8 local_183;

  u8 local_182;

  u8 local_181;

  u8 local_180;

  u8 local_17f;

  u8 local_178 [7];

  u8 bStack_171;

  u8 bStack_170;

  u8 bStack_16f;

  u8 bStack_16e;

  u8 bStack_16d;

  u8 bStack_16c;

  u8 bStack_16b;

  u8 bStack_16a;

  u8 bStack_169;

  int local_168;

  int local_164;

  u64 local_160;

  i64 local_158;

  i64 local_150;

  u8 *local_148;

  u8 *local_140;

  i64 *local_138;

  int local_128;

  u8 local_124 [252];

  

  local_138 = param_6;

  if ((param_5 != 0) && ((param_5 & 0xf) == 0)) {

    local_128 = 0;

    local_158 = param_4;

    memset(local_124,0,0xf0);

    cVar1 = fn_1400031a0(param_1);

    if (cVar1 != '\0') {

      fn_140015c80(param_6,param_5);

      if (param_5 != 0) {

        bVar11 = 0x32;

        bVar3 = 0x4e;

        bVar9 = 0xaa;

        bVar10 = 0x58;

        bVar15 = 199;

        local_160 = 0;

        bVar12 = 0xbc;

        local_183 = 0x4c;

        bVar4 = 0xb3;

        local_186 = 0x56;

        bVar7 = 0xae;

        local_187 = 0x36;

        bVar8 = 0xe3;

        local_188 = 0x47;

        bVar13 = 0x6b;

        local_180 = 0x34;

        local_17f = 0xf2;

        local_150 = *param_6;

        do {

          local_178[0] = local_124[0] ^ bVar11 ^ *(u8 *)(local_158 + local_160);

          local_178[1] = local_124[1] ^ bVar3 ^ *(u8 *)(local_158 + 1 + local_160);

          local_178[2] = local_124[2] ^ bVar9 ^ *(u8 *)(local_158 + 2 + local_160);

          local_178[3] = local_124[3] ^ bVar10 ^ *(u8 *)(local_158 + 3 + local_160);

          local_178[4] = local_124[4] ^ bVar12 ^ *(u8 *)(local_158 + 4 + local_160);

          bStack_170 = local_124[8] ^ bVar13 ^ *(u8 *)(local_160 + 8 + local_158);

          local_178[6] = local_124[6] ^ bVar7 ^ *(u8 *)(local_160 + 6 + local_158);

          bStack_171 = local_124[7] ^ bVar8 ^ *(u8 *)(local_160 + 7 + local_158);

          local_178[5] = local_124[5] ^ bVar4 ^ *(u8 *)(local_160 + 5 + local_158);

          local_182 = local_124[9] ^ bVar15 ^ *(u8 *)(local_160 + 9 + local_158);

          local_183 = local_124[10] ^ local_183 ^ *(u8 *)(local_160 + 10 + local_158);

          local_181 = local_124[0xb] ^ local_186 ^ *(u8 *)(local_160 + 0xb + local_158);

          local_185 = local_124[0xc] ^ local_187 ^ *(u8 *)(local_160 + 0xc + local_158);

          local_184 = local_124[0xd] ^ local_188 ^ *(u8 *)(local_160 + 0xd + local_158);

          local_188 = local_124[0xe] ^ local_180 ^ *(u8 *)(local_160 + 0xe + local_158);

          local_187 = local_124[0xf] ^ local_17f ^ *(u8 *)(local_160 + 0xf + local_158);

          local_168 = 1;

          bStack_16f = local_182;

          bStack_16e = local_183;

          bStack_16d = local_181;

          bStack_16c = local_185;

          bStack_16b = local_184;

          bStack_16a = local_188;

          bStack_169 = local_187;

          if (0 < local_128) {

            do {

              uVar14 = (u64)local_178[2];

              uVar6 = (u64)local_178[1];

              uVar16 = (u64)local_178[3];

              local_178[0] = (&g_dat_1400455f0)[local_178[0]];

              uVar5 = (u64)local_178[6];

              local_178[1] = (&g_dat_1400455f0)[local_178[5]];

              local_178[4] = (&g_dat_1400455f0)[local_178[4]];

              bStack_170 = (&g_dat_1400455f0)[bStack_170];

              local_185 = (&g_dat_1400455f0)[local_185];

              local_178[5] = (&g_dat_1400455f0)[local_182];

              bStack_16c = local_185;

              bStack_16f = (&g_dat_1400455f0)[local_184];

              local_184 = (&g_dat_1400455f0)[uVar6];

              local_178[2] = (&g_dat_1400455f0)[local_183];

              bStack_16e = (&g_dat_1400455f0)[uVar14];

              local_178[3] = (&g_dat_1400455f0)[local_187];

              bStack_16b = local_184;

              local_178[6] = (&g_dat_1400455f0)[local_188];

              local_188 = (&g_dat_1400455f0)[uVar5];

              bStack_16a = local_188;

              local_187 = (&g_dat_1400455f0)[local_181];

              bStack_169 = local_187;

              bStack_16d = (&g_dat_1400455f0)[bStack_171];

              bStack_171 = (&g_dat_1400455f0)[uVar16];

              if (local_168 != local_128) {

                local_164 = 0;

                do {

                  lVar2 = (i64)local_164;

                  bVar11 = local_178[lVar2 + 3];

                  local_148 = local_178 + lVar2 + 2;

                  local_140 = local_178 + lVar2 + 3;

                  bVar3 = local_178[lVar2];

                  bVar7 = 0;

                  bVar9 = local_178[lVar2 + 1];

                  bVar10 = local_178[lVar2 + 2];

                  bVar4 = 2;

                  bVar12 = bVar3;

                  do {

                    bVar8 = bVar7 ^ bVar12;

                    if ((bVar4 & 1) == 0) {

                      bVar8 = bVar7;

                    }

                    bVar7 = bVar8;

                    bVar8 = bVar12 * '\x02';

                    bVar17 = -1 < (char)bVar12;

                    bVar12 = bVar8 ^ 0x1b;

                    if (bVar17) {

                      bVar12 = bVar8;

                    }

                    bVar17 = 1 < bVar4;

                    bVar4 = bVar4 >> 1;

                  } while (bVar17);

                  bVar8 = 0;

                  bVar4 = 3;

                  bVar12 = bVar9;

                  do {

                    bVar13 = bVar8 ^ bVar12;

                    if ((bVar4 & 1) == 0) {

                      bVar13 = bVar8;

                    }

                    bVar8 = bVar13;

                    bVar13 = bVar12 * '\x02';

                    bVar17 = -1 < (char)bVar12;

                    bVar12 = bVar13 ^ 0x1b;

                    if (bVar17) {

                      bVar12 = bVar13;

                    }

                    bVar17 = 1 < bVar4;

                    bVar4 = bVar4 >> 1;

                  } while (bVar17);

                  local_178[lVar2] = bVar7 ^ bVar8 ^ bVar11 ^ bVar10;

                  bVar7 = 0;

                  bVar4 = 2;

                  bVar12 = bVar9;

                  do {

                    bVar8 = bVar7 ^ bVar12;

                    if ((bVar4 & 1) == 0) {

                      bVar8 = bVar7;

                    }

                    bVar7 = bVar8;

                    bVar8 = bVar12 * '\x02';

                    bVar17 = -1 < (char)bVar12;

                    bVar12 = bVar8 ^ 0x1b;

                    if (bVar17) {

                      bVar12 = bVar8;

                    }

                    bVar17 = 1 < bVar4;

                    bVar4 = bVar4 >> 1;

                  } while (bVar17);

                  bVar8 = 0;

                  bVar4 = 3;

                  bVar12 = bVar10;

                  do {

                    bVar13 = bVar8 ^ bVar12;

                    if ((bVar4 & 1) == 0) {

                      bVar13 = bVar8;

                    }

                    bVar8 = bVar13;

                    bVar13 = bVar12 * '\x02';

                    bVar17 = -1 < (char)bVar12;

                    bVar12 = bVar13 ^ 0x1b;

                    if (bVar17) {

                      bVar12 = bVar13;

                    }

                    bVar17 = 1 < bVar4;

                    bVar4 = bVar4 >> 1;

                  } while (bVar17);

                  local_178[lVar2 + 1] = bVar3 ^ bVar7 ^ bVar8 ^ bVar11;

                  bVar7 = 0;

                  bVar4 = 2;

                  bVar12 = bVar10;

                  do {

                    bVar8 = bVar7 ^ bVar12;

                    if ((bVar4 & 1) == 0) {

                      bVar8 = bVar7;

                    }

                    bVar7 = bVar8;

                    bVar8 = bVar12 * '\x02';

                    bVar17 = -1 < (char)bVar12;

                    bVar12 = bVar8 ^ 0x1b;

                    if (bVar17) {

                      bVar12 = bVar8;

                    }

                    bVar17 = 1 < bVar4;

                    bVar4 = bVar4 >> 1;

                  } while (bVar17);

                  bVar8 = 0;

                  bVar12 = 3;

                  bVar4 = bVar11;

                  do {

                    bVar13 = bVar8 ^ bVar4;

                    if ((bVar12 & 1) == 0) {

                      bVar13 = bVar8;

                    }

                    bVar8 = bVar13;

                    bVar13 = bVar4 * '\x02';

                    bVar17 = -1 < (char)bVar4;

                    bVar4 = bVar13 ^ 0x1b;

                    if (bVar17) {

                      bVar4 = bVar13;

                    }

                    bVar17 = 1 < bVar12;

                    bVar12 = bVar12 >> 1;

                  } while (bVar17);

                  *local_148 = bVar9 ^ bVar3 ^ bVar7 ^ bVar8;

                  bVar4 = 3;

                  bVar12 = 0;

                  do {

                    bVar7 = bVar12 ^ bVar3;

                    if ((bVar4 & 1) == 0) {

                      bVar7 = bVar12;

                    }

                    bVar12 = bVar3 * '\x02';

                    bVar17 = -1 < (char)bVar3;

                    bVar3 = bVar12 ^ 0x1b;

                    if (bVar17) {

                      bVar3 = bVar12;

                    }

                    bVar17 = 1 < bVar4;

                    bVar4 = bVar4 >> 1;

                    bVar12 = bVar7;

                  } while (bVar17);

                  bVar12 = 0;

                  bVar3 = 2;

                  do {

                    bVar4 = bVar12 ^ bVar11;

                    if ((bVar3 & 1) == 0) {

                      bVar4 = bVar12;

                    }

                    bVar12 = bVar4;

                    bVar4 = bVar11 * '\x02';

                    bVar17 = -1 < (char)bVar11;

                    bVar11 = bVar4 ^ 0x1b;

                    if (bVar17) {

                      bVar11 = bVar4;

                    }

                    bVar17 = 1 < bVar3;

                    bVar3 = bVar3 >> 1;

                  } while (bVar17);

                  *local_140 = bVar10 ^ bVar9 ^ bVar7 ^ bVar12;

                  local_164 = local_164 + 4;

                } while (local_164 != 0x10);

                local_187 = bStack_169;

                local_188 = bStack_16a;

                local_184 = bStack_16b;

                local_185 = bStack_16c;

              }

              lVar2 = (i64)(local_168 << 4);

              local_185 = local_185 ^ local_124[lVar2 + 0xc];

              bStack_170 = bStack_170 ^ local_124[lVar2 + 8];

              local_182 = bStack_16f ^ local_124[lVar2 + 9];

              local_183 = bStack_16e ^ local_124[lVar2 + 10];

              local_181 = bStack_16d ^ local_124[lVar2 + 0xb];

              local_178[0] = local_178[0] ^ local_124[lVar2];

              local_178[1] = local_178[1] ^ local_124[lVar2 + 1];

              local_178[2] = local_178[2] ^ local_124[lVar2 + 2];

              local_178[3] = local_178[3] ^ local_124[lVar2 + 3];

              local_178[4] = local_178[4] ^ local_124[lVar2 + 4];

              local_178[5] = local_178[5] ^ local_124[lVar2 + 5];

              local_178[6] = local_178[6] ^ local_124[lVar2 + 6];

              bStack_171 = bStack_171 ^ local_124[lVar2 + 7];

              bStack_16c = local_185;

              local_184 = local_184 ^ local_124[lVar2 + 0xd];

              bStack_16b = local_184;

              local_188 = local_188 ^ local_124[lVar2 + 0xe];

              bStack_16a = local_188;

              local_187 = local_187 ^ local_124[lVar2 + 0xf];

              local_168 = local_168 + 1;

              bStack_16f = local_182;

              bStack_16e = local_183;

              bStack_16d = local_181;

              bStack_169 = local_187;

            } while (local_168 <= local_128);

          }

          *(u64 *)(local_150 + local_160) =

               CONCAT17(bStack_171,

                        CONCAT16(local_178[6],

                                 CONCAT15(local_178[5],

                                          CONCAT14(local_178[4],

                                                   CONCAT13(local_178[3],

                                                            CONCAT12(local_178[2],

                                                                     (((u16)(local_178[1]) << 8) | (u8)(

                                                                              local_178[0]))))))));

          ((u64 *)(local_150 + local_160))[1] =

               CONCAT17(bStack_169,

                        CONCAT16(bStack_16a,

                                 CONCAT15(bStack_16b,

                                          CONCAT14(bStack_16c,

                                                   CONCAT13(bStack_16d,

                                                            CONCAT12(bStack_16e,

                                                                     (((u16)(bStack_16f) << 8) | (u8)(bStack_170))

                                                                    ))))));

          local_150 = *local_138;

          local_183 = *(u8 *)(local_150 + 10 + local_160);

          local_186 = *(u8 *)(local_150 + 0xb + local_160);

          bVar11 = *(u8 *)(local_150 + local_160);

          bVar3 = *(u8 *)(local_150 + 1 + local_160);

          bVar9 = *(u8 *)(local_150 + 2 + local_160);

          bVar10 = *(u8 *)(local_150 + 3 + local_160);

          bVar12 = *(u8 *)(local_150 + 4 + local_160);

          bVar4 = *(u8 *)(local_150 + 5 + local_160);

          bVar7 = *(u8 *)(local_150 + 6 + local_160);

          bVar8 = *(u8 *)(local_150 + 7 + local_160);

          bVar13 = *(u8 *)(local_150 + 8 + local_160);

          bVar15 = *(u8 *)(local_150 + 9 + local_160);

          local_187 = *(u8 *)(local_150 + 0xc + local_160);

          local_188 = *(u8 *)(local_150 + 0xd + local_160);

          local_180 = *(u8 *)(local_150 + 0xe + local_160);

          local_17f = *(u8 *)(local_150 + 0xf + local_160);

          local_160 = local_160 + 0x10;

        } while (local_160 < param_5);

      }

      return 1;

    }

  }

  return 0;

}


/* ════════════════════════════════════════════════════════════
 * cipher_block_b
 * Original: fn_140004b70  (0x140004b70)
 * ════════════════════════════════════════════════════════════ */

// KOPacketLogger function at 0x140004b70






u64 cipher_block_b(i64 param_1,u64 param_2,char param_3,undefined *param_4,

                       u64 *param_5)



{

  char *pcVar1;

  void *pcVar2;

  char cVar3;

  undefined *puVar4;

  i64 lVar5;

  u64 uVar6;

  u8 *puVar7;

  i64 lVar8;

  char local_res18 [8];

  u64 uStack_c0;

  u8 auStack_b8 [8];

  u8 auStack_b0 [24];

  u8 *local_98;

  i64 *local_90;

  u8 local_88 [8];

  i64 local_80;

  i64 lStack_78;

  i64 local_70;

  u8 local_68 [8];

  i64 local_60;

  i64 lStack_58;

  i64 local_50;

  u64 local_48;

  

  puVar7 = auStack_b8;

  local_48 = g_stack_cookie ^ (u64)auStack_b8;

  puVar4 = (undefined *)*param_5;

  if (puVar4 != (undefined *)param_5[1]) {

    param_5[1] = puVar4;

  }

  if ((param_1 != 0) && (param_2 != 0)) {

    puVar4 = &g_dat_140044b10;

    if (param_3 == '\x02') {

      param_4 = &g_dat_140044b10;

    }

    if (param_4 != (undefined *)0x0) {

      local_60 = 0;

      lStack_58 = 0;

      local_50 = 0;

      local_res18[0] = param_3;

      if (0x7fffffffffffffff < param_2) {

                    

        fn_1400169a0();

      }

      lVar8 = 0x10 - (u64)((uint)param_2 & 0xf);

      vector_reserve(&local_60);

      lVar5 = local_60;

      memmove(local_60,param_1,param_2);

      lStack_58 = param_2 + lVar5;

      local_88[0] = (u8)lVar8;

      local_98 = local_88;

      fn_140014ba0(&local_60,local_68,lStack_58,lVar8);

      local_80 = 0;

      lStack_78 = 0;

      local_70 = 0;

      local_98 = (u8 *)(lStack_58 - local_60);

      local_90 = &local_80;

      cVar3 = cipher_block_a(param_4);

      if (cVar3 == '\0') {

label_140004dc5:

        uVar6 = 0;

      }

      else {

        uVar6 = (lStack_78 - local_80) + 1;

        if (0x1ffa < uVar6) goto label_140004dc5;

        fn_140014a90(param_5,(lStack_78 - local_80) + 7);

        puVar7 = (u8 *)param_5[1];

        if (puVar7 == (u8 *)param_5[2]) {

          fn_140018140(param_5,puVar7,&g_dat_140045801);

        }

        else {

          *puVar7 = 0xaa;

          param_5[1] = param_5[1] + 1;

        }

        puVar7 = (u8 *)param_5[1];

        if (puVar7 == (u8 *)param_5[2]) {

          fn_140018140(param_5,puVar7,&g_dat_140045800);

        }

        else {

          *puVar7 = 0x55;

          param_5[1] = param_5[1] + 1;

        }

        local_88[0] = (u8)uVar6;

        puVar7 = (u8 *)param_5[1];

        if (puVar7 == (u8 *)param_5[2]) {

          fn_140018140(param_5,puVar7,local_88);

        }

        else {

          *puVar7 = local_88[0];

          param_5[1] = param_5[1] + 1;

        }

        local_88[0] = (u8)(uVar6 >> 8);

        puVar7 = (u8 *)param_5[1];

        if (puVar7 == (u8 *)param_5[2]) {

          fn_140018140(param_5,puVar7,local_88);

        }

        else {

          *puVar7 = local_88[0];

          param_5[1] = param_5[1] + 1;

        }

        pcVar1 = (char *)param_5[1];

        if (pcVar1 == (char *)param_5[2]) {

          fn_140018140(param_5,pcVar1,local_res18);

        }

        else {

          *pcVar1 = param_3;

          param_5[1] = param_5[1] + 1;

        }

        buffer_append(param_5,param_5[1],local_80,lStack_78 - local_80);

        puVar7 = (u8 *)param_5[1];

        if (puVar7 == (u8 *)param_5[2]) {

          fn_140018140(param_5,puVar7,&g_dat_1400455e0);

        }

        else {

          *puVar7 = 0x55;

          param_5[1] = param_5[1] + 1;

        }

        puVar7 = (u8 *)param_5[1];

        if (puVar7 == (u8 *)param_5[2]) {

          fn_140018140(param_5,puVar7,&g_dat_140044afa);

          uVar6 = 1;

        }

        else {

          *puVar7 = 0xaa;

          param_5[1] = param_5[1] + 1;

          uVar6 = 1;

        }

      }

      puVar7 = auStack_b8;

      if (local_80 != 0) {

        lVar5 = local_80;

        puVar7 = auStack_b8;

        if ((0xfff < (u64)(local_70 - local_80)) &&

           (lVar5 = *(i64 *)(local_80 + -8), puVar7 = auStack_b8,

           0x1f < (local_80 - lVar5) - 8U)) {

          lVar5 = 5;

          pcVar2 = (void *)swi(0x29);

          (*pcVar2)(5);

          puVar7 = auStack_b0;

        }

        *(u64 *)(puVar7 + -8) = 0x140004e05;

        free(lVar5);

        local_80 = 0;

        lStack_78 = 0;

        local_70 = 0;

      }

      if (local_60 != 0) {

        lVar5 = local_60;

        if (0xfff < (u64)(local_50 - local_60)) {

          lVar5 = *(i64 *)(local_60 + -8);

          if ((local_60 - lVar5) - 8U < 0x20) {

            *(u64 *)(puVar7 + -8) = 0x140004e44;

            free(lVar5,(local_50 - local_60) + 0x27);

            goto label_140004e5f;

          }

          pcVar2 = (void *)swi(0x29);

          lVar5 = (*pcVar2)(5);

          puVar7 = puVar7 + 8;

        }

        *(u64 *)(puVar7 + -8) = 0x140004e58;

        free(lVar5);

      }

      goto label_140004e5f;

    }

  }

  uVar6 = (u64)puVar4 & 0xffffffffffffff00;

label_140004e5f:

  *(u64 *)(puVar7 + -8) = 0x140004e6b;

  return uVar6;

}


/* ════════════════════════════════════════════════════════════
 * cipher_block_c
 * Original: fn_140005f80  (0x140005f80)
 * ════════════════════════════════════════════════════════════ */

// KOPacketLogger function at 0x140005f80






u64 cipher_block_c(char *param_1)



{

  u64 uVar1;

  u64 uVar2;

  i64 *plVar3;

  i64 lVar4;

  void *pcVar5;

  int iVar6;

  char *pcVar7;

  i64 lVar8;

  u8 *puVar9;

  u8 *puVar10;

  u64 uVar11;

  i64 *plVar12;

  u8 auStack_88 [8];

  u8 auStack_80 [24];

  i64 local_68 [3];

  u8 local_50;

  u32 local_4c;

  u64 local_48;

  u64 uStack_40;

  u64 local_38;

  u64 local_30;

  u64 local_28;

  

  puVar9 = auStack_88;

  local_28 = g_stack_cookie ^ (u64)auStack_88;

  LOCK();

  param_1[200] = '\x01';

  UNLOCK();

  if (*(int *)(param_1 + 0xc0) != 0) {

    fn_140004eb0(param_1 + 0xb8);

  }

  plVar3 = *(i64 **)(param_1 + 0x10);

  for (plVar12 = *(i64 **)(param_1 + 8); plVar12 != plVar3; plVar12 = plVar12 + 1) {

    if (*plVar12 != -1) {

      VM_CALL()();

    }

  }

  if (*(i64 *)(param_1 + 8) != *(i64 *)(param_1 + 0x10)) {

    *(i64 *)(param_1 + 0x10) = *(i64 *)(param_1 + 8);

  }

  uVar11 = *(u64 *)(param_1 + 0x48);

  uVar1 = *(i64 *)(param_1 + 0x50) + uVar11;

  if (*(i64 *)(param_1 + 0x50) != 0) {

    do {

      plVar3 = *(i64 **)

                (*(i64 *)(param_1 + 0x38) + (*(i64 *)(param_1 + 0x40) - 1U & uVar11) * 8);

      if (*plVar3 != -1) {

        VM_CALL()();

        *plVar3 = -1;

      }

      if (plVar3[1] != -1) {

        VM_CALL()();

        plVar3[1] = -1;

      }

      *(u8 *)((i64)plVar3 + 0x11) = 1;

      uVar11 = uVar11 + 1;

    } while (uVar11 != uVar1);

  }

  fn_140016650(param_1 + 0x30);

  if (*(i64 *)(param_1 + 0x68) != 0) {

    uStack_40 = 0;

    local_38 = 0;

    local_30 = 7;

    local_48 = 0;

    fn_140006b00(&local_48);

    pcVar7 = param_1 + 0x58;

    param_1[0x68] = '\0';

    param_1[0x69] = '\0';

    param_1[0x6a] = '\0';

    param_1[0x6b] = '\0';

    param_1[0x6c] = '\0';

    param_1[0x6d] = '\0';

    param_1[0x6e] = '\0';

    param_1[0x6f] = '\0';

    if (0xf < *(u64 *)(param_1 + 0x70)) {

      pcVar7 = *(char **)pcVar7;

    }

    *pcVar7 = '\0';

    wstring_free(&local_48);

  }

  if (*(i64 *)(param_1 + 0x78) != *(i64 *)(param_1 + 0x80)) {

    *(i64 *)(param_1 + 0x80) = *(i64 *)(param_1 + 0x78);

  }

  param_1[0x90] = '\0';

  param_1[0x91] = '\0';

  param_1[0x92] = '\0';

  param_1[0x93] = '\0';

  local_68[0] = 0;

  local_68[1] = 0;

  local_68[2] = 0;

  local_50 = 2;

  local_4c = 0;

  plVar3 = (i64 *)(param_1 + 0x98);

  puVar10 = auStack_88;

  if (plVar3 != local_68) {

    if (*plVar3 != 0) {

      fn_140018520(*plVar3,*(u64 *)(param_1 + 0xa0));

      lVar4 = *plVar3;

      lVar8 = lVar4;

      puVar9 = auStack_88;

      if ((0xfff < (u64)((*(i64 *)(param_1 + 0xa8) - lVar4 >> 3) * 8)) &&

         (lVar8 = *(i64 *)(lVar4 + -8), puVar9 = auStack_88, 0x1f < (lVar4 - lVar8) - 8U)) {

        lVar8 = 5;

        pcVar5 = (void *)swi(0x29);

        (*pcVar5)(5);

        puVar9 = auStack_80;

      }

      *(u64 *)(puVar9 + -8) = 0x140006168;

      free(lVar8);

    }

    *plVar3 = 0;

    param_1[0xa0] = '\0';

    param_1[0xa1] = '\0';

    param_1[0xa2] = '\0';

    param_1[0xa3] = '\0';

    param_1[0xa4] = '\0';

    param_1[0xa5] = '\0';

    param_1[0xa6] = '\0';

    param_1[0xa7] = '\0';

    param_1[0xa8] = '\0';

    param_1[0xa9] = '\0';

    param_1[0xaa] = '\0';

    param_1[0xab] = '\0';

    param_1[0xac] = '\0';

    param_1[0xad] = '\0';

    param_1[0xae] = '\0';

    param_1[0xaf] = '\0';

    puVar10 = puVar9;

  }

  param_1[0xb0] = '\x02';

  param_1[0xb4] = '\0';

  param_1[0xb5] = '\0';

  param_1[0xb6] = '\0';

  param_1[0xb7] = '\0';

  *(u64 *)(puVar10 + -8) = 0x140006190;

  fn_140016910(puVar10 + 0x20);

  *(u64 *)(puVar10 + -8) = 0x14000619c;

  iVar6 = mutex_lock(param_1 + 0x1d8);

  if (iVar6 == 0) {

    if (*(int *)(param_1 + 0x224) == 0x7fffffff) {

      param_1[0x224] = -2;

      param_1[0x225] = -1;

      param_1[0x226] = -1;

      param_1[0x227] = '\x7f';

    }

    else {

      pcVar7 = param_1 + 0x248;

      param_1[600] = '\0';

      param_1[0x259] = '\0';

      param_1[0x25a] = '\0';

      param_1[0x25b] = '\0';

      param_1[0x25c] = '\0';

      param_1[0x25d] = '\0';

      param_1[0x25e] = '\0';

      param_1[0x25f] = '\0';

      if (7 < *(u64 *)(param_1 + 0x260)) {

        pcVar7 = *(char **)pcVar7;

      }

      pcVar7[0] = '\0';

      pcVar7[1] = '\0';

      pcVar7 = param_1 + 0x268;

      param_1[0x278] = '\0';

      param_1[0x279] = '\0';

      param_1[0x27a] = '\0';

      param_1[0x27b] = '\0';

      param_1[0x27c] = '\0';

      param_1[0x27d] = '\0';

      param_1[0x27e] = '\0';

      param_1[0x27f] = '\0';

      if (7 < *(u64 *)(param_1 + 0x280)) {

        pcVar7 = *(char **)pcVar7;

      }

      pcVar7[0] = '\0';

      pcVar7[1] = '\0';

      *(u64 *)(puVar10 + -8) = 0x140006206;

      mutex_unlock(param_1 + 0x1d8);

      *(u64 *)(puVar10 + -8) = 0x140006212;

      iVar6 = mutex_lock(param_1 + 0xe8);

      if (iVar6 != 0) goto label_1400062e9;

      if (*(int *)(param_1 + 0x134) == 0x7fffffff) {

        param_1[0x134] = -2;

        param_1[0x135] = -1;

        param_1[0x136] = -1;

        param_1[0x137] = '\x7f';

      }

      else {

        *(u64 *)(puVar10 + -8) = 0x140006240;

        fn_140016580(param_1 + 0x138);

        *(u64 *)(puVar10 + -8) = 0x14000624c;

        mutex_unlock(param_1 + 0xe8);

        *(u64 *)(puVar10 + -8) = 0x140006258;

        iVar6 = mutex_lock(param_1 + 0x160);

        if (iVar6 != 0) goto label_1400062e9;

        if (*(int *)(param_1 + 0x1ac) != 0x7fffffff) {

          *(u64 *)(puVar10 + -8) = 0x140006279;

          fn_140016460(param_1 + 0x1b0);

          *(u64 *)(puVar10 + -8) = 0x140006285;

          mutex_unlock(param_1 + 0x160);

          if (*param_1 != '\0') {

            *(u64 *)(puVar10 + -8) = 0x140006290;

            VM_CALL()();

            *param_1 = '\0';

          }

          LOCK();

          param_1[0xc9] = '\0';

          UNLOCK();

          LOCK();

          pcVar7 = param_1 + 0xd0;

          uVar2 = *(u64 *)pcVar7;

          pcVar7[0] = '\0';

          pcVar7[1] = '\0';

          pcVar7[2] = '\0';

          pcVar7[3] = '\0';

          pcVar7[4] = '\0';

          pcVar7[5] = '\0';

          pcVar7[6] = '\0';

          pcVar7[7] = '\0';

          UNLOCK();

          if (*(int *)(param_1 + 0x288) == 1) {

            param_1[0x288] = '\0';

            param_1[0x289] = '\0';

            param_1[0x28a] = '\0';

            param_1[0x28b] = '\0';

          }

          *(u64 *)(puVar10 + -8) = 0x1400062c1;

          return uVar2;

        }

        param_1[0x1ac] = -2;

        param_1[0x1ad] = -1;

        param_1[0x1ae] = -1;

        param_1[0x1af] = '\x7f';

      }

    }

                    

    *(undefined **)(puVar10 + -8) = &UNK_1400062e8;

    fn_14001a120(6);

  }

label_1400062e9:

                    

  *(undefined **)(puVar10 + -8) = &UNK_1400062f3;

  fn_14001a120(5);

}


/* ════════════════════════════════════════════════════════════
 * cipher_block_d
 * Original: fn_140005b90  (0x140005b90)
 * ════════════════════════════════════════════════════════════ */

// KOPacketLogger function at 0x140005b90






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


/* ════════════════════════════════════════════════════════════
 * cipher_block_e
 * Original: fn_140004300  (0x140004300)
 * ════════════════════════════════════════════════════════════ */

// KOPacketLogger function at 0x140004300


u64

cipher_block_a(u64 param_1,u64 param_2,u64 param_3,i64 param_4,

             u64 param_5,i64 *param_6)



{

  char cVar1;

  i64 lVar2;

  u8 bVar3;

  u8 bVar4;

  u64 uVar5;

  u64 uVar6;

  u8 bVar7;

  u8 bVar8;

  u8 bVar9;

  u8 bVar10;

  u8 bVar11;

  u8 bVar12;

  u8 bVar13;

  u64 uVar14;

  u8 bVar15;

  u64 uVar16;

  bool bVar17;

  u8 local_188;

  u8 local_187;

  u8 local_186;

  u8 local_185;

  u8 local_184;

  u8 local_183;

  u8 local_182;

  u8 local_181;

  u8 local_180;

  u8 local_17f;

  u8 local_178 [7];

  u8 bStack_171;

  u8 bStack_170;

  u8 bStack_16f;

  u8 bStack_16e;

  u8 bStack_16d;

  u8 bStack_16c;

  u8 bStack_16b;

  u8 bStack_16a;

  u8 bStack_169;

  int local_168;

  int local_164;

  u64 local_160;

  i64 local_158;

  i64 local_150;

  u8 *local_148;

  u8 *local_140;

  i64 *local_138;

  int local_128;

  u8 local_124 [252];

  

  local_138 = param_6;

  if ((param_5 != 0) && ((param_5 & 0xf) == 0)) {

    local_128 = 0;

    local_158 = param_4;

    memset(local_124,0,0xf0);

    cVar1 = fn_1400031a0(param_1);

    if (cVar1 != '\0') {

      fn_140015c80(param_6,param_5);

      if (param_5 != 0) {

        bVar11 = 0x32;

        bVar3 = 0x4e;

        bVar9 = 0xaa;

        bVar10 = 0x58;

        bVar15 = 199;

        local_160 = 0;

        bVar12 = 0xbc;

        local_183 = 0x4c;

        bVar4 = 0xb3;

        local_186 = 0x56;

        bVar7 = 0xae;

        local_187 = 0x36;

        bVar8 = 0xe3;

        local_188 = 0x47;

        bVar13 = 0x6b;

        local_180 = 0x34;

        local_17f = 0xf2;

        local_150 = *param_6;

        do {

          local_178[0] = local_124[0] ^ bVar11 ^ *(u8 *)(local_158 + local_160);

          local_178[1] = local_124[1] ^ bVar3 ^ *(u8 *)(local_158 + 1 + local_160);

          local_178[2] = local_124[2] ^ bVar9 ^ *(u8 *)(local_158 + 2 + local_160);

          local_178[3] = local_124[3] ^ bVar10 ^ *(u8 *)(local_158 + 3 + local_160);

          local_178[4] = local_124[4] ^ bVar12 ^ *(u8 *)(local_158 + 4 + local_160);

          bStack_170 = local_124[8] ^ bVar13 ^ *(u8 *)(local_160 + 8 + local_158);

          local_178[6] = local_124[6] ^ bVar7 ^ *(u8 *)(local_160 + 6 + local_158);

          bStack_171 = local_124[7] ^ bVar8 ^ *(u8 *)(local_160 + 7 + local_158);

          local_178[5] = local_124[5] ^ bVar4 ^ *(u8 *)(local_160 + 5 + local_158);

          local_182 = local_124[9] ^ bVar15 ^ *(u8 *)(local_160 + 9 + local_158);

          local_183 = local_124[10] ^ local_183 ^ *(u8 *)(local_160 + 10 + local_158);

          local_181 = local_124[0xb] ^ local_186 ^ *(u8 *)(local_160 + 0xb + local_158);

          local_185 = local_124[0xc] ^ local_187 ^ *(u8 *)(local_160 + 0xc + local_158);

          local_184 = local_124[0xd] ^ local_188 ^ *(u8 *)(local_160 + 0xd + local_158);

          local_188 = local_124[0xe] ^ local_180 ^ *(u8 *)(local_160 + 0xe + local_158);

          local_187 = local_124[0xf] ^ local_17f ^ *(u8 *)(local_160 + 0xf + local_158);

          local_168 = 1;

          bStack_16f = local_182;

          bStack_16e = local_183;

          bStack_16d = local_181;

          bStack_16c = local_185;

          bStack_16b = local_184;

          bStack_16a = local_188;

          bStack_169 = local_187;

          if (0 < local_128) {

            do {

              uVar14 = (u64)local_178[2];

              uVar6 = (u64)local_178[1];

              uVar16 = (u64)local_178[3];

              local_178[0] = (&g_dat_1400455f0)[local_178[0]];

              uVar5 = (u64)local_178[6];

              local_178[1] = (&g_dat_1400455f0)[local_178[5]];

              local_178[4] = (&g_dat_1400455f0)[local_178[4]];

              bStack_170 = (&g_dat_1400455f0)[bStack_170];

              local_185 = (&g_dat_1400455f0)[local_185];

              local_178[5] = (&g_dat_1400455f0)[local_182];

              bStack_16c = local_185;

              bStack_16f = (&g_dat_1400455f0)[local_184];

              local_184 = (&g_dat_1400455f0)[uVar6];

              local_178[2] = (&g_dat_1400455f0)[local_183];

              bStack_16e = (&g_dat_1400455f0)[uVar14];

              local_178[3] = (&g_dat_1400455f0)[local_187];

              bStack_16b = local_184;

              local_178[6] = (&g_dat_1400455f0)[local_188];

              local_188 = (&g_dat_1400455f0)[uVar5];

              bStack_16a = local_188;

              local_187 = (&g_dat_1400455f0)[local_181];

              bStack_169 = local_187;

              bStack_16d = (&g_dat_1400455f0)[bStack_171];

              bStack_171 = (&g_dat_1400455f0)[uVar16];

              if (local_168 != local_128) {

                local_164 = 0;

                do {

                  lVar2 = (i64)local_164;

                  bVar11 = local_178[lVar2 + 3];

                  local_148 = local_178 + lVar2 + 2;

                  local_140 = local_178 + lVar2 + 3;

                  bVar3 = local_178[lVar2];

                  bVar7 = 0;

                  bVar9 = local_178[lVar2 + 1];

                  bVar10 = local_178[lVar2 + 2];

                  bVar4 = 2;

                  bVar12 = bVar3;

                  do {

                    bVar8 = bVar7 ^ bVar12;

                    if ((bVar4 & 1) == 0) {

                      bVar8 = bVar7;

                    }

                    bVar7 = bVar8;

                    bVar8 = bVar12 * '\x02';

                    bVar17 = -1 < (char)bVar12;

                    bVar12 = bVar8 ^ 0x1b;

                    if (bVar17) {

                      bVar12 = bVar8;

                    }

                    bVar17 = 1 < bVar4;

                    bVar4 = bVar4 >> 1;

                  } while (bVar17);

                  bVar8 = 0;

                  bVar4 = 3;

                  bVar12 = bVar9;

                  do {

                    bVar13 = bVar8 ^ bVar12;

                    if ((bVar4 & 1) == 0) {

                      bVar13 = bVar8;

                    }

                    bVar8 = bVar13;

                    bVar13 = bVar12 * '\x02';

                    bVar17 = -1 < (char)bVar12;

                    bVar12 = bVar13 ^ 0x1b;

                    if (bVar17) {

                      bVar12 = bVar13;

                    }

                    bVar17 = 1 < bVar4;

                    bVar4 = bVar4 >> 1;

                  } while (bVar17);

                  local_178[lVar2] = bVar7 ^ bVar8 ^ bVar11 ^ bVar10;

                  bVar7 = 0;

                  bVar4 = 2;

                  bVar12 = bVar9;

                  do {

                    bVar8 = bVar7 ^ bVar12;

                    if ((bVar4 & 1) == 0) {

                      bVar8 = bVar7;

                    }

                    bVar7 = bVar8;

                    bVar8 = bVar12 * '\x02';

                    bVar17 = -1 < (char)bVar12;

                    bVar12 = bVar8 ^ 0x1b;

                    if (bVar17) {

                      bVar12 = bVar8;

                    }

                    bVar17 = 1 < bVar4;

                    bVar4 = bVar4 >> 1;

                  } while (bVar17);

                  bVar8 = 0;

                  bVar4 = 3;

                  bVar12 = bVar10;

                  do {

                    bVar13 = bVar8 ^ bVar12;

                    if ((bVar4 & 1) == 0) {

                      bVar13 = bVar8;

                    }

                    bVar8 = bVar13;

                    bVar13 = bVar12 * '\x02';

                    bVar17 = -1 < (char)bVar12;

                    bVar12 = bVar13 ^ 0x1b;

                    if (bVar17) {

                      bVar12 = bVar13;

                    }

                    bVar17 = 1 < bVar4;

                    bVar4 = bVar4 >> 1;

                  } while (bVar17);

                  local_178[lVar2 + 1] = bVar3 ^ bVar7 ^ bVar8 ^ bVar11;

                  bVar7 = 0;

                  bVar4 = 2;

                  bVar12 = bVar10;

                  do {

                    bVar8 = bVar7 ^ bVar12;

                    if ((bVar4 & 1) == 0) {

                      bVar8 = bVar7;

                    }

                    bVar7 = bVar8;

                    bVar8 = bVar12 * '\x02';

                    bVar17 = -1 < (char)bVar12;

                    bVar12 = bVar8 ^ 0x1b;

                    if (bVar17) {

                      bVar12 = bVar8;

                    }

                    bVar17 = 1 < bVar4;

                    bVar4 = bVar4 >> 1;

                  } while (bVar17);

                  bVar8 = 0;

                  bVar12 = 3;

                  bVar4 = bVar11;

                  do {

                    bVar13 = bVar8 ^ bVar4;

                    if ((bVar12 & 1) == 0) {

                      bVar13 = bVar8;

                    }

                    bVar8 = bVar13;

                    bVar13 = bVar4 * '\x02';

                    bVar17 = -1 < (char)bVar4;

                    bVar4 = bVar13 ^ 0x1b;

                    if (bVar17) {

                      bVar4 = bVar13;

                    }

                    bVar17 = 1 < bVar12;

                    bVar12 = bVar12 >> 1;

                  } while (bVar17);

                  *local_148 = bVar9 ^ bVar3 ^ bVar7 ^ bVar8;

                  bVar4 = 3;

                  bVar12 = 0;

                  do {

                    bVar7 = bVar12 ^ bVar3;

                    if ((bVar4 & 1) == 0) {

                      bVar7 = bVar12;

                    }

                    bVar12 = bVar3 * '\x02';

                    bVar17 = -1 < (char)bVar3;

                    bVar3 = bVar12 ^ 0x1b;

                    if (bVar17) {

                      bVar3 = bVar12;

                    }

                    bVar17 = 1 < bVar4;

                    bVar4 = bVar4 >> 1;

                    bVar12 = bVar7;

                  } while (bVar17);

                  bVar12 = 0;

                  bVar3 = 2;

                  do {

                    bVar4 = bVar12 ^ bVar11;

                    if ((bVar3 & 1) == 0) {

                      bVar4 = bVar12;

                    }

                    bVar12 = bVar4;

                    bVar4 = bVar11 * '\x02';

                    bVar17 = -1 < (char)bVar11;

                    bVar11 = bVar4 ^ 0x1b;

                    if (bVar17) {

                      bVar11 = bVar4;

                    }

                    bVar17 = 1 < bVar3;

                    bVar3 = bVar3 >> 1;

                  } while (bVar17);

                  *local_140 = bVar10 ^ bVar9 ^ bVar7 ^ bVar12;

                  local_164 = local_164 + 4;

                } while (local_164 != 0x10);

                local_187 = bStack_169;

                local_188 = bStack_16a;

                local_184 = bStack_16b;

                local_185 = bStack_16c;

              }

              lVar2 = (i64)(local_168 << 4);

              local_185 = local_185 ^ local_124[lVar2 + 0xc];

              bStack_170 = bStack_170 ^ local_124[lVar2 + 8];

              local_182 = bStack_16f ^ local_124[lVar2 + 9];

              local_183 = bStack_16e ^ local_124[lVar2 + 10];

              local_181 = bStack_16d ^ local_124[lVar2 + 0xb];

              local_178[0] = local_178[0] ^ local_124[lVar2];

              local_178[1] = local_178[1] ^ local_124[lVar2 + 1];

              local_178[2] = local_178[2] ^ local_124[lVar2 + 2];

              local_178[3] = local_178[3] ^ local_124[lVar2 + 3];

              local_178[4] = local_178[4] ^ local_124[lVar2 + 4];

              local_178[5] = local_178[5] ^ local_124[lVar2 + 5];

              local_178[6] = local_178[6] ^ local_124[lVar2 + 6];

              bStack_171 = bStack_171 ^ local_124[lVar2 + 7];

              bStack_16c = local_185;

              local_184 = local_184 ^ local_124[lVar2 + 0xd];

              bStack_16b = local_184;

              local_188 = local_188 ^ local_124[lVar2 + 0xe];

              bStack_16a = local_188;

              local_187 = local_187 ^ local_124[lVar2 + 0xf];

              local_168 = local_168 + 1;

              bStack_16f = local_182;

              bStack_16e = local_183;

              bStack_16d = local_181;

              bStack_169 = local_187;

            } while (local_168 <= local_128);

          }

          *(u64 *)(local_150 + local_160) =

               CONCAT17(bStack_171,

                        CONCAT16(local_178[6],

                                 CONCAT15(local_178[5],

                                          CONCAT14(local_178[4],

                                                   CONCAT13(local_178[3],

                                                            CONCAT12(local_178[2],

                                                                     (((u16)(local_178[1]) << 8) | (u8)(

                                                                              local_178[0]))))))));

          ((u64 *)(local_150 + local_160))[1] =

               CONCAT17(bStack_169,

                        CONCAT16(bStack_16a,

                                 CONCAT15(bStack_16b,

                                          CONCAT14(bStack_16c,

                                                   CONCAT13(bStack_16d,

                                                            CONCAT12(bStack_16e,

                                                                     (((u16)(bStack_16f) << 8) | (u8)(bStack_170))

                                                                    ))))));

          local_150 = *local_138;

          local_183 = *(u8 *)(local_150 + 10 + local_160);

          local_186 = *(u8 *)(local_150 + 0xb + local_160);

          bVar11 = *(u8 *)(local_150 + local_160);

          bVar3 = *(u8 *)(local_150 + 1 + local_160);

          bVar9 = *(u8 *)(local_150 + 2 + local_160);

          bVar10 = *(u8 *)(local_150 + 3 + local_160);

          bVar12 = *(u8 *)(local_150 + 4 + local_160);

          bVar4 = *(u8 *)(local_150 + 5 + local_160);

          bVar7 = *(u8 *)(local_150 + 6 + local_160);

          bVar8 = *(u8 *)(local_150 + 7 + local_160);

          bVar13 = *(u8 *)(local_150 + 8 + local_160);

          bVar15 = *(u8 *)(local_150 + 9 + local_160);

          local_187 = *(u8 *)(local_150 + 0xc + local_160);

          local_188 = *(u8 *)(local_150 + 0xd + local_160);

          local_180 = *(u8 *)(local_150 + 0xe + local_160);

          local_17f = *(u8 *)(local_150 + 0xf + local_160);

          local_160 = local_160 + 0x10;

        } while (local_160 < param_5);

      }

      return 1;

    }

  }

  return 0;

}


/* ════════════════════════════════════════════════════════════
 * cipher_block_f
 * Original: fn_140003940  (0x140003940)
 * ════════════════════════════════════════════════════════════ */

// KOPacketLogger function at 0x140003940






void cipher_block_g(int *param_1,u64 *param_2,u64 *param_3)



{

  uint *puVar1;

  int iVar2;

  u64 uVar3;

  u64 uVar4;

  u64 uVar5;

  u64 uVar6;

  u64 uVar7;

  u64 uVar8;

  u64 uVar9;

  u64 uVar10;

  u64 uVar11;

  u64 uVar12;

  u8 bVar13;

  int iVar14;

  u64 uVar15;

  u64 uVar16;

  i64 lVar17;

  u8 *pbVar18;

  u8 bVar19;

  u8 bVar20;

  u8 bVar21;

  u8 bVar22;

  u8 bVar23;

  u8 bVar24;

  u8 *pbVar25;

  u8 bVar26;

  u8 bVar27;

  u8 bVar28;

  u8 bVar29;

  bool bVar30;

  u8 local_88 [12];

  int local_7c;

  u64 local_58;

  u8 auStack_50 [8];

  u64 local_48;

  

  local_48 = g_stack_cookie ^ (u64)local_88;

  local_58 = *param_2;

  auStack_50 = (u8  [8])param_2[1];

  iVar2 = *param_1;

  iVar14 = iVar2 << 4;

  puVar1 = (uint *)((i64)param_1 + (i64)iVar14 + 4);

  if (((u64 *)((i64)param_1 + (i64)iVar14 + 0x13) < &local_58) ||

     (auStack_50 + 7 < puVar1)) {

    local_58._4_4_ = (uint)(local_58 >> 0x20);

    auStack_50._4_4_ = (u32)((u64)auStack_50 >> 0x20);

    local_58 = (((u64)(*(uint *)((i64)param_1 + (i64)iVar14 + 8) ^ local_58._4_4_) << 32) | (u32)(

                        *puVar1 ^ (uint))local_58);

    auStack_50._4_4_ = *(uint *)((i64)param_1 + (i64)iVar14 + 0x10) ^ auStack_50._4_4_;

    auStack_50._0_4_ = *(uint *)((i64)param_1 + (i64)iVar14 + 0xc) ^ auStack_50._0_4_;

  }

  else {

    lVar17 = 0;

    do {

      *(u8 *)((i64)&local_58 + lVar17) =

           *(u8 *)((i64)&local_58 + lVar17) ^

           *(u8 *)((i64)param_1 + lVar17 + (i64)iVar14 + 4);

      lVar17 = lVar17 + 1;

    } while (lVar17 != 0x10);

  }

  while (iVar2 = iVar2 + -1, -1 < iVar2) {

    uVar15 = local_58 & 0xff;

    uVar3 = local_58 >> 0x38;

    uVar4 = local_58 >> 0x20;

    uVar5 = local_58 >> 8;

    uVar16 = (u64)auStack_50 & 0xff;

    uVar6 = local_58 >> 0x28;

    uVar7 = local_58 >> 0x10;

    uVar8 = (u64)auStack_50 >> 0x38;

    uVar9 = (u64)auStack_50 >> 0x20;

    uVar10 = (u64)auStack_50 >> 8;

    uVar11 = local_58 >> 0x30;

    uVar12 = local_58 >> 0x18;

    lVar17 = (i64)(iVar2 * 0x10);

    local_58._0_4_ =

         CONCAT13((&g_dat_140045700)[uVar3] ^ *(u8 *)(lVar17 + 7 + (i64)param_1),

                  CONCAT12((&g_dat_140045700)[(u64)auStack_50 >> 0x10 & 0xff] ^

                           *(u8 *)(lVar17 + 6 + (i64)param_1),

                           (((u16)((&g_dat_140045700)[(u64)auStack_50 >> 0x28 & 0xff] ^

                                    *(u8 *)(lVar17 + 5 + (i64)param_1)) << 8) | (u8)(

                                    (&g_dat_140045700))[uVar15] ^

                                    *(u8 *)(lVar17 + 4 + (i64)param_1))));

    local_58 = CONCAT17((&g_dat_140045700)[(u64)auStack_50 >> 0x18 & 0xff] ^

                        *(u8 *)((i64)param_1 + lVar17 + 0xb),

                        CONCAT16((&g_dat_140045700)[(u64)auStack_50 >> 0x30 & 0xff] ^

                                 *(u8 *)((i64)param_1 + lVar17 + 10),

                                 CONCAT15((&g_dat_140045700)[uVar5 & 0xff] ^

                                          *(u8 *)((i64)param_1 + lVar17 + 9),

                                          CONCAT14((&g_dat_140045700)[uVar4 & 0xff] ^

                                                   *(u8 *)((i64)param_1 + lVar17 + 8),

                                                   (uint)local_58))));

    auStack_50[1] = (&g_dat_140045700)[uVar6 & 0xff] ^ *(u8 *)((i64)param_1 + lVar17 + 0xd);

    auStack_50[0] = (&g_dat_140045700)[uVar16] ^ *(u8 *)((i64)param_1 + lVar17 + 0xc);

    auStack_50[2] = (&g_dat_140045700)[uVar7 & 0xff] ^ *(u8 *)((i64)param_1 + lVar17 + 0xe);

    auStack_50[3] = (&g_dat_140045700)[uVar8] ^ *(u8 *)((i64)param_1 + lVar17 + 0xf);

    auStack_50[4] = (&g_dat_140045700)[uVar9 & 0xff] ^ *(u8 *)((i64)param_1 + lVar17 + 0x10);

    auStack_50[5] = (&g_dat_140045700)[uVar10 & 0xff] ^ *(u8 *)((i64)param_1 + lVar17 + 0x11);

    auStack_50[6] = (&g_dat_140045700)[uVar11 & 0xff] ^ *(u8 *)((i64)param_1 + lVar17 + 0x12);

    auStack_50[7] = (&g_dat_140045700)[uVar12 & 0xff] ^ *(u8 *)((i64)param_1 + lVar17 + 0x13);

    if (iVar2 == 0) break;

    local_7c = 0;

    do {

      lVar17 = (i64)local_7c;

      bVar23 = *(u8 *)((i64)&local_58 + lVar17 + 3);

      pbVar18 = (u8 *)((i64)&local_58 + lVar17 + 2);

      pbVar25 = (u8 *)((i64)&local_58 + lVar17 + 1);

      bVar24 = *(u8 *)((i64)&local_58 + lVar17);

      bVar20 = 0;

      bVar22 = *pbVar25;

      bVar19 = *pbVar18;

      bVar26 = 0xe;

      bVar21 = bVar24;

      do {

        bVar27 = bVar20 ^ bVar21;

        if ((bVar26 & 1) == 0) {

          bVar27 = bVar20;

        }

        bVar20 = bVar27;

        bVar27 = bVar21 * '\x02';

        bVar30 = -1 < (char)bVar21;

        bVar21 = bVar27 ^ 0x1b;

        if (bVar30) {

          bVar21 = bVar27;

        }

        bVar30 = 1 < bVar26;

        bVar26 = bVar26 >> 1;

      } while (bVar30);

      bVar27 = 0;

      bVar26 = 0xb;

      bVar21 = bVar22;

      do {

        bVar28 = bVar27 ^ bVar21;

        if ((bVar26 & 1) == 0) {

          bVar28 = bVar27;

        }

        bVar27 = bVar28;

        bVar28 = bVar21 * '\x02';

        bVar30 = -1 < (char)bVar21;

        bVar21 = bVar28 ^ 0x1b;

        if (bVar30) {

          bVar21 = bVar28;

        }

        bVar30 = 1 < bVar26;

        bVar26 = bVar26 >> 1;

      } while (bVar30);

      bVar28 = 0;

      bVar26 = 0xd;

      bVar21 = bVar19;

      do {

        bVar29 = bVar28 ^ bVar21;

        if ((bVar26 & 1) == 0) {

          bVar29 = bVar28;

        }

        bVar28 = bVar29;

        bVar29 = bVar21 * '\x02';

        bVar30 = -1 < (char)bVar21;

        bVar21 = bVar29 ^ 0x1b;

        if (bVar30) {

          bVar21 = bVar29;

        }

        bVar30 = 1 < bVar26;

        bVar26 = bVar26 >> 1;

      } while (bVar30);

      bVar29 = 0;

      bVar26 = 9;

      bVar21 = bVar23;

      do {

        bVar13 = bVar29 ^ bVar21;

        if ((bVar26 & 1) == 0) {

          bVar13 = bVar29;

        }

        bVar29 = bVar13;

        bVar13 = bVar21 * '\x02';

        bVar30 = -1 < (char)bVar21;

        bVar21 = bVar13 ^ 0x1b;

        if (bVar30) {

          bVar21 = bVar13;

        }

        bVar30 = 1 < bVar26;

        bVar26 = bVar26 >> 1;

      } while (bVar30);

      *(u8 *)((i64)&local_58 + lVar17) = bVar20 ^ bVar27 ^ bVar28 ^ bVar29;

      bVar20 = 0;

      bVar26 = 9;

      bVar21 = bVar24;

      do {

        bVar27 = bVar20 ^ bVar21;

        if ((bVar26 & 1) == 0) {

          bVar27 = bVar20;

        }

        bVar20 = bVar27;

        bVar27 = bVar21 * '\x02';

        bVar30 = -1 < (char)bVar21;

        bVar21 = bVar27 ^ 0x1b;

        if (bVar30) {

          bVar21 = bVar27;

        }

        bVar30 = 1 < bVar26;

        bVar26 = bVar26 >> 1;

      } while (bVar30);

      bVar27 = 0;

      bVar26 = 0xe;

      bVar21 = bVar22;

      do {

        bVar28 = bVar27 ^ bVar21;

        if ((bVar26 & 1) == 0) {

          bVar28 = bVar27;

        }

        bVar27 = bVar28;

        bVar28 = bVar21 * '\x02';

        bVar30 = -1 < (char)bVar21;

        bVar21 = bVar28 ^ 0x1b;

        if (bVar30) {

          bVar21 = bVar28;

        }

        bVar30 = 1 < bVar26;

        bVar26 = bVar26 >> 1;

      } while (bVar30);

      bVar28 = 0;

      bVar26 = 0xb;

      bVar21 = bVar19;

      do {

        bVar29 = bVar28 ^ bVar21;

        if ((bVar26 & 1) == 0) {

          bVar29 = bVar28;

        }

        bVar28 = bVar29;

        bVar29 = bVar21 * '\x02';

        bVar30 = -1 < (char)bVar21;

        bVar21 = bVar29 ^ 0x1b;

        if (bVar30) {

          bVar21 = bVar29;

        }

        bVar30 = 1 < bVar26;

        bVar26 = bVar26 >> 1;

      } while (bVar30);

      bVar29 = 0;

      bVar26 = 0xd;

      bVar21 = bVar23;

      do {

        bVar13 = bVar29 ^ bVar21;

        if ((bVar26 & 1) == 0) {

          bVar13 = bVar29;

        }

        bVar29 = bVar13;

        bVar13 = bVar21 * '\x02';

        bVar30 = -1 < (char)bVar21;

        bVar21 = bVar13 ^ 0x1b;

        if (bVar30) {

          bVar21 = bVar13;

        }

        bVar30 = 1 < bVar26;

        bVar26 = bVar26 >> 1;

      } while (bVar30);

      *pbVar25 = bVar20 ^ bVar27 ^ bVar28 ^ bVar29;

      bVar20 = 0;

      bVar21 = 0xd;

      bVar26 = bVar24;

      do {

        bVar27 = bVar20 ^ bVar26;

        if ((bVar21 & 1) == 0) {

          bVar27 = bVar20;

        }

        bVar20 = bVar27;

        bVar27 = bVar26 * '\x02';

        bVar30 = -1 < (char)bVar26;

        bVar26 = bVar27 ^ 0x1b;

        if (bVar30) {

          bVar26 = bVar27;

        }

        bVar30 = 1 < bVar21;

        bVar21 = bVar21 >> 1;

      } while (bVar30);

      bVar27 = 0;

      bVar26 = 9;

      bVar21 = bVar22;

      do {

        bVar28 = bVar27 ^ bVar21;

        if ((bVar26 & 1) == 0) {

          bVar28 = bVar27;

        }

        bVar27 = bVar28;

        bVar28 = bVar21 * '\x02';

        bVar30 = -1 < (char)bVar21;

        bVar21 = bVar28 ^ 0x1b;

        if (bVar30) {

          bVar21 = bVar28;

        }

        bVar30 = 1 < bVar26;

        bVar26 = bVar26 >> 1;

      } while (bVar30);

      bVar28 = 0;

      bVar26 = 0xe;

      bVar21 = bVar19;

      do {

        bVar29 = bVar28 ^ bVar21;

        if ((bVar26 & 1) == 0) {

          bVar29 = bVar28;

        }

        bVar28 = bVar29;

        bVar29 = bVar21 * '\x02';

        bVar30 = -1 < (char)bVar21;

        bVar21 = bVar29 ^ 0x1b;

        if (bVar30) {

          bVar21 = bVar29;

        }

        bVar30 = 1 < bVar26;

        bVar26 = bVar26 >> 1;

      } while (bVar30);

      bVar29 = 0;

      bVar26 = 0xb;

      bVar21 = bVar23;

      do {

        bVar13 = bVar29 ^ bVar21;

        if ((bVar26 & 1) == 0) {

          bVar13 = bVar29;

        }

        bVar29 = bVar13;

        bVar13 = bVar21 * '\x02';

        bVar30 = -1 < (char)bVar21;

        bVar21 = bVar13 ^ 0x1b;

        if (bVar30) {

          bVar21 = bVar13;

        }

        bVar30 = 1 < bVar26;

        bVar26 = bVar26 >> 1;

      } while (bVar30);

      bVar26 = 0;

      *pbVar18 = bVar20 ^ bVar27 ^ bVar28 ^ bVar29;

      bVar21 = 0xb;

      do {

        bVar20 = bVar26 ^ bVar24;

        if ((bVar21 & 1) == 0) {

          bVar20 = bVar26;

        }

        bVar26 = bVar20;

        bVar20 = bVar24 * '\x02';

        bVar30 = -1 < (char)bVar24;

        bVar24 = bVar20 ^ 0x1b;

        if (bVar30) {

          bVar24 = bVar20;

        }

        bVar30 = 1 < bVar21;

        bVar21 = bVar21 >> 1;

      } while (bVar30);

      bVar21 = 0;

      bVar24 = 0xd;

      do {

        bVar20 = bVar21 ^ bVar22;

        if ((bVar24 & 1) == 0) {

          bVar20 = bVar21;

        }

        bVar21 = bVar20;

        bVar20 = bVar22 * '\x02';

        bVar30 = -1 < (char)bVar22;

        bVar22 = bVar20 ^ 0x1b;

        if (bVar30) {

          bVar22 = bVar20;

        }

        bVar30 = 1 < bVar24;

        bVar24 = bVar24 >> 1;

      } while (bVar30);

      bVar22 = 0;

      bVar24 = 9;

      do {

        bVar20 = bVar22 ^ bVar19;

        if ((bVar24 & 1) == 0) {

          bVar20 = bVar22;

        }

        bVar22 = bVar20;

        bVar20 = bVar19 * '\x02';

        bVar30 = -1 < (char)bVar19;

        bVar19 = bVar20 ^ 0x1b;

        if (bVar30) {

          bVar19 = bVar20;

        }

        bVar30 = 1 < bVar24;

        bVar24 = bVar24 >> 1;

      } while (bVar30);

      bVar19 = 0;

      bVar24 = 0xe;

      do {

        bVar20 = bVar19 ^ bVar23;

        if ((bVar24 & 1) == 0) {

          bVar20 = bVar19;

        }

        bVar19 = bVar20;

        bVar20 = bVar23 * '\x02';

        bVar30 = -1 < (char)bVar23;

        bVar23 = bVar20 ^ 0x1b;

        if (bVar30) {

          bVar23 = bVar20;

        }

        bVar30 = 1 < bVar24;

        bVar24 = bVar24 >> 1;

      } while (bVar30);

      *(u8 *)((i64)&local_58 + lVar17 + 3) = bVar26 ^ bVar21 ^ bVar22 ^ bVar19;

      local_7c = local_7c + 4;

    } while (local_7c != 0x10);

  }

  *param_3 = local_58;

  param_3[1] = (u64)auStack_50;

  return;

}


/* ════════════════════════════════════════════════════════════
 * cipher_block_g
 * Original: fn_140003500  (0x140003500)
 * ════════════════════════════════════════════════════════════ */

// KOPacketLogger function at 0x140003500






void cipher_block_g(int *param_1,u64 *param_2,u64 *param_3)



{

  uint *puVar1;

  int iVar2;

  u64 uVar3;

  u64 uVar4;

  u64 uVar5;

  u64 uVar6;

  u64 uVar7;

  u64 uVar8;

  u64 uVar9;

  u64 uVar10;

  u64 uVar11;

  u64 uVar12;

  u8 bVar13;

  int iVar14;

  u64 uVar15;

  u64 uVar16;

  i64 lVar17;

  u8 *pbVar18;

  u8 bVar19;

  u8 bVar20;

  u8 bVar21;

  u8 bVar22;

  u8 bVar23;

  u8 bVar24;

  u8 *pbVar25;

  u8 bVar26;

  u8 bVar27;

  u8 bVar28;

  u8 bVar29;

  bool bVar30;

  u8 local_88 [12];

  int local_7c;

  u64 local_58;

  u8 auStack_50 [8];

  u64 local_48;

  

  local_48 = g_stack_cookie ^ (u64)local_88;

  local_58 = *param_2;

  auStack_50 = (u8  [8])param_2[1];

  iVar2 = *param_1;

  iVar14 = iVar2 << 4;

  puVar1 = (uint *)((i64)param_1 + (i64)iVar14 + 4);

  if (((u64 *)((i64)param_1 + (i64)iVar14 + 0x13) < &local_58) ||

     (auStack_50 + 7 < puVar1)) {

    local_58._4_4_ = (uint)(local_58 >> 0x20);

    auStack_50._4_4_ = (u32)((u64)auStack_50 >> 0x20);

    local_58 = (((u64)(*(uint *)((i64)param_1 + (i64)iVar14 + 8) ^ local_58._4_4_) << 32) | (u32)(

                        *puVar1 ^ (uint))local_58);

    auStack_50._4_4_ = *(uint *)((i64)param_1 + (i64)iVar14 + 0x10) ^ auStack_50._4_4_;

    auStack_50._0_4_ = *(uint *)((i64)param_1 + (i64)iVar14 + 0xc) ^ auStack_50._0_4_;

  }

  else {

    lVar17 = 0;

    do {

      *(u8 *)((i64)&local_58 + lVar17) =

           *(u8 *)((i64)&local_58 + lVar17) ^

           *(u8 *)((i64)param_1 + lVar17 + (i64)iVar14 + 4);

      lVar17 = lVar17 + 1;

    } while (lVar17 != 0x10);

  }

  while (iVar2 = iVar2 + -1, -1 < iVar2) {

    uVar15 = local_58 & 0xff;

    uVar3 = local_58 >> 0x38;

    uVar4 = local_58 >> 0x20;

    uVar5 = local_58 >> 8;

    uVar16 = (u64)auStack_50 & 0xff;

    uVar6 = local_58 >> 0x28;

    uVar7 = local_58 >> 0x10;

    uVar8 = (u64)auStack_50 >> 0x38;

    uVar9 = (u64)auStack_50 >> 0x20;

    uVar10 = (u64)auStack_50 >> 8;

    uVar11 = local_58 >> 0x30;

    uVar12 = local_58 >> 0x18;

    lVar17 = (i64)(iVar2 * 0x10);

    local_58._0_4_ =

         CONCAT13((&g_dat_140045700)[uVar3] ^ *(u8 *)(lVar17 + 7 + (i64)param_1),

                  CONCAT12((&g_dat_140045700)[(u64)auStack_50 >> 0x10 & 0xff] ^

                           *(u8 *)(lVar17 + 6 + (i64)param_1),

                           (((u16)((&g_dat_140045700)[(u64)auStack_50 >> 0x28 & 0xff] ^

                                    *(u8 *)(lVar17 + 5 + (i64)param_1)) << 8) | (u8)(

                                    (&g_dat_140045700))[uVar15] ^

                                    *(u8 *)(lVar17 + 4 + (i64)param_1))));

    local_58 = CONCAT17((&g_dat_140045700)[(u64)auStack_50 >> 0x18 & 0xff] ^

                        *(u8 *)((i64)param_1 + lVar17 + 0xb),

                        CONCAT16((&g_dat_140045700)[(u64)auStack_50 >> 0x30 & 0xff] ^

                                 *(u8 *)((i64)param_1 + lVar17 + 10),

                                 CONCAT15((&g_dat_140045700)[uVar5 & 0xff] ^

                                          *(u8 *)((i64)param_1 + lVar17 + 9),

                                          CONCAT14((&g_dat_140045700)[uVar4 & 0xff] ^

                                                   *(u8 *)((i64)param_1 + lVar17 + 8),

                                                   (uint)local_58))));

    auStack_50[1] = (&g_dat_140045700)[uVar6 & 0xff] ^ *(u8 *)((i64)param_1 + lVar17 + 0xd);

    auStack_50[0] = (&g_dat_140045700)[uVar16] ^ *(u8 *)((i64)param_1 + lVar17 + 0xc);

    auStack_50[2] = (&g_dat_140045700)[uVar7 & 0xff] ^ *(u8 *)((i64)param_1 + lVar17 + 0xe);

    auStack_50[3] = (&g_dat_140045700)[uVar8] ^ *(u8 *)((i64)param_1 + lVar17 + 0xf);

    auStack_50[4] = (&g_dat_140045700)[uVar9 & 0xff] ^ *(u8 *)((i64)param_1 + lVar17 + 0x10);

    auStack_50[5] = (&g_dat_140045700)[uVar10 & 0xff] ^ *(u8 *)((i64)param_1 + lVar17 + 0x11);

    auStack_50[6] = (&g_dat_140045700)[uVar11 & 0xff] ^ *(u8 *)((i64)param_1 + lVar17 + 0x12);

    auStack_50[7] = (&g_dat_140045700)[uVar12 & 0xff] ^ *(u8 *)((i64)param_1 + lVar17 + 0x13);

    if (iVar2 == 0) break;

    local_7c = 0;

    do {

      lVar17 = (i64)local_7c;

      bVar23 = *(u8 *)((i64)&local_58 + lVar17 + 3);

      pbVar18 = (u8 *)((i64)&local_58 + lVar17 + 2);

      pbVar25 = (u8 *)((i64)&local_58 + lVar17 + 1);

      bVar24 = *(u8 *)((i64)&local_58 + lVar17);

      bVar20 = 0;

      bVar22 = *pbVar25;

      bVar19 = *pbVar18;

      bVar26 = 0xe;

      bVar21 = bVar24;

      do {

        bVar27 = bVar20 ^ bVar21;

        if ((bVar26 & 1) == 0) {

          bVar27 = bVar20;

        }

        bVar20 = bVar27;

        bVar27 = bVar21 * '\x02';

        bVar30 = -1 < (char)bVar21;

        bVar21 = bVar27 ^ 0x1b;

        if (bVar30) {

          bVar21 = bVar27;

        }

        bVar30 = 1 < bVar26;

        bVar26 = bVar26 >> 1;

      } while (bVar30);

      bVar27 = 0;

      bVar26 = 0xb;

      bVar21 = bVar22;

      do {

        bVar28 = bVar27 ^ bVar21;

        if ((bVar26 & 1) == 0) {

          bVar28 = bVar27;

        }

        bVar27 = bVar28;

        bVar28 = bVar21 * '\x02';

        bVar30 = -1 < (char)bVar21;

        bVar21 = bVar28 ^ 0x1b;

        if (bVar30) {

          bVar21 = bVar28;

        }

        bVar30 = 1 < bVar26;

        bVar26 = bVar26 >> 1;

      } while (bVar30);

      bVar28 = 0;

      bVar26 = 0xd;

      bVar21 = bVar19;

      do {

        bVar29 = bVar28 ^ bVar21;

        if ((bVar26 & 1) == 0) {

          bVar29 = bVar28;

        }

        bVar28 = bVar29;

        bVar29 = bVar21 * '\x02';

        bVar30 = -1 < (char)bVar21;

        bVar21 = bVar29 ^ 0x1b;

        if (bVar30) {

          bVar21 = bVar29;

        }

        bVar30 = 1 < bVar26;

        bVar26 = bVar26 >> 1;

      } while (bVar30);

      bVar29 = 0;

      bVar26 = 9;

      bVar21 = bVar23;

      do {

        bVar13 = bVar29 ^ bVar21;

        if ((bVar26 & 1) == 0) {

          bVar13 = bVar29;

        }

        bVar29 = bVar13;

        bVar13 = bVar21 * '\x02';

        bVar30 = -1 < (char)bVar21;

        bVar21 = bVar13 ^ 0x1b;

        if (bVar30) {

          bVar21 = bVar13;

        }

        bVar30 = 1 < bVar26;

        bVar26 = bVar26 >> 1;

      } while (bVar30);

      *(u8 *)((i64)&local_58 + lVar17) = bVar20 ^ bVar27 ^ bVar28 ^ bVar29;

      bVar20 = 0;

      bVar26 = 9;

      bVar21 = bVar24;

      do {

        bVar27 = bVar20 ^ bVar21;

        if ((bVar26 & 1) == 0) {

          bVar27 = bVar20;

        }

        bVar20 = bVar27;

        bVar27 = bVar21 * '\x02';

        bVar30 = -1 < (char)bVar21;

        bVar21 = bVar27 ^ 0x1b;

        if (bVar30) {

          bVar21 = bVar27;

        }

        bVar30 = 1 < bVar26;

        bVar26 = bVar26 >> 1;

      } while (bVar30);

      bVar27 = 0;

      bVar26 = 0xe;

      bVar21 = bVar22;

      do {

        bVar28 = bVar27 ^ bVar21;

        if ((bVar26 & 1) == 0) {

          bVar28 = bVar27;

        }

        bVar27 = bVar28;

        bVar28 = bVar21 * '\x02';

        bVar30 = -1 < (char)bVar21;

        bVar21 = bVar28 ^ 0x1b;

        if (bVar30) {

          bVar21 = bVar28;

        }

        bVar30 = 1 < bVar26;

        bVar26 = bVar26 >> 1;

      } while (bVar30);

      bVar28 = 0;

      bVar26 = 0xb;

      bVar21 = bVar19;

      do {

        bVar29 = bVar28 ^ bVar21;

        if ((bVar26 & 1) == 0) {

          bVar29 = bVar28;

        }

        bVar28 = bVar29;

        bVar29 = bVar21 * '\x02';

        bVar30 = -1 < (char)bVar21;

        bVar21 = bVar29 ^ 0x1b;

        if (bVar30) {

          bVar21 = bVar29;

        }

        bVar30 = 1 < bVar26;

        bVar26 = bVar26 >> 1;

      } while (bVar30);

      bVar29 = 0;

      bVar26 = 0xd;

      bVar21 = bVar23;

      do {

        bVar13 = bVar29 ^ bVar21;

        if ((bVar26 & 1) == 0) {

          bVar13 = bVar29;

        }

        bVar29 = bVar13;

        bVar13 = bVar21 * '\x02';

        bVar30 = -1 < (char)bVar21;

        bVar21 = bVar13 ^ 0x1b;

        if (bVar30) {

          bVar21 = bVar13;

        }

        bVar30 = 1 < bVar26;

        bVar26 = bVar26 >> 1;

      } while (bVar30);

      *pbVar25 = bVar20 ^ bVar27 ^ bVar28 ^ bVar29;

      bVar20 = 0;

      bVar21 = 0xd;

      bVar26 = bVar24;

      do {

        bVar27 = bVar20 ^ bVar26;

        if ((bVar21 & 1) == 0) {

          bVar27 = bVar20;

        }

        bVar20 = bVar27;

        bVar27 = bVar26 * '\x02';

        bVar30 = -1 < (char)bVar26;

        bVar26 = bVar27 ^ 0x1b;

        if (bVar30) {

          bVar26 = bVar27;

        }

        bVar30 = 1 < bVar21;

        bVar21 = bVar21 >> 1;

      } while (bVar30);

      bVar27 = 0;

      bVar26 = 9;

      bVar21 = bVar22;

      do {

        bVar28 = bVar27 ^ bVar21;

        if ((bVar26 & 1) == 0) {

          bVar28 = bVar27;

        }

        bVar27 = bVar28;

        bVar28 = bVar21 * '\x02';

        bVar30 = -1 < (char)bVar21;

        bVar21 = bVar28 ^ 0x1b;

        if (bVar30) {

          bVar21 = bVar28;

        }

        bVar30 = 1 < bVar26;

        bVar26 = bVar26 >> 1;

      } while (bVar30);

      bVar28 = 0;

      bVar26 = 0xe;

      bVar21 = bVar19;

      do {

        bVar29 = bVar28 ^ bVar21;

        if ((bVar26 & 1) == 0) {

          bVar29 = bVar28;

        }

        bVar28 = bVar29;

        bVar29 = bVar21 * '\x02';

        bVar30 = -1 < (char)bVar21;

        bVar21 = bVar29 ^ 0x1b;

        if (bVar30) {

          bVar21 = bVar29;

        }

        bVar30 = 1 < bVar26;

        bVar26 = bVar26 >> 1;

      } while (bVar30);

      bVar29 = 0;

      bVar26 = 0xb;

      bVar21 = bVar23;

      do {

        bVar13 = bVar29 ^ bVar21;

        if ((bVar26 & 1) == 0) {

          bVar13 = bVar29;

        }

        bVar29 = bVar13;

        bVar13 = bVar21 * '\x02';

        bVar30 = -1 < (char)bVar21;

        bVar21 = bVar13 ^ 0x1b;

        if (bVar30) {

          bVar21 = bVar13;

        }

        bVar30 = 1 < bVar26;

        bVar26 = bVar26 >> 1;

      } while (bVar30);

      bVar26 = 0;

      *pbVar18 = bVar20 ^ bVar27 ^ bVar28 ^ bVar29;

      bVar21 = 0xb;

      do {

        bVar20 = bVar26 ^ bVar24;

        if ((bVar21 & 1) == 0) {

          bVar20 = bVar26;

        }

        bVar26 = bVar20;

        bVar20 = bVar24 * '\x02';

        bVar30 = -1 < (char)bVar24;

        bVar24 = bVar20 ^ 0x1b;

        if (bVar30) {

          bVar24 = bVar20;

        }

        bVar30 = 1 < bVar21;

        bVar21 = bVar21 >> 1;

      } while (bVar30);

      bVar21 = 0;

      bVar24 = 0xd;

      do {

        bVar20 = bVar21 ^ bVar22;

        if ((bVar24 & 1) == 0) {

          bVar20 = bVar21;

        }

        bVar21 = bVar20;

        bVar20 = bVar22 * '\x02';

        bVar30 = -1 < (char)bVar22;

        bVar22 = bVar20 ^ 0x1b;

        if (bVar30) {

          bVar22 = bVar20;

        }

        bVar30 = 1 < bVar24;

        bVar24 = bVar24 >> 1;

      } while (bVar30);

      bVar22 = 0;

      bVar24 = 9;

      do {

        bVar20 = bVar22 ^ bVar19;

        if ((bVar24 & 1) == 0) {

          bVar20 = bVar22;

        }

        bVar22 = bVar20;

        bVar20 = bVar19 * '\x02';

        bVar30 = -1 < (char)bVar19;

        bVar19 = bVar20 ^ 0x1b;

        if (bVar30) {

          bVar19 = bVar20;

        }

        bVar30 = 1 < bVar24;

        bVar24 = bVar24 >> 1;

      } while (bVar30);

      bVar19 = 0;

      bVar24 = 0xe;

      do {

        bVar20 = bVar19 ^ bVar23;

        if ((bVar24 & 1) == 0) {

          bVar20 = bVar19;

        }

        bVar19 = bVar20;

        bVar20 = bVar23 * '\x02';

        bVar30 = -1 < (char)bVar23;

        bVar23 = bVar20 ^ 0x1b;

        if (bVar30) {

          bVar23 = bVar20;

        }

        bVar30 = 1 < bVar24;

        bVar24 = bVar24 >> 1;

      } while (bVar30);

      *(u8 *)((i64)&local_58 + lVar17 + 3) = bVar26 ^ bVar21 ^ bVar22 ^ bVar19;

      local_7c = local_7c + 4;

    } while (local_7c != 0x10);

  }

  *param_3 = local_58;

  param_3[1] = (u64)auStack_50;

  return;

}


/* ════════════════════════════════════════════════════════════
 * cipher_block_h
 * Original: fn_140002e20  (0x140002e20)
 * ════════════════════════════════════════════════════════════ */

// KOPacketLogger function at 0x140002e20






void fn_140002b90(i64 param_1,short *param_2,u16 param_3,char *param_4)



{

  char cVar1;

  bool bVar2;

  int iVar3;

  int iVar4;

  u32 uVar5;

  u32 uVar6;

  u32 uVar7;

  u64 uVar8;

  u64 uVar9;

  i64 lVar10;

  short *psVar11;

  u32 uVar12;

  u32 uVar13;

  int iVar14;

  int iVar15;

  u8 auStack_128 [32];

  int local_108;

  u64 local_100;

  u32 local_f8;

  u32 local_f0;

  u32 local_e8;

  int local_d8;

  int local_d4;

  int local_d0;

  int local_cc;

  int local_c8;

  short *local_c0;

  i64 local_b8;

  u64 local_b0;

  u64 local_a8;

  short local_a0 [4];

  u64 local_98;

  u64 local_90;

  u64 local_88;

  int local_80;

  int local_7c;

  u64 local_78;

  u64 local_70;

  u64 local_68;

  

  local_68 = g_stack_cookie ^ (u64)auStack_128;

  local_d8 = CONCAT22(local_d8._2_2_,param_3);

  if (((*(u8 *)(param_1 + 0x10) & 1) == 0) && (param_4[1] == '\0')) {

    bVar2 = false;

    local_d0 = 0;

    uVar5 = 0x1e1916;

    if (*param_4 != '\0') {

      uVar5 = 0x2e2622;

    }

  }

  else {

    bVar2 = true;

    local_d0 = 1;

    uVar5 = 0x1a1613;

  }

  cVar1 = *param_4;

  iVar3 = *(int *)(param_4 + 4);

  uVar7 = 0x3d332d;

  uVar6 = 0x2e2621;

  if (cVar1 != '\0') {

    uVar6 = uVar7;

  }

  uVar12 = 0xada098;

  if (cVar1 != '\0') {

    uVar12 = 0xf0ebe8;

  }

  uVar13 = 0x7a6c64;

  if (iVar3 != 0) {

    if (iVar3 != 2) {

      if (iVar3 == 3) {

        if (cVar1 != '\0') {

          uVar13 = 0xa5a5fc;

          uVar12 = 0xa5a5fc;

        }

      }

      else if (iVar3 == 4) {

        if ((cVar1 == '\0') || (uVar5 = 0x324216, bVar2)) {

          uVar5 = 0x283412;

        }

        uVar13 = 0xacef86;

        uVar6 = 0x547822;

        uVar12 = uVar13;

      }

      else if (iVar3 == 5) {

        if ((cVar1 == '\0') || (uVar5 = 0x241e4c, bVar2)) {

          uVar5 = 0x1c183a;

        }

        uVar6 = 0x342c7a;

        uVar13 = 0xa5a5fc;

        uVar12 = 0xa5a5fc;

      }

      goto label_140002cdb;

    }

    if (param_4[2] == '\0') goto label_140002cdb;

    if (bVar2) {

      uVar5 = 0x1a1613;

      uVar6 = uVar7;

    }

    else {

      uVar5 = 0x28211d;

      uVar6 = uVar7;

      if (cVar1 != '\0') {

        uVar5 = 0x2e2622;

      }

    }

  }

  uVar13 = 0xd4ea5e;

  uVar12 = 0xf0ebe8;

label_140002cdb:

  if (param_4[3] == '\0') {

    uVar12 = 0x7a6c64;

    uVar5 = 0x1a1613;

    uVar6 = 0x2e2621;

    uVar13 = uVar12;

  }

  iVar14 = (int)*(u64 *)(param_1 + 0x30) - (int)*(u64 *)(param_1 + 0x28);

  iVar15 = (int)((u64)*(u64 *)(param_1 + 0x30) >> 0x20) -

           (int)((u64)*(u64 *)(param_1 + 0x28) >> 0x20);

  local_d4 = iVar15;

  local_c0 = param_2;

  local_b8 = param_1;

  uVar8 = VM_CALL()(*(u64 *)(param_1 + 0x20));

  local_a8 = VM_CALL()(*(u64 *)(param_1 + 0x20),iVar14,local_d4);

  local_b0 = VM_CALL()(uVar8,local_a8);

  local_78 = 0;

  local_70 = (((u64)(iVar15) << 32) | (u32)(iVar14));

  uVar9 = VM_CALL()(*(u32 *)(param_4 + 8));

  VM_CALL()(uVar8,&local_78,uVar9);

  VM_CALL()(uVar9);

  local_7c = 0;

  local_98 = 0;

  iVar3 = VM_CALL()(uVar8,&local_98);

  uVar9 = local_98;

  local_88 = local_98;

  iVar4 = VM_CALL()(local_98,5);

  if (iVar4 != 0) {

    iVar3 = iVar4;

  }

  iVar4 = VM_CALL()(uVar9,4);

  if (iVar4 != 0) {

    iVar3 = iVar4;

  }

  iVar4 = VM_CALL()(uVar9,5);

  local_98 = 0;

  local_90 = (((u64)((float)iVar15) << 32) | (u32)((float))iVar14);

  local_80 = iVar3;

  if (iVar4 != 0) {

    local_80 = iVar4;

  }

  local_108 = uVar6;

  fn_140002450(&local_88,&local_98,0,uVar5);

  VM_CALL()(local_88);

  psVar11 = local_c0;

  local_a0[0] = (short)local_d8;

  local_a0[1] = 0;

  if ((local_c0 == (short *)0x0) || (*local_c0 == 0)) {

    iVar3 = 0;

  }

  else {

    lVar10 = g_dat_14004eaf0;

    if (g_dat_14004eae0 != 0) {

      lVar10 = g_dat_14004eae0;

    }

    uVar9 = VM_CALL()(uVar8,lVar10);

    uVar5 = VM_CALL()(uVar8,0);

    local_98 = 0;

    uVar6 = VM_CALL()(psVar11);

    VM_CALL()(uVar8,psVar11,uVar6,&local_98);

    VM_CALL()(uVar8,uVar5);

    VM_CALL()(uVar8,uVar9);

    iVar3 = (int)local_98;

  }

  local_c8 = iVar3;

  if ((short)local_d8 == 0) {

    iVar4 = (iVar14 - iVar3) / 2;

  }

  else {

    if (local_a0[0] == 0) {

      iVar4 = 0;

    }

    else {

      lVar10 = g_dat_14004eaf0;

      if (g_dat_14004eac8 != 0) {

        lVar10 = g_dat_14004eac8;

      }

      uVar9 = VM_CALL()(uVar8,lVar10);

      uVar5 = VM_CALL()(uVar8,0);

      local_98 = 0;

      uVar6 = VM_CALL()(local_a0);

      VM_CALL()(uVar8,local_a0,uVar6,&local_98);

      VM_CALL()(uVar8,uVar5);

      VM_CALL()(uVar8,uVar9);

      iVar4 = (int)local_98;

    }

    local_d8 = iVar4;

    iVar15 = VM_CALL()(6,g_dpi_value,0x60);

    local_98 = (((u64)(local_98._4_4_) << 32) | (u32)(iVar15));

    local_cc = (((iVar14 - iVar3) - iVar15) - iVar4) / 2;

    if (local_a0[0] != 0) {

      lVar10 = g_dat_14004eaf0;

      if (g_dat_14004eac8 != 0) {

        lVar10 = g_dat_14004eac8;

      }

      uVar9 = VM_CALL()(uVar8,lVar10);

      uVar5 = VM_CALL()(uVar8,1);

      uVar6 = VM_CALL()(uVar8,uVar13);

      uVar7 = VM_CALL()(uVar8,0);

      local_80 = local_cc + local_d8;

      local_7c = local_d4 + local_d0;

      local_88 = (((u64)(local_d0) << 32) | (u32)(local_cc));

      local_108 = 0x824;

      VM_CALL()(uVar8,local_a0,0xffffffff,&local_88);

      VM_CALL()(uVar8,uVar7);

      VM_CALL()(uVar8,uVar6);

      VM_CALL()(uVar8,uVar5);

      VM_CALL()(uVar8,uVar9);

      psVar11 = local_c0;

      iVar4 = local_d8;

      iVar15 = (int)local_98;

    }

    iVar4 = local_cc + iVar15 + iVar4;

  }

  uVar5 = VM_CALL()(2,g_dpi_value,0x60);

  local_98 = (((u64)(local_98._4_4_) << 32) | (u32)(uVar5));

  if ((psVar11 != (short *)0x0) && (*psVar11 != 0)) {

    lVar10 = g_dat_14004eaf0;

    if (g_dat_14004eae0 != 0) {

      lVar10 = g_dat_14004eae0;

    }

    uVar9 = VM_CALL()(uVar8,lVar10);

    uVar5 = VM_CALL()(uVar8,1);

    uVar6 = VM_CALL()(uVar8,uVar12);

    uVar7 = VM_CALL()(uVar8,0);

    local_80 = (int)local_98 + local_c8 + iVar4;

    local_7c = local_d4 + local_d0;

    local_88 = (((u64)(local_d0) << 32) | (u32)(iVar4));

    local_108 = 0x824;

    VM_CALL()(uVar8,local_c0,0xffffffff,&local_88);

    VM_CALL()(uVar8,uVar7);

    VM_CALL()(uVar8,uVar6);

    VM_CALL()(uVar8,uVar5);

    VM_CALL()(uVar8,uVar9);

  }

  local_e8 = 0xcc0020;

  local_f0 = 0;

  local_f8 = 0;

  local_108 = local_d4;

  local_100 = uVar8;

  VM_CALL()

            (*(u64 *)(local_b8 + 0x20),*(u32 *)(local_b8 + 0x28),

             *(u32 *)(local_b8 + 0x2c),iVar14);

  VM_CALL()(uVar8,local_b0);

  VM_CALL()(local_a8);

  VM_CALL()(uVar8);

  return;

}

