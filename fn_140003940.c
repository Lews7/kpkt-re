// KOPacketLogger function at 0x140003940

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_140003500(int *param_1,ulonglong *param_2,ulonglong *param_3)

{
  uint *puVar1;
  int iVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  byte bVar13;
  int iVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  longlong lVar17;
  byte *pbVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte *pbVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  bool bVar30;
  undefined1 local_88 [12];
  int local_7c;
  undefined8 local_58;
  undefined1 auStack_50 [8];
  ulonglong local_48;
  
  local_48 = DAT_14004ca80 ^ (ulonglong)local_88;
  local_58 = *param_2;
  auStack_50 = (undefined1  [8])param_2[1];
  iVar2 = *param_1;
  iVar14 = iVar2 << 4;
  puVar1 = (uint *)((longlong)param_1 + (longlong)iVar14 + 4);
  if (((undefined8 *)((longlong)param_1 + (longlong)iVar14 + 0x13) < &local_58) ||
     (auStack_50 + 7 < puVar1)) {
    local_58._4_4_ = (uint)(local_58 >> 0x20);
    auStack_50._4_4_ = (undefined4)((ulonglong)auStack_50 >> 0x20);
    local_58 = CONCAT44(*(uint *)((longlong)param_1 + (longlong)iVar14 + 8) ^ local_58._4_4_,
                        *puVar1 ^ (uint)local_58);
    auStack_50._4_4_ = *(uint *)((longlong)param_1 + (longlong)iVar14 + 0x10) ^ auStack_50._4_4_;
    auStack_50._0_4_ = *(uint *)((longlong)param_1 + (longlong)iVar14 + 0xc) ^ auStack_50._0_4_;
  }
  else {
    lVar17 = 0;
    do {
      *(byte *)((longlong)&local_58 + lVar17) =
           *(byte *)((longlong)&local_58 + lVar17) ^
           *(byte *)((longlong)param_1 + lVar17 + (longlong)iVar14 + 4);
      lVar17 = lVar17 + 1;
    } while (lVar17 != 0x10);
  }
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    uVar15 = local_58 & 0xff;
    uVar3 = local_58 >> 0x38;
    uVar4 = local_58 >> 0x20;
    uVar5 = local_58 >> 8;
    uVar16 = (ulonglong)auStack_50 & 0xff;
    uVar6 = local_58 >> 0x28;
    uVar7 = local_58 >> 0x10;
    uVar8 = (ulonglong)auStack_50 >> 0x38;
    uVar9 = (ulonglong)auStack_50 >> 0x20;
    uVar10 = (ulonglong)auStack_50 >> 8;
    uVar11 = local_58 >> 0x30;
    uVar12 = local_58 >> 0x18;
    lVar17 = (longlong)(iVar2 * 0x10);
    local_58._0_4_ =
         CONCAT13((&DAT_140045700)[uVar3] ^ *(byte *)(lVar17 + 7 + (longlong)param_1),
                  CONCAT12((&DAT_140045700)[(ulonglong)auStack_50 >> 0x10 & 0xff] ^
                           *(byte *)(lVar17 + 6 + (longlong)param_1),
                           CONCAT11((&DAT_140045700)[(ulonglong)auStack_50 >> 0x28 & 0xff] ^
                                    *(byte *)(lVar17 + 5 + (longlong)param_1),
                                    (&DAT_140045700)[uVar15] ^
                                    *(byte *)(lVar17 + 4 + (longlong)param_1))));
    local_58 = CONCAT17((&DAT_140045700)[(ulonglong)auStack_50 >> 0x18 & 0xff] ^
                        *(byte *)((longlong)param_1 + lVar17 + 0xb),
                        CONCAT16((&DAT_140045700)[(ulonglong)auStack_50 >> 0x30 & 0xff] ^
                                 *(byte *)((longlong)param_1 + lVar17 + 10),
                                 CONCAT15((&DAT_140045700)[uVar5 & 0xff] ^
                                          *(byte *)((longlong)param_1 + lVar17 + 9),
                                          CONCAT14((&DAT_140045700)[uVar4 & 0xff] ^
                                                   *(byte *)((longlong)param_1 + lVar17 + 8),
                                                   (uint)local_58))));
    auStack_50[1] = (&DAT_140045700)[uVar6 & 0xff] ^ *(byte *)((longlong)param_1 + lVar17 + 0xd);
    auStack_50[0] = (&DAT_140045700)[uVar16] ^ *(byte *)((longlong)param_1 + lVar17 + 0xc);
    auStack_50[2] = (&DAT_140045700)[uVar7 & 0xff] ^ *(byte *)((longlong)param_1 + lVar17 + 0xe);
    auStack_50[3] = (&DAT_140045700)[uVar8] ^ *(byte *)((longlong)param_1 + lVar17 + 0xf);
    auStack_50[4] = (&DAT_140045700)[uVar9 & 0xff] ^ *(byte *)((longlong)param_1 + lVar17 + 0x10);
    auStack_50[5] = (&DAT_140045700)[uVar10 & 0xff] ^ *(byte *)((longlong)param_1 + lVar17 + 0x11);
    auStack_50[6] = (&DAT_140045700)[uVar11 & 0xff] ^ *(byte *)((longlong)param_1 + lVar17 + 0x12);
    auStack_50[7] = (&DAT_140045700)[uVar12 & 0xff] ^ *(byte *)((longlong)param_1 + lVar17 + 0x13);
    if (iVar2 == 0) break;
    local_7c = 0;
    do {
      lVar17 = (longlong)local_7c;
      bVar23 = *(byte *)((longlong)&local_58 + lVar17 + 3);
      pbVar18 = (byte *)((longlong)&local_58 + lVar17 + 2);
      pbVar25 = (byte *)((longlong)&local_58 + lVar17 + 1);
      bVar24 = *(byte *)((longlong)&local_58 + lVar17);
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
      *(byte *)((longlong)&local_58 + lVar17) = bVar20 ^ bVar27 ^ bVar28 ^ bVar29;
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
      *(byte *)((longlong)&local_58 + lVar17 + 3) = bVar26 ^ bVar21 ^ bVar22 ^ bVar19;
      local_7c = local_7c + 4;
    } while (local_7c != 0x10);
  }
  *param_3 = local_58;
  param_3[1] = (ulonglong)auStack_50;
  return;
}

