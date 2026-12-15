
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_140005260(void)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  undefined8 *******pppppppuVar5;
  ulonglong *puVar6;
  ulonglong *puVar7;
  undefined1 auStack_338 [32];
  longlong local_318;
  undefined *local_310;
  undefined8 local_308;
  undefined1 local_2f0 [32];
  undefined1 local_2d0 [32];
  undefined8 ******local_2b0;
  longlong lStack_2a8;
  longlong local_2a0;
  ulonglong uStack_298;
  ulonglong local_288 [8];
  undefined1 local_248 [32];
  ulonglong local_228 [66];
  ulonglong local_18;
  
  local_18 = DAT_14004ca80 ^ (ulonglong)auStack_338;
  if (DAT_14004eb08 != 0) {
    return CONCAT71((int7)(local_18 >> 8),1);
  }
  FUN_140034280(local_228,0,0x208);
  (*(code *)0x8545ffffd1aae8cc)(local_228,0x104);
  uVar2 = FUN_140015010(local_2f0,local_228);
  plVar3 = (longlong *)FUN_140016110(uVar2,&DAT_140043710,6);
  local_2b0 = (undefined8 ******)*plVar3;
  lStack_2a8 = plVar3[1];
  local_2a0 = plVar3[2];
  uStack_298 = plVar3[3];
  plVar3[2] = 0;
  plVar3[3] = 7;
  *(undefined2 *)plVar3 = 0;
  FUN_140014f00(local_2f0);
  pppppppuVar5 = &local_2b0;
  if (7 < uStack_298) {
    pppppppuVar5 = (undefined8 *******)local_2b0;
  }
  (*(code *)0x688b4cffffd91be8)(pppppppuVar5);
  if (0x7ffffffffffffffeU - local_2a0 < 10) {
                    /* WARNING: Subroutine does not return */
    FUN_140001e40();
  }
  local_308 = 10;
  local_310 = &DAT_140043720;
  local_318 = local_2a0;
  FUN_140016be0(local_288);
  uVar2 = FUN_140015010(local_2d0,local_228);
  puVar4 = (undefined8 *)FUN_140016110(uVar2,&DAT_140043720,10);
  local_288[4] = *puVar4;
  local_288[5] = puVar4[1];
  local_288[6] = puVar4[2];
  local_288[7] = puVar4[3];
  puVar4[2] = 0;
  puVar4[3] = 7;
  *(undefined2 *)puVar4 = 0;
  FUN_140014f00(local_2d0);
  FUN_140015010(local_248,&DAT_140043738);
  puVar7 = local_288;
  lVar1 = DAT_14004eb08;
  do {
    DAT_14004eb08 = lVar1;
    puVar6 = puVar7;
    if (7 < puVar7[3]) {
      puVar6 = (ulonglong *)*puVar7;
    }
    DAT_14004eb08 = (*(code *)0xc748068b491c4863)(puVar6);
    if (DAT_14004eb08 != 0) break;
    puVar7 = puVar7 + 4;
    lVar1 = 0;
  } while (puVar7 != local_228);
  (*(code *)0x688b4cffffd91be8)(0);
  if (DAT_14004eb08 != 0) {
    DAT_14004eb10 = (*(code *)0x90c48148c3)(DAT_14004eb08,&DAT_140043750);
    DAT_14004eb30 = (*(code *)0x90c48148c3)(DAT_14004eb08,&DAT_140043768);
    DAT_14004eb18 = (*(code *)0x90c48148c3)(DAT_14004eb08,&DAT_140043780);
    DAT_14004eb00 = (*(code *)0x90c48148c3)(DAT_14004eb08,&DAT_140043790);
    DAT_14004eb28 = (*(code *)0x90c48148c3)(DAT_14004eb08,&DAT_1400437a0);
    DAT_14004eb20 = (*(code *)0x90c48148c3)(DAT_14004eb08,&DAT_1400437b0);
    (*(code *)0x90c48148c3)(DAT_14004eb08,&DAT_1400437c0);
    if ((((DAT_14004eb10 != 0) && (DAT_14004eb30 != 0)) && (DAT_14004eb18 != 0)) &&
       (((DAT_14004eb00 != 0 && (DAT_14004eb28 != 0)) && (DAT_14004eb20 != 0)))) {
      uVar2 = 1;
      goto LAB_14000553b;
    }
    (*(code *)0x5541544157565340)(DAT_14004eb08);
    DAT_14004eb08 = 0;
  }
  uVar2 = 0;
LAB_14000553b:
  FUN_14001acb0(local_288,0x20,3,FUN_140014f00);
  FUN_140014f00(&local_2b0);
  return uVar2;
}

