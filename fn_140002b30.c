// KOPacketLogger function at 0x140002b30

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_140002ac0(undefined8 param_1,short param_2)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined1 auStack_48 [32];
  short local_28 [4];
  ulonglong local_20;
  
  local_20 = DAT_14004ca80 ^ (ulonglong)auStack_48;
  iVar2 = (*(code *)0x894c60246c894c28)(0x16,DAT_14004d510,0x60);
  iVar3 = FUN_1400027b0(param_1,DAT_14004eae0);
  uVar1 = DAT_14004eac8;
  iVar2 = iVar2 + iVar3;
  if (param_2 != 0) {
    local_28[1] = 0;
    local_28[0] = param_2;
    uVar5 = (*(code *)0x5202d20468b2475)(0);
    iVar3 = FUN_1400026f0(uVar5,local_28,uVar1);
    (*(code *)0x50894904c2834802)(0,uVar5);
    iVar4 = (*(code *)0x894c60246c894c28)(6,DAT_14004d510,0x60);
    iVar2 = iVar4 + iVar3 + iVar2;
  }
  return iVar2;
}

