// KOPacketLogger function at 0x1400027e0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_1400027b0(short *param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined1 auStack_48 [32];
  undefined8 local_28;
  ulonglong local_20;
  
  local_20 = DAT_14004ca80 ^ (ulonglong)auStack_48;
  uVar3 = (*(code *)0x5202d20468b2475)(0);
  if ((param_1 == (short *)0x0) || (*param_1 == 0)) {
    uVar1 = 0;
  }
  else {
    lVar5 = DAT_14004eaf0;
    if (param_2 != 0) {
      lVar5 = param_2;
    }
    uVar4 = (*(code *)0x48000000d824b489)(uVar3,lVar5);
    uVar1 = (*(code *)0x2444894840244489)(uVar3,0);
    local_28 = 0;
    uVar2 = (*(code *)0x4850247c8b484824)(param_1);
    (*(code *)0x8920244489f88b44)(uVar3,param_1,uVar2,&local_28);
    (*(code *)0x2444894840244489)(uVar3,uVar1);
    (*(code *)0x48000000d824b489)(uVar3,uVar4);
    uVar1 = (undefined4)local_28;
  }
  (*(code *)0x50894904c2834802)(0,uVar3);
  return uVar1;
}

