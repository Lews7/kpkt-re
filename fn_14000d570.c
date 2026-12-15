
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_14000d570(void)

{
  code *pcVar1;
  char cVar2;
  char *pcVar3;
  undefined8 ****ppppuVar4;
  undefined1 *puVar5;
  undefined1 auStack_3e8 [8];
  undefined1 auStack_3e0 [24];
  undefined8 ***local_3c8;
  longlong local_3c0;
  char *local_3b8;
  longlong lStack_3b0;
  longlong local_3a8;
  undefined8 ***local_3a0 [2];
  undefined8 local_390;
  ulonglong local_388;
  undefined8 ***local_380;
  undefined8 uStack_378;
  undefined8 local_370;
  ulonglong local_368;
  undefined1 local_358 [320];
  undefined1 local_218 [512];
  ulonglong local_18;

  puVar5 = auStack_3e8;
  local_18 = DAT_14004ca80 ^ (ulonglong)auStack_3e8;
  FUN_140034280(local_218,0,0x200);
  (*(code *)0xe1830ab60f287404)(DAT_14004fff8,local_218,0x100);
  local_3b8 = (char *)0x0;
  lStack_3b0 = 0;
  local_3a8 = 0;
  uStack_378 = 0;
  local_370 = 0;
  local_368 = 7;
  local_380 = (undefined8 ****)0x0;
  FUN_140015010(local_3a0,local_218);
  cVar2 = FUN_14000b1e0(local_3a0,&local_3b8,&local_380);
  FUN_140014f00(local_3a0);
  if (cVar2 != '\0') {
    pcVar3 = local_3b8 + 1;
    if ((ulonglong)(lStack_3b0 - (longlong)local_3b8) < 2) {
      pcVar3 = (char *)0x0;
    }
    if (DAT_14004fe48 == '\0') {
      FUN_140018640(&local_380,&DAT_140043f30,0x31);
    }
    else {
      local_3c8 = &local_380;
      cVar2 = FUN_140006300(&DAT_14004fb98,*local_3b8,pcVar3,(lStack_3b0 - (longlong)local_3b8) - 1)
      ;
      if (cVar2 != '\0') {
        pcVar3 = "";
        do {
          if (*pcVar3 == *local_3b8) {
            local_3c8 = *(undefined8 ****)(pcVar3 + 8);
            local_3c0 = (lStack_3b0 - (longlong)local_3b8) + -1;
            if ((undefined8 ****)local_3c8 == (undefined8 ****)0x0) goto LAB_14000d6ca;
            goto LAB_14000d6c5;
          }
          pcVar3 = pcVar3 + 0x10;
        } while (pcVar3 != "");
        local_3c8 = (undefined8 ***)&DAT_14004370c;
        local_3c0 = (lStack_3b0 - (longlong)local_3b8) + -1;
LAB_14000d6c5:
        if (*(char *)local_3c8 == '\0') {
LAB_14000d6ca:
          local_3c8 = (undefined8 ***)&DAT_14004370c;
        }
        FUN_140001c40(local_358,0xa0,&DAT_140044340,*local_3b8);
        FUN_140015010(local_3a0,local_358);
        ppppuVar4 = local_3a0;
        if (7 < local_388) {
          ppppuVar4 = (undefined8 ****)local_3a0[0];
        }
        FUN_140018640(&DAT_14004d578,ppppuVar4,local_390);
        DAT_140050003 = 0;
        (*(code *)0x8b0e7402c2f64108)(DAT_140050010,&DAT_140050090,0);
        FUN_140014f00(local_3a0);
        goto LAB_14000d7a6;
      }
    }
  }
  ppppuVar4 = &local_380;
  if (7 < local_368) {
    ppppuVar4 = (undefined8 ****)local_380;
  }
  FUN_140018640(&DAT_14004d578,ppppuVar4,local_370);
  DAT_140050003 = 1;
  (*(code *)0x8b0e7402c2f64108)(DAT_140050010,&DAT_140050090,0);
LAB_14000d7a6:
  FUN_140014f00(&local_380);
  if (local_3b8 != (char *)0x0) {
    pcVar3 = local_3b8;
    puVar5 = auStack_3e8;
    if ((0xfff < (ulonglong)(local_3a8 - (longlong)local_3b8)) &&
       (pcVar3 = *(char **)(local_3b8 + -8), puVar5 = auStack_3e8,
       (char *)0x1f < local_3b8 + (-8 - (longlong)pcVar3))) {
      pcVar1 = (code *)swi(0x29);
      pcVar3 = (char *)(*pcVar1)(5);
      puVar5 = auStack_3e0;
    }
    *(undefined8 *)(puVar5 + -8) = 0x14000d7f2;
    thunk_FUN_140025150(pcVar3);
  }
  *(undefined8 *)(puVar5 + -8) = 0x14000d801;
  return;
}

