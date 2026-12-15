
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_14000c990(undefined8 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 auStack_48 [32];
  undefined4 local_28;
  undefined8 *local_20;
  longlong local_18;
  ulonglong local_10;
  
  local_10 = DAT_14004ca80 ^ (ulonglong)auStack_48;
  local_18 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 7;
  *(undefined2 *)param_1 = 0;
  local_28 = 1;
  local_20 = param_1;
  iVar1 = (*(code *)0x447024748b486824)(&DAT_140037240,0,0,&local_18);
  if ((-1 < iVar1) && (local_18 != 0)) {
    uVar2 = FUN_140028610(local_18);
    FUN_140018640(param_1,local_18,uVar2);
    (*(code *)0xffffd4b0e80a75c0)(local_18);
  }
  return param_1;
}

