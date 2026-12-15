// KOPacketLogger function at 0x140007040

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_140006fd0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 ***pppuVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined1 auStack_88 [32];
  undefined8 ***local_68;
  int local_60;
  undefined8 *local_50;
  undefined8 ***local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  ulonglong local_28;
  
  local_28 = DAT_14004ca80 ^ (ulonglong)auStack_88;
  if (param_2[2] == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 7;
    *(undefined2 *)param_1 = 0;
  }
  else {
    puVar7 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar7 = (undefined8 *)*param_2;
    }
    local_60 = 0;
    local_68 = (undefined8 ***)0x0;
    local_50 = param_1;
    iVar6 = (*(code *)0x7504187e832a75e0)(0,0,puVar7);
    local_48 = (undefined8 ****)0x0;
    uStack_40 = 0;
    local_38 = 0;
    uStack_30 = 0;
    FUN_140016190(&local_48,0,(longlong)iVar6);
    local_68 = &local_48;
    if (7 < uStack_30) {
      local_68 = local_48;
    }
    puVar7 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar7 = (undefined8 *)*param_2;
    }
    local_60 = iVar6;
    (*(code *)0x7504187e832a75e0)(0,0,puVar7,*(undefined4 *)(param_2 + 2));
    pppuVar1 = local_48;
    local_48 = (undefined8 ***)((ulonglong)local_48 & 0xffffffffffff0000);
    uVar2 = (undefined4)local_38;
    uVar3 = local_38._4_4_;
    uVar4 = (undefined4)uStack_30;
    uVar5 = uStack_30._4_4_;
    *param_1 = pppuVar1;
    param_1[1] = uStack_40;
    local_38 = 0;
    uStack_30 = 0;
    *(undefined4 *)(param_1 + 2) = uVar2;
    *(undefined4 *)((longlong)param_1 + 0x14) = uVar3;
    *(undefined4 *)(param_1 + 3) = uVar4;
    *(undefined4 *)((longlong)param_1 + 0x1c) = uVar5;
    FUN_140014f00(&local_48);
  }
  return param_1;
}

