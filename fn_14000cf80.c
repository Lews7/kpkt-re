
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_14000cf80(undefined8 *param_1)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  longlong lVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  longlong lVar10;
  uint uVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  ulonglong uVar14;
  undefined8 *puVar15;
  undefined1 auStack_168 [8];
  undefined1 auStack_160 [24];
  undefined8 *local_148;
  undefined1 local_140;
  undefined8 local_138;
  undefined1 local_130;
  undefined8 local_128;
  undefined4 local_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined1 local_110;
  undefined1 local_10f;
  undefined1 local_10e;
  undefined1 local_10d;
  undefined1 local_10c;
  undefined4 local_108;
  longlong local_100;
  longlong local_f8;
  longlong local_f0;
  longlong local_e8;
  longlong local_e0;
  longlong local_d8;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined4 local_b0;
  undefined1 local_ac;
  undefined4 local_a8;
  longlong local_a0;
  longlong local_98;
  longlong lStack_90;
  longlong local_88;
  longlong lStack_80;
  longlong local_78;
  undefined4 local_68;
  undefined4 local_64;
  undefined1 *local_60;
  undefined1 *puStack_58;
  longlong local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  ulonglong local_38;
  
  local_38 = DAT_14004ca80 ^ (ulonglong)auStack_168;
  local_c8 = 0;
  local_c0 = 0;
  uStack_b8 = 0;
  local_b0 = 0;
  local_ac = 0;
  local_a8 = 0;
  local_a0 = 0;
  local_98 = 0;
  lStack_90 = 0;
  local_88 = 0;
  lStack_80 = 0;
  local_78 = 0;
  local_68 = *(undefined4 *)param_1;
  local_64 = (undefined4)((ulonglong)*param_1 >> 0x20);
  local_48 = 0;
  uStack_40 = 0;
  (*(code *)0x8b482024748b4400)(&local_68,&local_48);
  (*(code *)0xc033f98b48000000)(0,&local_48,&local_c0);
  local_b0 = CONCAT31(local_b0._1_3_,*(char *)((longlong)param_1 + 0xc) == '\x01');
  puVar15 = param_1 + 4;
  uVar9 = (ulonglong)*(uint *)(param_1 + 1);
  if ((ulonglong)(local_78 - local_88) < uVar9) {
    FUN_140019260(&local_88,uVar9);
    puVar8 = puVar15;
    lVar10 = local_88;
LAB_14000d064:
    FUN_140033bb0(lVar10,puVar8,uVar9);
    lStack_80 = uVar9 + lVar10;
  }
  else {
    uVar14 = lStack_80 - local_88;
    if (uVar14 < uVar9) {
      FUN_140033bb0(local_88,puVar15,uVar14);
      uVar9 = uVar9 - uVar14;
      puVar8 = (undefined8 *)(uVar14 + (longlong)puVar15);
      lVar10 = lStack_80;
      goto LAB_14000d064;
    }
    lVar10 = local_88 + uVar9;
    FUN_140033bb0(local_88,puVar15,uVar9);
    lStack_80 = lVar10;
  }
  local_60 = (undefined1 *)0x0;
  puStack_58 = (undefined1 *)0x0;
  local_50 = 0;
  local_138 = 0;
  local_130 = 0;
  local_140 = *(char *)((longlong)param_1 + 0xe) != '\0';
  local_148 = param_1 + 2;
  if (*(char *)((longlong)param_1 + 0xd) == '\0') {
    local_148 = (undefined8 *)0x0;
  }
  cVar5 = FUN_1400045f0(puVar15,*(undefined4 *)(param_1 + 1),&local_60,&local_138);
  puVar12 = local_60;
  if ((cVar5 == '\0') || (local_60 == puStack_58)) {
    local_b0._0_2_ = (ushort)(byte)local_b0;
    lVar10 = local_98;
    if (6 < *(uint *)(param_1 + 1)) {
      puVar1 = (undefined4 *)((longlong)param_1 + 0x24);
      param_1 = (undefined8 *)
                ((longlong)param_1 + (((ulonglong)*(uint *)(param_1 + 1) + 0x1e) - (longlong)puVar1)
                );
      if ((undefined8 *)(lStack_90 - local_a0) < param_1) {
        FUN_140019260(&local_a0,param_1);
        lVar10 = local_a0;
        FUN_140033bb0(local_a0,puVar1,param_1);
        lVar10 = lVar10 + (longlong)param_1;
      }
      else {
        puVar15 = (undefined8 *)(local_98 - local_a0);
        if (puVar15 < param_1) {
          FUN_140033bb0(local_a0,puVar1,puVar15);
          lVar10 = local_98;
          param_1 = (undefined8 *)((longlong)param_1 - (longlong)puVar15);
          FUN_140033bb0(local_98,(longlong)puVar15 + (longlong)puVar1,param_1);
          lVar10 = lVar10 + (longlong)param_1;
        }
        else {
          lVar10 = local_a0 + (longlong)param_1;
          FUN_140033bb0(local_a0,puVar1,param_1);
        }
      }
    }
  }
  else {
    local_b0._0_2_ = CONCAT11(1,(byte)local_b0);
    local_b0 = CONCAT13(local_138._2_1_,CONCAT12(local_138._1_1_,(ushort)local_b0));
    local_a8 = local_138._4_4_;
    local_ac = *local_60;
    FUN_1400154d0(&local_a0,local_60 + 1,(longlong)puStack_58 - (longlong)(local_60 + 1));
    lVar10 = local_98;
  }
  local_d8 = local_78;
  local_e0 = lStack_80;
  local_e8 = local_88;
  local_f0 = lStack_90;
  local_100 = local_a0;
  local_128 = local_c8;
  local_120 = (undefined4)local_c0;
  uStack_11c = local_c0._4_4_;
  uStack_118 = (undefined4)uStack_b8;
  uStack_114 = uStack_b8._4_4_;
  local_110 = (byte)local_b0;
  local_10f = local_b0._1_1_;
  local_10e = local_b0._2_1_;
  local_10d = local_b0._3_1_;
  local_10c = local_ac;
  local_108 = local_a8;
  lStack_90 = 0;
  local_98 = 0;
  local_a0 = 0;
  local_78 = 0;
  lStack_80 = 0;
  local_88 = 0;
  local_f8 = lVar10;
  FUN_140004f20(local_e0,&local_128);
  puVar13 = puVar12;
  if (puVar12 != (undefined1 *)0x0) {
    uVar9 = local_50 - (longlong)puVar12;
    if (0xfff < uVar9) {
      puVar13 = *(undefined1 **)(puVar12 + -8);
      puVar12 = puVar12 + (-8 - (longlong)puVar13);
      if ((undefined1 *)0x1f < puVar12) {
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar15 = (undefined8 *)auStack_160;
        goto LAB_14000d339;
      }
      uVar9 = uVar9 + 0x27;
    }
    thunk_FUN_140025150(puVar13,uVar9);
  }
  puVar12 = puVar13;
  if (local_88 != 0) {
    uVar9 = local_78 - local_88;
    lVar7 = local_88;
    if (0xfff < uVar9) {
      lVar7 = *(longlong *)(local_88 + -8);
      puVar15 = (undefined8 *)auStack_168;
      if (0x1f < (local_88 - lVar7) - 8U) goto LAB_14000d339;
      uVar9 = uVar9 + 0x27;
    }
    thunk_FUN_140025150(lVar7,uVar9);
    local_88 = 0;
    lStack_80 = 0;
    local_78 = 0;
  }
  if (local_a0 != 0) {
    uVar9 = lStack_90 - local_a0;
    lVar7 = local_a0;
    if (0xfff < uVar9) {
      lVar7 = *(longlong *)(local_a0 + -8);
      puVar15 = (undefined8 *)auStack_168;
      if (0x1f < (local_a0 - lVar7) - 8U) {
LAB_14000d339:
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        *puVar15 = 0x14000d34a;
        lVar7 = FUN_1400338b0();
        lVar7 = -lVar7;
        *(ulonglong *)((longlong)puVar15 + lVar7 + 0x2048) =
             DAT_14004ca80 ^ (longlong)puVar15 + lVar7 + 8;
        if (DAT_140050001 != '\0') {
LAB_14000d469:
          *(undefined8 *)((longlong)puVar15 + lVar7) = 0x14000d479;
          return;
        }
        *(undefined4 **)((longlong)puVar15 + lVar7 + 0x2070) = &local_68;
        *(undefined8 **)((longlong)puVar15 + lVar7 + 0x2078) = param_1;
        uVar11 = 20000;
        *(longlong *)((longlong)puVar15 + lVar7 + 0x2068) = lVar10;
        *(undefined1 **)((longlong)puVar15 + lVar7 + 0x2058) = puVar12;
        do {
          if (DAT_14004fe48 == '\0') {
            *(undefined8 *)((longlong)puVar15 + lVar7) = 0x14000d48d;
            iVar6 = FUN_14001a5e0(&DAT_14004fe98);
            lVar10 = DAT_14004ff08;
            uVar9 = DAT_14004ff00;
            if (iVar6 != 0) goto LAB_14000d55f;
            if (DAT_14004fee4 == 0x7fffffff) {
              DAT_14004fee4 = 0x7ffffffe;
              goto LAB_14000d554;
            }
            if (DAT_14004ff08 == 0) {
              *(undefined8 *)((longlong)puVar15 + lVar7) = 0x14000d545;
              FUN_14001a670(&DAT_14004fe98);
              goto LAB_14000d469;
            }
            uVar2 = *(undefined8 *)(DAT_14004fef0 + (DAT_14004fef8 - 1U & DAT_14004ff00) * 8);
            *(undefined8 *)((longlong)puVar15 + lVar7) = 0x14000d4e4;
            FUN_140033bb0((longlong)puVar15 + lVar7 + 0x28,uVar2,0x2020);
            DAT_14004ff08 = lVar10 + -1;
            if (DAT_14004ff08 == 0) {
              DAT_14004ff00 = 0;
            }
            else {
              DAT_14004ff00 = uVar9 + 1;
            }
            *(undefined8 *)((longlong)puVar15 + lVar7) = 0x14000d513;
            FUN_14001a670(&DAT_14004fe98);
          }
          else {
            *(undefined8 *)((longlong)puVar15 + lVar7) = 0x14000d3b9;
            iVar6 = FUN_14001a5e0(&DAT_14004fc80);
            lVar10 = DAT_14004fcf0;
            uVar9 = DAT_14004fce8;
            if (iVar6 != 0) {
LAB_14000d55f:
                    /* WARNING: Subroutine does not return */
              *(undefined **)((longlong)puVar15 + lVar7) = &UNK_14000d569;
              FUN_14001a120(5);
            }
            if (DAT_14004fccc == 0x7fffffff) {
              DAT_14004fccc = 0x7ffffffe;
LAB_14000d554:
                    /* WARNING: Subroutine does not return */
              *(undefined **)((longlong)puVar15 + lVar7) = &UNK_14000d55e;
              FUN_14001a120(6);
            }
            if (DAT_14004fcf0 == 0) {
              bVar4 = false;
            }
            else {
              uVar2 = *(undefined8 *)(DAT_14004fcd8 + (DAT_14004fce0 - 1U & DAT_14004fce8) * 8);
              *(undefined8 *)((longlong)puVar15 + lVar7) = 0x14000d410;
              FUN_140033bb0((longlong)puVar15 + lVar7 + 0x28,uVar2,0x2020);
              DAT_14004fcf0 = lVar10 + -1;
              if (DAT_14004fcf0 == 0) {
                DAT_14004fce8 = 0;
              }
              else {
                DAT_14004fce8 = uVar9 + 1;
              }
              bVar4 = true;
            }
            *(undefined8 *)((longlong)puVar15 + lVar7) = 0x14000d441;
            FUN_14001a670(&DAT_14004fc80);
            if (!bVar4) goto LAB_14000d469;
          }
          *(undefined8 *)((longlong)puVar15 + lVar7) = 0x14000d51d;
          FUN_14000cf80((longlong)puVar15 + lVar7 + 0x28);
          if (uVar11 < 2) goto LAB_14000d469;
          uVar11 = uVar11 - 1;
        } while( true );
      }
      uVar9 = uVar9 + 0x27;
    }
    thunk_FUN_140025150(lVar7,uVar9);
  }
  return;
}

