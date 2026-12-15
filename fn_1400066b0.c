
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1400066b0(undefined8 param_1,undefined8 param_2)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  longlong *plVar5;
  undefined8 ****ppppuVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined1 *puVar10;
  undefined8 ****ppppuVar11;
  undefined8 uStack_540;
  undefined1 auStack_538 [8];
  undefined1 auStack_530 [24];
  longlong local_518;
  undefined8 ***local_510;
  undefined8 local_508;
  undefined1 local_4f8;
  undefined7 uStack_4f7;
  undefined8 local_4e8;
  ulonglong local_4e0;
  undefined1 local_4d0 [24];
  ulonglong local_4b8;
  undefined8 ***local_4b0;
  longlong lStack_4a8;
  longlong local_4a0;
  ulonglong uStack_498;
  undefined8 ***local_490 [2];
  longlong local_480;
  ulonglong local_478;
  undefined1 local_470 [16];
  longlong local_460;
  undefined8 ***local_450 [3];
  ulonglong local_438;
  short local_428 [256];
  undefined1 local_228 [512];
  ulonglong local_28;
  
  puVar10 = auStack_538;
  local_28 = DAT_14004ca80 ^ (ulonglong)auStack_538;
  FUN_140006580(local_470);
  if (local_460 == 0) {
    FUN_140018640(param_2,&DAT_140043a10,0x25);
    uVar4 = 0;
    puVar10 = auStack_538;
    goto LAB_1400069ba;
  }
  if (0x7ffffffffffffffeU - local_460 < 0xb) {
                    /* WARNING: Subroutine does not return */
    FUN_140001e40();
  }
  local_508 = 0xb;
  local_510 = (undefined8 ***)&DAT_1400439f0;
  local_518 = local_460;
  FUN_140016be0(local_450);
  if (local_460 == 0x7ffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
    FUN_140001e40();
  }
  local_508 = 1;
  local_510 = (undefined8 ***)&DAT_140043a5c;
  local_518 = local_460;
  FUN_140016be0(&local_4f8);
  uVar4 = FUN_140028610(&DAT_140045830);
  plVar5 = (longlong *)FUN_140016110(&local_4f8,&DAT_140045830,uVar4);
  local_4b0 = (undefined8 ***)*plVar5;
  lStack_4a8 = plVar5[1];
  local_4a0 = plVar5[2];
  uStack_498 = plVar5[3];
  plVar5[2] = 0;
  plVar5[3] = 7;
  *(undefined2 *)plVar5 = 0;
  FUN_140014f00(&local_4f8);
  FUN_140034280(local_228,0,0x200);
  local_510 = local_450;
  if (7 < local_438) {
    local_510 = local_450[0];
  }
  local_518 = CONCAT44(local_518._4_4_,0x100);
  (*(code *)0x9305202d20468b24)(&DAT_140043a68,&DAT_140043a60,&DAT_140043a08,local_228);
  FUN_140015010(local_490,local_228);
  if (local_480 == 0) {
    FUN_140018640(param_2,&DAT_140043a80,0x22);
    uVar4 = 0;
    puVar10 = auStack_538;
  }
  else {
    ppppuVar6 = local_490;
    if (7 < local_478) {
      ppppuVar6 = (undefined8 ****)local_490[0];
    }
    cVar2 = FUN_1400185b0(ppppuVar6,local_480,&DAT_140043ac8,9);
    if (cVar2 == '\0') {
LAB_1400069f4:
      *(undefined8 *)(puVar10 + -8) = 0x140006a02;
      uVar4 = FUN_1400070f0(puVar10 + 0x68,local_490);
      *(undefined8 *)(puVar10 + -8) = 0x140006a0d;
      FUN_140015310(param_1,uVar4);
      if (local_4b8 < 0x10) {
LAB_140006a45:
        ppppuVar6 = &local_4b0;
        if (7 < uStack_498) {
          ppppuVar6 = (undefined8 ****)local_4b0;
        }
        ppppuVar11 = local_490;
        if (7 < local_478) {
          ppppuVar11 = (undefined8 ****)local_490[0];
        }
        *(undefined8 *)(puVar10 + -8) = 0x140006a75;
        iVar3 = (*(code *)0x28245c8b4820247c)(&DAT_140043af0,&DAT_140043ae0,ppppuVar11,ppppuVar6);
        if (iVar3 == 0) {
          *(undefined8 *)(puVar10 + -8) = 0x140006a8e;
          FUN_140018640(param_2,&DAT_140043b70,0x2b);
          uVar4 = 0;
          goto LAB_14000699c;
        }
      }
      else {
        uVar9 = local_4b8 + 1;
        lVar7 = *(longlong *)(puVar10 + 0x68);
        lVar8 = lVar7;
        if (uVar9 < 0x1000) {
LAB_140006a40:
          *(undefined8 *)(puVar10 + -8) = 0x140006a45;
          thunk_FUN_140025150(lVar8,uVar9);
          goto LAB_140006a45;
        }
        lVar8 = *(longlong *)(lVar7 + -8);
        if ((lVar7 - lVar8) - 8U < 0x20) {
          uVar9 = local_4b8 + 0x28;
          goto LAB_140006a40;
        }
        pcVar1 = (code *)swi(0x29);
        (*pcVar1)(5);
        puVar10 = puVar10 + 8;
      }
      ppppuVar6 = local_450;
      if (7 < local_438) {
        ppppuVar6 = (undefined8 ****)local_450[0];
      }
      *(undefined8 *)(puVar10 + -8) = 0x140006ac5;
      iVar3 = (*(code *)0x28245c8b4820247c)(&DAT_140043a68,&DAT_140043a60,&DAT_140043ac8,ppppuVar6);
      if (iVar3 == 0) {
        *(undefined8 *)(puVar10 + -8) = 0x140006ae2;
        FUN_140018640(param_2,&DAT_140043bd0,0x30);
        uVar4 = 0;
        goto LAB_14000699c;
      }
    }
    else {
      FUN_140034280(local_428,0,0x200);
      local_510 = &local_4b0;
      if (7 < uStack_498) {
        local_510 = local_4b0;
      }
      local_518 = CONCAT44(local_518._4_4_,0x100);
      (*(code *)0x9305202d20468b24)(&DAT_140043af0,&DAT_140043ae0,&DAT_140043a08,local_428);
      if (local_428[0] == 0) {
        FUN_140018640(param_2,&DAT_140043b10,0x2e);
        uVar4 = 0;
        puVar10 = auStack_538;
        goto LAB_14000699c;
      }
      FUN_140015010(local_4d0,local_428);
      uVar4 = FUN_1400070f0(&local_4f8,local_4d0);
      FUN_140015310(param_1,uVar4);
      if (0xf < local_4e0) {
        uVar9 = local_4e0 + 1;
        lVar8 = CONCAT71(uStack_4f7,local_4f8);
        lVar7 = lVar8;
        if (0xfff < uVar9) {
          lVar7 = *(longlong *)(lVar8 + -8);
          if (0x1f < (lVar8 - lVar7) - 8U) {
            pcVar1 = (code *)swi(0x29);
            (*pcVar1)(5);
            puVar10 = auStack_530;
            goto LAB_1400069f4;
          }
          uVar9 = local_4e0 + 0x28;
        }
        thunk_FUN_140025150(lVar7,uVar9);
      }
      local_4e8 = 0;
      local_4e0 = 0xf;
      local_4f8 = 0;
      FUN_140014f00(local_4d0);
      puVar10 = auStack_538;
    }
    uVar4 = 1;
  }
LAB_14000699c:
  *(undefined8 *)(puVar10 + -8) = 0x1400069a5;
  FUN_140014f00(local_490);
  *(undefined8 *)(puVar10 + -8) = 0x1400069af;
  FUN_140014f00(&local_4b0);
  *(undefined8 *)(puVar10 + -8) = 0x1400069b9;
  FUN_140014f00(local_450);
LAB_1400069ba:
  *(undefined8 *)(puVar10 + -8) = 0x1400069c3;
  FUN_140014f00(local_470);
  *(undefined8 *)(puVar10 + -8) = 0x1400069d5;
  return uVar4;
}

