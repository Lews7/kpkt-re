
void FUN_14000a3c0(undefined8 param_1,undefined8 param_2,longlong *param_3,undefined1 param_4,
                  int param_5,longlong param_6,ulonglong param_7,byte param_8)

{
  ulonglong uVar1;
  int iVar2;

  if ((param_8 & 2) != 0) {
    if (*param_3 != param_3[1]) {
      param_3[1] = *param_3;
    }
    *(undefined1 *)((longlong)param_3 + 0x24) = 1;
    param_3[3] = 0;
    *(int *)(param_3 + 4) = param_5 + 1;
    return;
  }
  if (param_7 != 0) {
    if (*(char *)((longlong)param_3 + 0x24) == '\0') {
      *(undefined1 *)((longlong)param_3 + 0x24) = 1;
      *(int *)(param_3 + 4) = param_5;
    }
    iVar2 = param_5 - (int)param_3[4];
    uVar1 = 0;
    if (iVar2 < 1) {
      if ((iVar2 < 0) && (uVar1 = (ulonglong)((int)param_3[4] - param_5), param_7 <= uVar1)) {
        return;
      }
    }
    else {
      *(int *)(param_3 + 4) = param_5;
      if (*param_3 != param_3[1]) {
        param_3[1] = *param_3;
      }
      param_3[3] = 0;
    }
    FUN_140015600(param_3,param_3[1],param_6 + uVar1,(param_7 - (param_6 + uVar1)) + param_6);
    *(int *)(param_3 + 4) = (int)param_7 + param_5;
    FUN_14000a210(param_1,param_2,param_3,param_4);
  }
  return;
}

