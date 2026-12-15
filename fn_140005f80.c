// KOPacketLogger function at 0x140005f80

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_140005f80(char *param_1)

{
  ulonglong uVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong lVar4;
  code *pcVar5;
  int iVar6;
  char *pcVar7;
  longlong lVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  ulonglong uVar11;
  longlong *plVar12;
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [24];
  longlong local_68 [3];
  undefined1 local_50;
  undefined4 local_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 local_30;
  ulonglong local_28;
  
  puVar9 = auStack_88;
  local_28 = DAT_14004ca80 ^ (ulonglong)auStack_88;
  LOCK();
  param_1[200] = '\x01';
  UNLOCK();
  if (*(int *)(param_1 + 0xc0) != 0) {
    FUN_140004eb0(param_1 + 0xb8);
  }
  plVar3 = *(longlong **)(param_1 + 0x10);
  for (plVar12 = *(longlong **)(param_1 + 8); plVar12 != plVar3; plVar12 = plVar12 + 1) {
    if (*plVar12 != -1) {
      (*(code *)0x4de8d3fc418b41c8)();
    }
  }
  if (*(longlong *)(param_1 + 8) != *(longlong *)(param_1 + 0x10)) {
    *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 8);
  }
  uVar11 = *(ulonglong *)(param_1 + 0x48);
  uVar1 = *(longlong *)(param_1 + 0x50) + uVar11;
  if (*(longlong *)(param_1 + 0x50) != 0) {
    do {
      plVar3 = *(longlong **)
                (*(longlong *)(param_1 + 0x38) + (*(longlong *)(param_1 + 0x40) - 1U & uVar11) * 8);
      if (*plVar3 != -1) {
        (*(code *)0x4de8d3fc418b41c8)();
        *plVar3 = -1;
      }
      if (plVar3[1] != -1) {
        (*(code *)0x4de8d3fc418b41c8)();
        plVar3[1] = -1;
      }
      *(undefined1 *)((longlong)plVar3 + 0x11) = 1;
      uVar11 = uVar11 + 1;
    } while (uVar11 != uVar1);
  }
  FUN_140016650(param_1 + 0x30);
  if (*(longlong *)(param_1 + 0x68) != 0) {
    uStack_40 = 0;
    local_38 = 0;
    local_30 = 7;
    local_48 = 0;
    FUN_140006b00(&local_48);
    pcVar7 = param_1 + 0x58;
    param_1[0x68] = '\0';
    param_1[0x69] = '\0';
    param_1[0x6a] = '\0';
    param_1[0x6b] = '\0';
    param_1[0x6c] = '\0';
    param_1[0x6d] = '\0';
    param_1[0x6e] = '\0';
    param_1[0x6f] = '\0';
    if (0xf < *(ulonglong *)(param_1 + 0x70)) {
      pcVar7 = *(char **)pcVar7;
    }
    *pcVar7 = '\0';
    FUN_140014f00(&local_48);
  }
  if (*(longlong *)(param_1 + 0x78) != *(longlong *)(param_1 + 0x80)) {
    *(longlong *)(param_1 + 0x80) = *(longlong *)(param_1 + 0x78);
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
  plVar3 = (longlong *)(param_1 + 0x98);
  puVar10 = auStack_88;
  if (plVar3 != local_68) {
    if (*plVar3 != 0) {
      FUN_140018520(*plVar3,*(undefined8 *)(param_1 + 0xa0));
      lVar4 = *plVar3;
      lVar8 = lVar4;
      puVar9 = auStack_88;
      if ((0xfff < (ulonglong)((*(longlong *)(param_1 + 0xa8) - lVar4 >> 3) * 8)) &&
         (lVar8 = *(longlong *)(lVar4 + -8), puVar9 = auStack_88, 0x1f < (lVar4 - lVar8) - 8U)) {
        lVar8 = 5;
        pcVar5 = (code *)swi(0x29);
        (*pcVar5)(5);
        puVar9 = auStack_80;
      }
      *(undefined8 *)(puVar9 + -8) = 0x140006168;
      thunk_FUN_140025150(lVar8);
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
  *(undefined8 *)(puVar10 + -8) = 0x140006190;
  FUN_140016910(puVar10 + 0x20);
  *(undefined8 *)(puVar10 + -8) = 0x14000619c;
  iVar6 = FUN_14001a5e0(param_1 + 0x1d8);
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
      if (7 < *(ulonglong *)(param_1 + 0x260)) {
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
      if (7 < *(ulonglong *)(param_1 + 0x280)) {
        pcVar7 = *(char **)pcVar7;
      }
      pcVar7[0] = '\0';
      pcVar7[1] = '\0';
      *(undefined8 *)(puVar10 + -8) = 0x140006206;
      FUN_14001a670(param_1 + 0x1d8);
      *(undefined8 *)(puVar10 + -8) = 0x140006212;
      iVar6 = FUN_14001a5e0(param_1 + 0xe8);
      if (iVar6 != 0) goto LAB_1400062e9;
      if (*(int *)(param_1 + 0x134) == 0x7fffffff) {
        param_1[0x134] = -2;
        param_1[0x135] = -1;
        param_1[0x136] = -1;
        param_1[0x137] = '\x7f';
      }
      else {
        *(undefined8 *)(puVar10 + -8) = 0x140006240;
        FUN_140016580(param_1 + 0x138);
        *(undefined8 *)(puVar10 + -8) = 0x14000624c;
        FUN_14001a670(param_1 + 0xe8);
        *(undefined8 *)(puVar10 + -8) = 0x140006258;
        iVar6 = FUN_14001a5e0(param_1 + 0x160);
        if (iVar6 != 0) goto LAB_1400062e9;
        if (*(int *)(param_1 + 0x1ac) != 0x7fffffff) {
          *(undefined8 *)(puVar10 + -8) = 0x140006279;
          FUN_140016460(param_1 + 0x1b0);
          *(undefined8 *)(puVar10 + -8) = 0x140006285;
          FUN_14001a670(param_1 + 0x160);
          if (*param_1 != '\0') {
            *(undefined8 *)(puVar10 + -8) = 0x140006290;
            (*(code *)0x8b41c82b4c00039e)();
            *param_1 = '\0';
          }
          LOCK();
          param_1[0xc9] = '\0';
          UNLOCK();
          LOCK();
          pcVar7 = param_1 + 0xd0;
          uVar2 = *(undefined8 *)pcVar7;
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
          *(undefined8 *)(puVar10 + -8) = 0x1400062c1;
          return uVar2;
        }
        param_1[0x1ac] = -2;
        param_1[0x1ad] = -1;
        param_1[0x1ae] = -1;
        param_1[0x1af] = '\x7f';
      }
    }
                    /* WARNING: Subroutine does not return */
    *(undefined **)(puVar10 + -8) = &UNK_1400062e8;
    FUN_14001a120(6);
  }
LAB_1400062e9:
                    /* WARNING: Subroutine does not return */
  *(undefined **)(puVar10 + -8) = &UNK_1400062f3;
  FUN_14001a120(5);
}

