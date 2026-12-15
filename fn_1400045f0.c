// KOPacketLogger function at 0x1400045f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1400045f0(longlong param_1,ulonglong param_2,undefined1 **param_3,undefined8 *param_4,
             undefined *param_5,char param_6)

{
  char *pcVar1;
  uint *puVar2;
  byte bVar3;
  undefined1 *puVar4;
  code *pcVar5;
  bool bVar6;
  undefined4 *puVar7;
  char cVar8;
  undefined8 uVar9;
  uint uVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined4 *puVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  undefined1 auStack_1a8 [8];
  undefined1 auStack_1a0 [24];
  undefined1 *local_188;
  undefined1 *puStack_180;
  undefined1 *local_178;
  undefined4 local_168;
  undefined1 local_164 [252];
  undefined8 local_68;
  undefined8 uStack_60;
  longlong local_58;
  ulonglong local_50;
  
  puVar11 = auStack_1a8;
  local_50 = DAT_14004ca80 ^ (ulonglong)auStack_1a8;
  if (*param_3 != param_3[1]) {
    param_3[1] = *param_3;
  }
  *param_4 = 0;
  *(undefined1 *)(param_4 + 1) = 0;
  *(undefined2 *)((longlong)param_4 + 9) = uStack_60._1_2_;
  *(undefined1 *)((longlong)param_4 + 0xb) = uStack_60._3_1_;
  puVar12 = auStack_1a8;
  if ((6 < param_2) && (uVar13 = param_2 - 6, puVar12 = auStack_1a8, uVar13 != 0)) {
    pcVar1 = (char *)(param_1 + 4);
    if (((byte)(*pcVar1 - 1U) < 2) &&
       ((0x10 < uVar13 && (uVar14 = param_2 - 7, (uVar14 & 0xf) == 0)))) {
      if (*pcVar1 == '\x02') {
        param_5 = &DAT_140044b10;
      }
      if (param_5 == (undefined *)0x0) {
LAB_1400048ba:
        bVar6 = true;
        goto LAB_1400048bd;
      }
      local_188 = (undefined1 *)0x0;
      puStack_180 = (undefined1 *)0x0;
      local_178 = (undefined1 *)0x0;
      if (uVar14 == 0) {
LAB_140004883:
        if (local_188 != (undefined1 *)0x0) {
          uVar14 = (longlong)local_178 - (longlong)local_188;
          puVar12 = local_188;
          if (0xfff < uVar14) {
            puVar12 = *(undefined1 **)(local_188 + -8);
            if ((undefined1 *)0x1f < local_188 + (-8 - (longlong)puVar12)) goto LAB_140004b3b;
            uVar14 = uVar14 + 0x27;
          }
          thunk_FUN_140025150(puVar12,uVar14);
        }
        goto LAB_1400048ba;
      }
      local_168 = 0;
      FUN_140034280(local_164,0,0xf0);
      cVar8 = FUN_1400031a0(param_5);
      if (cVar8 == '\0') goto LAB_140004883;
      FUN_140015c80(&local_188,uVar14);
      uVar10 = 0;
      uVar18 = 0;
      uVar19 = 0;
      uVar20 = 0;
      uVar15 = 0;
      if (uVar14 != 0) {
        do {
          FUN_140003500(&local_168,param_1 + 5 + uVar15,&local_68);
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
      if (local_188 == puStack_180) goto LAB_140004883;
      bVar3 = puStack_180[-1];
      if ((0xf < (byte)(bVar3 - 1)) ||
         (puStack_180 + -(longlong)local_188 < (undefined1 *)(ulonglong)bVar3)) goto LAB_140004883;
      for (puVar12 = puStack_180 + (-(longlong)local_188 - (longlong)(ulonglong)bVar3);
          puVar12 < puStack_180 + -(longlong)local_188; puVar12 = puVar12 + 1) {
        if (puVar12[(longlong)local_188] != bVar3) goto LAB_140004883;
      }
      FUN_140015c80(&local_188);
      if (local_188 == puStack_180) goto LAB_140004883;
      *(undefined1 *)param_4 = 3;
      *(char *)((longlong)param_4 + 3) = *pcVar1;
      if ((param_6 != '\0') && (1 < (ulonglong)((longlong)puStack_180 - (longlong)local_188))) {
        *(undefined1 *)((longlong)param_4 + 1) = 1;
        *(undefined1 *)((longlong)param_4 + 2) = *local_188;
        FUN_140033bb0(local_188,local_188 + 1,(longlong)puStack_180 - (longlong)(local_188 + 1));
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
      if (local_188 == (undefined1 *)0x0) {
LAB_140004877:
        uVar9 = 1;
        puVar11 = auStack_1a8;
        goto LAB_140004b44;
      }
      uVar13 = (longlong)local_178 - (longlong)local_188;
      puVar11 = local_188;
      if (uVar13 < 0x1000) {
LAB_140004872:
        thunk_FUN_140025150(puVar11,uVar13);
        goto LAB_140004877;
      }
      puVar11 = *(undefined1 **)(local_188 + -8);
      if (local_188 + (-8 - (longlong)puVar11) < (undefined1 *)0x20) {
        uVar13 = uVar13 + 0x27;
        goto LAB_140004872;
      }
LAB_140004b3b:
      pcVar5 = (code *)swi(0x29);
      (*pcVar5)(5);
      puVar12 = auStack_1a0;
    }
    else {
      bVar6 = false;
LAB_1400048bd:
      if (10 < uVar13) {
        local_68 = (undefined4 *)0x0;
        uStack_60 = 0;
        local_58 = 0;
        if (0x7fffffffffffffff < uVar13) {
                    /* WARNING: Subroutine does not return */
          FUN_1400169a0();
        }
        FUN_1400196d0(&local_68,uVar13);
        puVar7 = local_68;
        FUN_140033bb0(local_68,pcVar1,uVar13);
        uStack_60 = uVar13 + (longlong)puVar7;
        uVar15 = uStack_60 - (longlong)puVar7;
        iVar17 = 0x86d;
        uVar14 = 0;
        if (uVar15 != 0) {
          do {
            *(byte *)(uVar14 + (longlong)puVar7) =
                 (&DAT_14004eaf8)[(uint)uVar14 & 7] ^ *(byte *)(uVar14 + (longlong)puVar7) ^
                 (byte)((uint)iVar17 >> 8) ^ (char)uVar15 * -99;
            iVar17 = iVar17 * 0x87b;
            uVar14 = uVar14 + 1;
          } while (uVar14 < uVar15);
        }
        uVar10 = 0xffffffff;
        uVar14 = 0;
        if (uVar15 != 4) {
          do {
            uVar10 = *(byte *)(uVar14 + (longlong)puVar7) ^ uVar10;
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
        if (uVar10 == *(uint *)((longlong)puVar7 + (param_2 - 10))) {
          *(undefined1 *)param_4 = 2;
          *(undefined1 *)(param_4 + 1) = 1;
          *(undefined4 *)((longlong)param_4 + 4) = *puVar7;
          *(undefined1 *)((longlong)param_4 + 1) = 1;
          *(undefined1 *)((longlong)param_4 + 2) = *(undefined1 *)(puVar7 + 1);
          FUN_1400154d0(param_3,(longlong)puVar7 + 5,
                        (longlong)puVar7 + (-4 - ((longlong)puVar7 + 5)) + uVar13);
          if ((ulonglong)(local_58 - (longlong)puVar7) < 0x1000) {
            thunk_FUN_140025150(puVar7);
            uVar9 = 1;
            puVar11 = auStack_1a8;
            goto LAB_140004b44;
          }
          if ((ulonglong)((longlong)puVar7 + (-8 - *(longlong *)(puVar7 + -2))) < 0x20) {
            thunk_FUN_140025150(*(longlong *)(puVar7 + -2),(local_58 - (longlong)puVar7) + 0x27);
            uVar9 = 1;
            puVar11 = auStack_1a8;
            goto LAB_140004b44;
          }
          goto LAB_140004b3b;
        }
        if (puVar7 != (undefined4 *)0x0) {
          uVar14 = local_58 - (longlong)puVar7;
          puVar16 = puVar7;
          if (0xfff < uVar14) {
            puVar16 = *(undefined4 **)(puVar7 + -2);
            if (0x1f < (ulonglong)((longlong)puVar7 + (-8 - (longlong)puVar16))) goto LAB_140004b3b;
            uVar14 = uVar14 + 0x27;
          }
          thunk_FUN_140025150(puVar16,uVar14);
        }
      }
      puVar12 = auStack_1a8;
      if (!bVar6) {
        *(undefined1 *)param_4 = 1;
        FUN_1400144f0(param_3,pcVar1,pcVar1 + uVar13);
        uVar9 = 1;
        goto LAB_140004b44;
      }
    }
  }
  uVar9 = 0;
  puVar11 = puVar12;
LAB_140004b44:
  *(undefined8 *)(puVar11 + -8) = 0x140004b50;
  return uVar9;
}

