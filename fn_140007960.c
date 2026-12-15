// KOPacketLogger function at 0x140007960

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void FUN_140007810(longlong param_1,undefined8 param_2)

{
  int *piVar1;
  longlong *plVar2;
  code *pcVar3;
  ushort uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  char cVar9;
  undefined2 uVar10;
  int iVar11;
  int iVar12;
  longlong lVar13;
  ushort *puVar14;
  undefined8 uVar15;
  longlong lVar16;
  int *piVar17;
  longlong lVar18;
  longlong lVar19;
  int *piVar20;
  ulonglong uVar21;
  char cVar22;
  undefined1 *puVar23;
  undefined1 *puVar24;
  undefined1 uVar25;
  ulonglong uVar26;
  undefined1 auStack_1d8 [8];
  undefined1 auStack_1d0 [24];
  undefined4 local_1b8;
  ushort local_1a8;
  longlong local_198;
  longlong local_190;
  undefined4 local_188;
  undefined1 local_184;
  int local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  longlong local_158;
  longlong lStack_150;
  longlong local_148;
  longlong lStack_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined4 local_120;
  undefined8 local_11c;
  undefined2 local_114;
  undefined1 local_112;
  longlong local_108 [5];
  undefined1 local_e0 [32];
  undefined4 local_c0;
  undefined4 local_bc;
  int local_b8 [4];
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  ulonglong local_50;
  
  puVar24 = auStack_1d8;
  local_50 = DAT_14004ca80 ^ (ulonglong)auStack_1d8;
  lVar19 = 0;
  local_90 = 0;
  uStack_88 = 0;
  local_b8[1] = 0x10;
  local_98 = param_2;
  lVar13 = (*(code *)0x9e701984be0f4a0f)(param_2,&local_90,local_b8 + 1);
  puVar23 = auStack_1d8;
  if (lVar13 == -1) goto LAB_140007cc3;
  if (local_90._4_1_ != '\x7f') {
    (*(code *)0x4de8d3fc418b41c8)();
    puVar23 = auStack_1d8;
    goto LAB_140007cc3;
  }
  local_80 = 0;
  uStack_78 = 0;
  local_b8[2] = 0x10;
  (*(code *)0xfc518b4148408b41)(lVar13,&local_80,local_b8 + 2);
  local_190 = -1;
  local_188 = 0;
  local_184 = 0;
  local_180 = 0;
  local_178 = 0;
  uStack_170 = 0;
  local_168 = 0;
  uStack_160 = 0;
  local_158 = 0;
  lStack_150 = 0;
  local_148 = 0;
  lStack_140 = 0;
  local_138 = 0;
  local_130 = 0;
  uStack_128 = 0;
  local_120 = 0;
  local_11c = 0;
  local_114 = 0;
  local_112 = 0;
  local_198 = lVar13;
  puVar14 = (ushort *)FUN_140014810(param_1 + 0x20,&local_98);
  local_1a8 = *puVar14;
  local_188 = CONCAT22(local_1a8,(undefined2)local_188);
  local_184 = 0x3afb < local_1a8;
  iVar8 = local_80._4_4_;
  local_180 = local_80._4_4_;
  piVar20 = *(int **)(param_1 + 0x98);
  piVar1 = *(int **)(param_1 + 0xa0);
  piVar17 = piVar20;
  if (piVar20 != piVar1) {
    do {
      if (piVar17[1] == local_80._4_4_) {
        iVar12 = *piVar17;
        cVar22 = (char)iVar12;
        if ((cVar22 != '\n') && (cVar22 != '\x7f')) {
          cVar9 = (char)((uint)iVar12 >> 8);
          if (cVar22 == -0x40) {
            if (cVar9 != -0x58) goto LAB_140007999;
          }
          else if ((cVar22 != -0x54) || (0xf < (byte)(cVar9 - 0x10U))) goto LAB_140007999;
        }
      }
      piVar17 = piVar17 + 10;
    } while (piVar17 != piVar1);
LAB_140007986:
    if (piVar20[1] != local_80._4_4_) goto code_r0x00014000798c;
    iVar12 = *piVar20;
LAB_140007999:
    if (iVar12 == 0) goto LAB_14000799d;
    goto LAB_1400079bb;
  }
LAB_14000799d:
  if ((bool)local_184) {
    piVar20 = *(int **)(param_1 + 0x78);
  }
  else {
    piVar20 = (int *)(param_1 + 0x90);
  }
  iVar12 = *piVar20;
  if (iVar12 == 0) {
    iVar12 = **(int **)(param_1 + 0x78);
  }
LAB_1400079bb:
  if ((bool)local_184) {
LAB_140007ab9:
    uVar4 = local_1a8;
    lVar16 = (*(code *)0x8cb60f4200039e70)(2,1,6);
    lVar19 = lVar13;
    local_190 = lVar16;
    if (lVar16 == -1) goto LAB_140007d19;
    local_c0 = 1;
    (*(code *)0x3040894908508949)(lVar13,0x8004667e,&local_c0);
    (*(code *)0x3040894908508949)(lVar16,0x8004667e,&local_c0);
    local_bc = 1;
    local_1b8 = 4;
    (*(code *)0x4418d4909634910)(lVar13,6,1,&local_bc);
    local_1b8 = 4;
    (*(code *)0x4418d4909634910)(lVar16,6,1);
    uStack_a0 = 0;
    local_a8 = 2;
    uVar10 = (*(code *)0xb6850f203cc3)(uVar4);
    local_a8 = CONCAT44(iVar12,CONCAT22(uVar10,(undefined2)local_a8));
    iVar12 = (*(code *)0x1984be0f4a0fe183)(lVar16,&local_a8,0x10);
    puVar24 = auStack_1d8;
    lVar19 = lVar16;
    if ((iVar12 != -1) ||
       (iVar11 = (*(code *)0x3048894908408949)(), puVar24 = auStack_1d8, iVar11 != 0x2733))
    goto LAB_140007cfc;
    uVar25 = 1;
    local_188 = CONCAT31(local_188._1_3_,1);
    puVar24 = auStack_1d8;
LAB_140007ba4:
    if (*(ulonglong *)(param_1 + 0x40) <= *(longlong *)(param_1 + 0x50) + 1U) {
      *(undefined8 *)(puVar24 + -8) = 0x140007bba;
      FUN_140018df0(param_1 + 0x30);
    }
    uVar21 = *(longlong *)(param_1 + 0x40) - 1;
    *(ulonglong *)(param_1 + 0x48) = *(ulonglong *)(param_1 + 0x48) & uVar21;
    uVar26 = *(longlong *)(param_1 + 0x50) + *(longlong *)(param_1 + 0x48);
    uVar21 = uVar21 & uVar26;
    if (*(longlong *)(*(longlong *)(param_1 + 0x38) + uVar21 * 8) == 0) {
      *(undefined8 *)(puVar24 + -8) = 0x140007be5;
      uVar15 = FUN_14001ac60(0x88);
      *(undefined8 *)(*(longlong *)(param_1 + 0x38) + uVar21 * 8) = uVar15;
    }
    lVar7 = lStack_140;
    lVar6 = local_148;
    lVar5 = lStack_150;
    lVar18 = local_158;
    plVar2 = *(longlong **)
              (*(longlong *)(param_1 + 0x38) + (*(longlong *)(param_1 + 0x40) - 1U & uVar26) * 8);
    *plVar2 = lVar13;
    plVar2[1] = lVar19;
    *(undefined1 *)(plVar2 + 2) = uVar25;
    *(undefined1 *)((longlong)plVar2 + 0x11) = 0;
    *(undefined2 *)((longlong)plVar2 + 0x12) = *(undefined2 *)(puVar24 + 0x30);
    *(undefined1 *)((longlong)plVar2 + 0x14) = puVar24[0x54];
    *(int *)(plVar2 + 3) = iVar8;
    lVar19 = *(longlong *)(puVar24 + 0x70);
    *(undefined8 *)(puVar24 + 0x70) = 0;
    lVar13 = *(longlong *)(puVar24 + 0x68);
    *(undefined8 *)(puVar24 + 0x68) = 0;
    lVar16 = *(longlong *)(puVar24 + 0x60);
    *(undefined8 *)(puVar24 + 0x60) = 0;
    plVar2[4] = lVar16;
    plVar2[5] = lVar13;
    plVar2[6] = lVar19;
    lStack_150 = 0;
    local_158 = 0;
    lVar19 = *(longlong *)(puVar24 + 0x78);
    *(undefined8 *)(puVar24 + 0x78) = 0;
    plVar2[7] = lVar19;
    plVar2[8] = lVar18;
    plVar2[9] = lVar5;
    local_138 = 0;
    lStack_140 = 0;
    local_148 = 0;
    plVar2[10] = lVar6;
    plVar2[0xb] = lVar7;
    plVar2[0xc] = 0;
    plVar2[0xd] = 0;
    plVar2[0xe] = 0;
    *(undefined4 *)(plVar2 + 0xf) = 0;
    *(undefined8 *)((longlong)plVar2 + 0x7c) = 0;
    *(undefined2 *)((longlong)plVar2 + 0x84) = 0;
    *(undefined1 *)((longlong)plVar2 + 0x86) = 0;
    *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 1;
  }
  else {
    *(int *)(param_1 + 0x90) = iVar12;
    lVar16 = param_1 + 0x1d8;
    local_108[4] = lVar16;
    iVar11 = FUN_14001a5e0(lVar16);
    if (iVar11 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_14001a120(5);
    }
    if (*(int *)(param_1 + 0x224) == 0x7fffffff) {
      *(undefined4 *)(param_1 + 0x224) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      FUN_14001a120(6);
    }
    local_70 = 0;
    uStack_68 = 0;
    local_60 = 0;
    uStack_58 = 0;
    local_b8[0] = iVar12;
    (*(code *)0x4518d4901634900)(2,local_b8,&local_70);
    local_108[0] = 0;
    local_108[1] = 0;
    local_108[2] = 0;
    local_108[3] = 0;
    uVar15 = FUN_1400346b0(&local_70);
    FUN_1400162d0(local_108,&local_70,uVar15);
    uVar15 = FUN_140006fd0(local_e0,local_108);
    FUN_140014f70(param_1 + 0x248,uVar15);
    FUN_140014f00(local_e0);
    if ((ulonglong)local_108[3] < 0x10) {
LAB_140007aac:
      FUN_14001a670(lVar16);
      goto LAB_140007ab9;
    }
    uVar21 = local_108[3] + 1;
    lVar18 = local_108[0];
    if (uVar21 < 0x1000) {
LAB_140007aa6:
      thunk_FUN_140025150(lVar18,uVar21);
      goto LAB_140007aac;
    }
    lVar18 = *(longlong *)(local_108[0] + -8);
    if ((local_108[0] - lVar18) - 8U < 0x20) {
      uVar21 = local_108[3] + 0x28;
      goto LAB_140007aa6;
    }
    pcVar3 = (code *)swi(0x29);
    (*pcVar3)(5);
    puVar24 = auStack_1d0;
LAB_140007cfc:
    uVar25 = 0;
    puVar24[0x50] = 0;
    if (iVar12 != -1) goto LAB_140007ba4;
    *(undefined8 *)(puVar24 + -8) = 0x140007d16;
    (*(code *)0x4de8d3fc418b41c8)(lVar13);
LAB_140007d19:
    *(undefined8 *)(puVar24 + -8) = 0x140007d1f;
    (*(code *)0x4de8d3fc418b41c8)(lVar19);
  }
  *(undefined8 *)(puVar24 + -8) = 0x140007cc3;
  FUN_140009440(puVar24 + 0x40);
  puVar23 = puVar24;
LAB_140007cc3:
  *(undefined8 *)(puVar23 + -8) = 0x140007cd2;
  return;
code_r0x00014000798c:
  piVar20 = piVar20 + 10;
  if (piVar20 == piVar1) goto LAB_14000799d;
  goto LAB_140007986;
}

