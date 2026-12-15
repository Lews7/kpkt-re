// KOPacketLogger function at 0x140004300

undefined8
FUN_140003ce0(undefined8 param_1,undefined8 param_2,undefined8 param_3,longlong param_4,
             ulonglong param_5,longlong *param_6)

{
  char cVar1;
  longlong lVar2;
  byte bVar3;
  byte bVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  ulonglong uVar14;
  byte bVar15;
  ulonglong uVar16;
  bool bVar17;
  byte local_188;
  byte local_187;
  byte local_186;
  byte local_185;
  byte local_184;
  byte local_183;
  byte local_182;
  byte local_181;
  byte local_180;
  byte local_17f;
  byte local_178 [7];
  byte bStack_171;
  byte bStack_170;
  byte bStack_16f;
  byte bStack_16e;
  byte bStack_16d;
  byte bStack_16c;
  byte bStack_16b;
  byte bStack_16a;
  byte bStack_169;
  int local_168;
  int local_164;
  ulonglong local_160;
  longlong local_158;
  longlong local_150;
  byte *local_148;
  byte *local_140;
  longlong *local_138;
  int local_128;
  byte local_124 [252];
  
  local_138 = param_6;
  if ((param_5 != 0) && ((param_5 & 0xf) == 0)) {
    local_128 = 0;
    local_158 = param_4;
    FUN_140034280(local_124,0,0xf0);
    cVar1 = FUN_1400031a0(param_1);
    if (cVar1 != '\0') {
      FUN_140015c80(param_6,param_5);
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
          local_178[0] = local_124[0] ^ bVar11 ^ *(byte *)(local_158 + local_160);
          local_178[1] = local_124[1] ^ bVar3 ^ *(byte *)(local_158 + 1 + local_160);
          local_178[2] = local_124[2] ^ bVar9 ^ *(byte *)(local_158 + 2 + local_160);
          local_178[3] = local_124[3] ^ bVar10 ^ *(byte *)(local_158 + 3 + local_160);
          local_178[4] = local_124[4] ^ bVar12 ^ *(byte *)(local_158 + 4 + local_160);
          bStack_170 = local_124[8] ^ bVar13 ^ *(byte *)(local_160 + 8 + local_158);
          local_178[6] = local_124[6] ^ bVar7 ^ *(byte *)(local_160 + 6 + local_158);
          bStack_171 = local_124[7] ^ bVar8 ^ *(byte *)(local_160 + 7 + local_158);
          local_178[5] = local_124[5] ^ bVar4 ^ *(byte *)(local_160 + 5 + local_158);
          local_182 = local_124[9] ^ bVar15 ^ *(byte *)(local_160 + 9 + local_158);
          local_183 = local_124[10] ^ local_183 ^ *(byte *)(local_160 + 10 + local_158);
          local_181 = local_124[0xb] ^ local_186 ^ *(byte *)(local_160 + 0xb + local_158);
          local_185 = local_124[0xc] ^ local_187 ^ *(byte *)(local_160 + 0xc + local_158);
          local_184 = local_124[0xd] ^ local_188 ^ *(byte *)(local_160 + 0xd + local_158);
          local_188 = local_124[0xe] ^ local_180 ^ *(byte *)(local_160 + 0xe + local_158);
          local_187 = local_124[0xf] ^ local_17f ^ *(byte *)(local_160 + 0xf + local_158);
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
              uVar14 = (ulonglong)local_178[2];
              uVar6 = (ulonglong)local_178[1];
              uVar16 = (ulonglong)local_178[3];
              local_178[0] = (&DAT_1400455f0)[local_178[0]];
              uVar5 = (ulonglong)local_178[6];
              local_178[1] = (&DAT_1400455f0)[local_178[5]];
              local_178[4] = (&DAT_1400455f0)[local_178[4]];
              bStack_170 = (&DAT_1400455f0)[bStack_170];
              local_185 = (&DAT_1400455f0)[local_185];
              local_178[5] = (&DAT_1400455f0)[local_182];
              bStack_16c = local_185;
              bStack_16f = (&DAT_1400455f0)[local_184];
              local_184 = (&DAT_1400455f0)[uVar6];
              local_178[2] = (&DAT_1400455f0)[local_183];
              bStack_16e = (&DAT_1400455f0)[uVar14];
              local_178[3] = (&DAT_1400455f0)[local_187];
              bStack_16b = local_184;
              local_178[6] = (&DAT_1400455f0)[local_188];
              local_188 = (&DAT_1400455f0)[uVar5];
              bStack_16a = local_188;
              local_187 = (&DAT_1400455f0)[local_181];
              bStack_169 = local_187;
              bStack_16d = (&DAT_1400455f0)[bStack_171];
              bStack_171 = (&DAT_1400455f0)[uVar16];
              if (local_168 != local_128) {
                local_164 = 0;
                do {
                  lVar2 = (longlong)local_164;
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
              lVar2 = (longlong)(local_168 << 4);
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
          *(undefined8 *)(local_150 + local_160) =
               CONCAT17(bStack_171,
                        CONCAT16(local_178[6],
                                 CONCAT15(local_178[5],
                                          CONCAT14(local_178[4],
                                                   CONCAT13(local_178[3],
                                                            CONCAT12(local_178[2],
                                                                     CONCAT11(local_178[1],
                                                                              local_178[0])))))));
          ((undefined8 *)(local_150 + local_160))[1] =
               CONCAT17(bStack_169,
                        CONCAT16(bStack_16a,
                                 CONCAT15(bStack_16b,
                                          CONCAT14(bStack_16c,
                                                   CONCAT13(bStack_16d,
                                                            CONCAT12(bStack_16e,
                                                                     CONCAT11(bStack_16f,bStack_170)
                                                                    ))))));
          local_150 = *local_138;
          local_183 = *(byte *)(local_150 + 10 + local_160);
          local_186 = *(byte *)(local_150 + 0xb + local_160);
          bVar11 = *(byte *)(local_150 + local_160);
          bVar3 = *(byte *)(local_150 + 1 + local_160);
          bVar9 = *(byte *)(local_150 + 2 + local_160);
          bVar10 = *(byte *)(local_150 + 3 + local_160);
          bVar12 = *(byte *)(local_150 + 4 + local_160);
          bVar4 = *(byte *)(local_150 + 5 + local_160);
          bVar7 = *(byte *)(local_150 + 6 + local_160);
          bVar8 = *(byte *)(local_150 + 7 + local_160);
          bVar13 = *(byte *)(local_150 + 8 + local_160);
          bVar15 = *(byte *)(local_150 + 9 + local_160);
          local_187 = *(byte *)(local_150 + 0xc + local_160);
          local_188 = *(byte *)(local_150 + 0xd + local_160);
          local_180 = *(byte *)(local_150 + 0xe + local_160);
          local_17f = *(byte *)(local_150 + 0xf + local_160);
          local_160 = local_160 + 0x10;
        } while (local_160 < param_5);
      }
      return 1;
    }
  }
  return 0;
}

