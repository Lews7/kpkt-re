// KOPacketLogger function at 0x140006300

undefined8
FUN_140006300(longlong param_1,undefined1 param_2,longlong param_3,longlong param_4,
             undefined8 *param_5)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined1 *puVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined1 local_res10 [24];
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [24];
  longlong local_58;
  undefined1 *puStack_50;
  undefined1 *local_48;
  longlong local_40;
  
  local_res10[0] = param_2;
  if (*(int *)(param_1 + 0x288) != 1) {
    FUN_140018640(param_5,&DAT_140043860,0xc);
    return 0;
  }
  if (*(char *)(param_1 + 0xca) == '\0') {
    FUN_140018640(param_5,&DAT_140043880,0x2d);
    return 0;
  }
  if (0x1ffa < param_4 + 2U) {
    FUN_140018640(param_5,&DAT_1400438e0,0xf);
    return 0;
  }
  local_58 = 0;
  puStack_50 = (undefined1 *)0x0;
  local_48 = (undefined1 *)0x0;
  FUN_140014a90(&local_58,param_4 + 1);
  if (puStack_50 == local_48) {
    FUN_140018140(&local_58,puStack_50,local_res10);
  }
  else {
    *puStack_50 = param_2;
    puStack_50 = puStack_50 + 1;
  }
  if ((param_3 != 0) && (param_4 != 0)) {
    FUN_140015600(&local_58,puStack_50,param_3,param_4);
  }
  lVar7 = param_1 + 0x160;
  local_40 = lVar7;
  iVar5 = FUN_14001a5e0(lVar7);
  if (iVar5 == 0) {
    if (*(int *)(param_1 + 0x1ac) != 0x7fffffff) {
      if (*(ulonglong *)(param_1 + 0x1c0) <= *(longlong *)(param_1 + 0x1d0) + 1U) {
        FUN_1400189f0(param_1 + 0x1b0);
      }
      uVar9 = *(longlong *)(param_1 + 0x1c0) - 1;
      *(ulonglong *)(param_1 + 0x1c8) = *(ulonglong *)(param_1 + 0x1c8) & uVar9;
      uVar10 = *(longlong *)(param_1 + 0x1d0) + *(longlong *)(param_1 + 0x1c8);
      uVar9 = uVar9 & uVar10;
      if (*(longlong *)(*(longlong *)(param_1 + 0x1b8) + uVar9 * 8) == 0) {
        uVar6 = FUN_14001ac60(0x18);
        *(undefined8 *)(*(longlong *)(param_1 + 0x1b8) + uVar9 * 8) = uVar6;
      }
      puVar4 = local_48;
      puVar8 = puStack_50;
      lVar3 = local_58;
      plVar1 = *(longlong **)
                (*(longlong *)(param_1 + 0x1b8) + (*(longlong *)(param_1 + 0x1c0) - 1U & uVar10) * 8
                );
      local_48 = (undefined1 *)0x0;
      puStack_50 = (undefined1 *)0x0;
      local_58 = 0;
      *plVar1 = lVar3;
      plVar1[1] = (longlong)puVar8;
      plVar1[2] = (longlong)puVar4;
      *(longlong *)(param_1 + 0x1d0) = *(longlong *)(param_1 + 0x1d0) + 1;
      FUN_14001a670(lVar7);
      param_5[2] = 0;
      if (7 < (ulonglong)param_5[3]) {
        param_5 = (undefined8 *)*param_5;
      }
      *(undefined2 *)param_5 = 0;
      if (local_58 != 0) {
        lVar7 = local_58;
        puVar8 = auStack_78;
        if ((0xfff < (ulonglong)((longlong)local_48 - local_58)) &&
           (lVar7 = *(longlong *)(local_58 + -8), puVar8 = auStack_78,
           0x1f < (local_58 - lVar7) - 8U)) {
          pcVar2 = (code *)swi(0x29);
          lVar7 = (*pcVar2)(5);
          puVar8 = auStack_70;
        }
        *(undefined8 *)(puVar8 + -8) = 0x140006552;
        thunk_FUN_140025150(lVar7);
      }
      return 1;
    }
    *(undefined4 *)(param_1 + 0x1ac) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_14001a120(6);
  }
                    /* WARNING: Subroutine does not return */
  FUN_14001a120(5);
}

