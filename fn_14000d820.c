
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_14000d820(void)

{
  code *pcVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined8 ****ppppuVar9;
  undefined2 *puVar10;
  undefined1 *puVar11;
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [24];
  undefined8 ***local_68 [2];
  undefined8 local_58;
  ulonglong local_50;
  undefined8 ***local_48;
  undefined8 uStack_40;
  longlong local_38;
  ulonglong local_30;
  longlong local_28;
  longlong lStack_20;
  longlong local_18;
  ulonglong local_10;
  
  local_10 = DAT_14004ca80 ^ (ulonglong)auStack_88;
  if (DAT_140050020 == 0) {
    FUN_140015010(local_68,&DAT_140044388);
    ppppuVar9 = local_68;
    if (7 < local_50) {
      ppppuVar9 = (undefined8 ****)local_68[0];
    }
    FUN_140018640(&DAT_14004d578,ppppuVar9,local_58);
    DAT_140050003 = 1;
    (*(code *)0x8b0e7402c2f64108)(DAT_140050010,&DAT_140050090,0);
    FUN_140014f00(local_68);
    puVar11 = auStack_88;
  }
  else {
    lVar3 = FUN_14000bbc0();
    puVar11 = auStack_88;
    if (lVar3 != 0) {
      local_28 = 0;
      lStack_20 = 0;
      local_18 = 0;
      FUN_14000b470(lVar3,&local_28);
      uStack_40 = 0;
      local_38 = 0;
      local_30 = 7;
      local_48 = (undefined8 ****)0x0;
      puVar10 = (undefined2 *)&DAT_1400440e8;
      if (*(char *)(lVar3 + 0x18) == '\x01') {
        puVar10 = &DAT_1400440d8;
      }
      uVar4 = FUN_140028610(puVar10);
      FUN_140016110(&local_48,puVar10,uVar4);
      FUN_140016110(&local_48,&DAT_1400443c0,7);
      puVar5 = (undefined8 *)FUN_14000b080(local_68,local_28,lStack_20 - local_28,0x2000);
      puVar8 = puVar5;
      if (7 < (ulonglong)puVar5[3]) {
        puVar8 = (undefined8 *)*puVar5;
      }
      FUN_140016110(&local_48,puVar8,puVar5[2]);
      FUN_140014f00(local_68);
      FUN_140016110(&local_48,&DAT_1400443d0,10);
      puVar5 = (undefined8 *)
               FUN_14000b080(local_68,*(longlong *)(lVar3 + 0x40),
                             *(longlong *)(lVar3 + 0x48) - *(longlong *)(lVar3 + 0x40),0x2000);
      puVar8 = puVar5;
      if (7 < (ulonglong)puVar5[3]) {
        puVar8 = (undefined8 *)*puVar5;
      }
      FUN_140016110(&local_48,puVar8,puVar5[2]);
      FUN_140014f00(local_68);
      iVar2 = (*(code *)0xc38b48fffffffe78)(DAT_140050010);
      if (iVar2 != 0) {
        (*(code *)0x428bd02b4800039e)();
        lVar3 = local_38 * 2 + 2;
        lVar6 = (*(code *)0xd98ee8ffffd473e8)(2,lVar3);
        if (lVar6 != 0) {
          lVar7 = (*(code *)0x5c415d415e415f41)(lVar6);
          if (lVar7 == 0) {
            (*(code *)0xd48b4900000100b8)(lVar6);
          }
          else {
            ppppuVar9 = &local_48;
            if (7 < local_30) {
              ppppuVar9 = (undefined8 ****)local_48;
            }
            FUN_140033bb0(lVar7,ppppuVar9,lVar3);
            (*(code *)0x4024448948382444)(lVar6);
            (*(code *)0x481851884401508d)(0xd,lVar6);
          }
        }
        (*(code *)0x587ce8c35b5e)();
      }
      FUN_140015010(local_68,&DAT_1400443e8);
      ppppuVar9 = local_68;
      if (7 < local_50) {
        ppppuVar9 = (undefined8 ****)local_68[0];
      }
      FUN_140018640(&DAT_14004d578,ppppuVar9,local_58);
      DAT_140050003 = 0;
      (*(code *)0x8b0e7402c2f64108)(DAT_140050010,&DAT_140050090,0);
      FUN_140014f00(local_68);
      FUN_140014f00(&local_48);
      puVar11 = auStack_88;
      if (local_28 != 0) {
        lVar3 = local_28;
        puVar11 = auStack_88;
        if ((0xfff < (ulonglong)(local_18 - local_28)) &&
           (lVar3 = *(longlong *)(local_28 + -8), puVar11 = auStack_88,
           0x1f < (local_28 - lVar3) - 8U)) {
          pcVar1 = (code *)swi(0x29);
          lVar3 = (*pcVar1)(5);
          puVar11 = auStack_80;
        }
        *(undefined8 *)(puVar11 + -8) = 0x14000daf1;
        thunk_FUN_140025150(lVar3);
      }
    }
  }
  *(undefined8 *)(puVar11 + -8) = 0x14000dafd;
  return;
}

