
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_14000ca40(undefined8 *param_1,longlong *param_2)

{
  char cVar1;
  int iVar2;
  code *pcVar3;
  ulonglong uVar4;
  int iVar5;
  undefined *puVar6;
  undefined8 uVar7;
  char *pcVar8;
  undefined8 ******ppppppuVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  bool bVar14;
  undefined8 uStack_210;
  undefined1 auStack_208 [8];
  undefined1 auStack_200 [24];
  longlong local_1e8;
  undefined1 *local_1e0;
  undefined *local_1d8;
  uint local_1d0;
  undefined1 *local_1c8;
  undefined8 *****local_1c0;
  int local_1b8;
  uint local_1b0;
  undefined8 *****local_1a8;
  undefined *local_198;
  longlong *local_190;
  undefined8 *****local_188 [3];
  ulonglong local_170;
  longlong local_168;
  undefined8 *****local_160;
  undefined8 uStack_158;
  ulonglong local_150;
  ulonglong local_148;
  ulonglong local_140;
  ulonglong uStack_138;
  longlong local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined1 local_118 [16];
  longlong local_108;
  undefined4 local_f8 [4];
  undefined1 local_e8 [160];
  ulonglong local_48;
  
  puVar11 = auStack_208;
  local_48 = DAT_14004ca80 ^ (ulonglong)auStack_208;
  local_f8[0] = 0;
  *param_2 = 0;
  local_190 = param_2;
  FUN_14000c990(local_118);
  if (local_108 != 0) {
    local_128 = 0;
    uStack_120 = 0;
    (*(code *)0x8b48fffffffe0104)(&local_128);
    local_1c8 = (undefined1 *)CONCAT44(local_1c8._4_4_,(uint)uStack_120._4_2_);
    local_1d0 = (uint)uStack_120._2_2_;
    local_1d8 = (undefined *)CONCAT44(local_1d8._4_4_,(uint)(ushort)uStack_120);
    local_1e0 = (undefined1 *)CONCAT44(local_1e0._4_4_,(uint)local_128._6_2_);
    local_1e8 = CONCAT44(local_1e8._4_4_,(uint)local_128._2_2_);
    FUN_140001c40(local_e8,0x50,&DAT_140044180,local_128 & 0xffff);
    puVar6 = (undefined *)FUN_140028610(local_e8);
    if ((undefined *)(0x7ffffffffffffffe - local_108) < puVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_140001e40();
    }
    local_1e0 = local_e8;
    local_1e8 = local_108;
    local_1d8 = puVar6;
    FUN_140016be0(local_188);
    FUN_140014f70(param_1,local_188);
    FUN_140014f00(local_188);
    local_168 = 0;
    if (7 < (ulonglong)param_1[3]) {
      param_1 = (undefined8 *)*param_1;
    }
    iVar5 = FUN_140020b40(&local_168,param_1,&DAT_1400441d8);
    if ((iVar5 == 0) && (local_168 != 0)) {
      FUN_140001bf0(local_168,&DAT_140044200);
      local_140 = 0;
      uStack_138 = 0;
      local_130 = 0;
      local_198 = &DAT_14004d8d0;
      iVar5 = FUN_14001a5e0(&DAT_14004d8d0);
      if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_14001a120(5);
      }
      if (DAT_14004d91c == 0x7fffffff) {
        DAT_14004d91c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
        FUN_14001a120(6);
      }
      bVar14 = false;
      FUN_140015980(&local_140,DAT_14004d920,
                    (DAT_14004d928 - DAT_14004d920 >> 3) * 0x2e8ba2e8ba2e8ba3);
      FUN_14001a670(&DAT_14004d8d0);
      uStack_158 = 0;
      local_150 = 0;
      local_148 = 7;
      local_160 = (undefined8 ******)0x0;
      local_198 = (undefined *)uStack_138;
      puVar11 = auStack_208;
      uVar13 = local_140;
      if (local_140 != uStack_138) {
        do {
          local_150 = 0;
          ppppppuVar9 = &local_160;
          if (7 < local_148) {
            ppppppuVar9 = (undefined8 ******)local_160;
          }
          *(undefined2 *)ppppppuVar9 = 0;
          uVar4 = local_150;
          ppppppuVar9 = (undefined8 ******)local_160;
          uVar12 = (*(longlong *)(uVar13 + 0x30) - *(longlong *)(uVar13 + 0x28)) * 2;
          local_150 = uVar4;
          if ((local_150 <= uVar12) && (local_148 != uVar12)) {
            if (local_148 < uVar12) {
              FUN_140015e10(&local_160,uVar12 - local_150);
              local_150 = uVar4;
            }
            else if ((uVar12 < 8) && (7 < local_148)) {
              FUN_140033bb0(&local_160,local_160,local_150 * 2 + 2);
              uVar12 = local_148 * 2 + 2;
              if (0xfff < uVar12) {
                if (0x1f < (ulonglong)((longlong)ppppppuVar9 + (-8 - (longlong)ppppppuVar9[-1]))) {
                  pcVar3 = (code *)swi(0x29);
                  (*pcVar3)(5);
                  puVar11 = auStack_200;
                  break;
                }
                uVar12 = local_148 * 2 + 0x29;
                ppppppuVar9 = (undefined8 ******)ppppppuVar9[-1];
              }
              thunk_FUN_140025150(ppppppuVar9,uVar12);
              local_148 = 7;
            }
          }
          puVar11 = *(undefined1 **)(uVar13 + 0x30);
          for (puVar10 = *(undefined1 **)(uVar13 + 0x28); puVar10 != puVar11; puVar10 = puVar10 + 1)
          {
            FUN_140001c40(local_f8,3,&DAT_140044000,*puVar10);
            uVar7 = FUN_140028610(local_f8);
            FUN_140016110(&local_160,local_f8,uVar7);
          }
          cVar1 = *(char *)(uVar13 + 0x19);
          if (cVar1 != '\0') {
            pcVar8 = "";
            do {
              if (*pcVar8 == *(char *)(uVar13 + 0x1c)) {
                puVar11 = *(undefined1 **)(pcVar8 + 8);
                goto LAB_14000cd77;
              }
              pcVar8 = pcVar8 + 0x10;
            } while (pcVar8 != "");
          }
          puVar11 = &DAT_14004370c;
LAB_14000cd77:
          ppppppuVar9 = &local_160;
          if (7 < local_148) {
            ppppppuVar9 = (undefined8 ******)local_160;
          }
          iVar5 = *(int *)(uVar13 + 0x30);
          iVar2 = *(int *)(uVar13 + 0x28);
          if (*(char *)(uVar13 + 0x1a) == '\0') {
            local_1c0 = (undefined8 *****)&DAT_140043a08;
          }
          else {
            FUN_140014270(local_188,*(undefined1 *)(uVar13 + 0x1b));
            bVar14 = true;
            local_1c0 = local_188;
            if (7 < local_170) {
              local_1c0 = local_188[0];
            }
          }
          local_1c8 = &DAT_14004370c;
          if (puVar11 != (undefined1 *)0x0) {
            local_1c8 = puVar11;
          }
          if (*(char *)(uVar13 + 0x19) == '\0') {
            local_1d0 = 0;
          }
          else {
            local_1d0 = (uint)*(byte *)(uVar13 + 0x1c);
          }
          local_1d8 = &DAT_140044278;
          if (*(char *)(uVar13 + 0x18) == '\x01') {
            local_1d8 = &DAT_140044268;
          }
          local_1b0 = (uint)(cVar1 != '\0');
          local_1e0 = (undefined1 *)CONCAT44(local_1e0._4_4_,(uint)*(ushort *)(uVar13 + 0x16));
          local_1e8 = CONCAT44(local_1e8._4_4_,(uint)*(ushort *)(uVar13 + 0x14));
          local_1b8 = iVar5 - iVar2;
          local_1a8 = ppppppuVar9;
          FUN_140001bf0(local_168,&DAT_140044290,*(undefined2 *)(uVar13 + 0x10),
                        *(undefined2 *)(uVar13 + 0x12));
          if (bVar14) {
            bVar14 = false;
            FUN_140014f00(local_188);
          }
          *local_190 = *local_190 + 1;
          uVar13 = uVar13 + 0x58;
          puVar11 = auStack_208;
        } while ((undefined *)uVar13 != local_198);
      }
      *(undefined8 *)(puVar11 + -8) = 0x14000ce97;
      FUN_140020d24(local_168);
      uVar7 = 1;
      *(undefined8 *)(puVar11 + -8) = 0x14000cea3;
      FUN_140014f00(&local_160);
      uVar12 = uStack_138;
      uVar13 = local_140;
      if (local_140 != 0) {
        for (; uVar13 != uVar12; uVar13 = uVar13 + 0x58) {
          *(undefined8 *)(puVar11 + -8) = 0x14000cebe;
          FUN_1400051b0(uVar13);
        }
        uVar13 = local_140;
        if (0xfff < (ulonglong)(((longlong)(local_130 - local_140) >> 3) * 8)) {
          uVar13 = *(ulonglong *)(local_140 - 8);
          uVar12 = (local_140 - uVar13) - 8;
          if (0x1f < uVar12) {
            pcVar3 = (code *)swi(0x29);
            (*pcVar3)(5);
            puVar11 = puVar11 + 8;
            uVar13 = uVar12;
          }
        }
        *(undefined8 *)(puVar11 + -8) = 0x14000cf0d;
        thunk_FUN_140025150(uVar13);
        local_140 = 0;
        uStack_138 = 0;
        local_130 = 0;
      }
      goto LAB_14000cf1e;
    }
  }
  uVar7 = 0;
LAB_14000cf1e:
  *(undefined8 *)(puVar11 + -8) = 0x14000cf27;
  FUN_140014f00(local_118);
  *(undefined8 *)(puVar11 + -8) = 0x14000cf3a;
  return uVar7;
}

