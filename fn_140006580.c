
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_140006580(undefined8 param_1)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 uVar3;
  longlong *plVar4;
  undefined8 ***pppuVar5;
  undefined8 *puVar6;
  undefined1 auStack_98 [40];
  undefined8 local_70;
  undefined1 local_68 [32];
  undefined8 **local_48;
  longlong lStack_40;
  longlong local_38;
  ulonglong uStack_30;
  ulonglong local_28;
  
  local_28 = DAT_14004ca80 ^ (ulonglong)auStack_98;
  puVar6 = &DAT_14004d518;
  local_70 = param_1;
  while( true ) {
    uVar1 = *puVar6;
    uVar3 = FUN_140015010(local_68,uVar1);
    plVar4 = (longlong *)FUN_140016110(uVar3,&DAT_1400439f0,0xb);
    local_48 = (undefined8 **)*plVar4;
    lStack_40 = plVar4[1];
    local_38 = plVar4[2];
    uStack_30 = plVar4[3];
    plVar4[2] = 0;
    plVar4[3] = 7;
    *(undefined2 *)plVar4 = 0;
    FUN_140014f00(local_68);
    pppuVar5 = &local_48;
    if (7 < uStack_30) {
      pppuVar5 = (undefined8 ***)local_48;
    }
    iVar2 = (*(code *)0x8b496824748b4c00)(pppuVar5);
    if (iVar2 != -1) break;
    FUN_140014f00(&local_48);
    puVar6 = puVar6 + 1;
    if (puVar6 == &DAT_14004d530) {
      FUN_140015010(param_1,&DAT_140043a08);
      return param_1;
    }
  }
  FUN_140015010(param_1,uVar1);
  FUN_140014f00(&local_48);
  return param_1;
}

