// KOPacketLogger function at 0x140002e20

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_140002b90(longlong param_1,short *param_2,undefined2 param_3,char *param_4)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  longlong lVar10;
  short *psVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  undefined1 auStack_128 [32];
  int local_108;
  undefined8 local_100;
  undefined4 local_f8;
  undefined4 local_f0;
  undefined4 local_e8;
  int local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  short *local_c0;
  longlong local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  short local_a0 [4];
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  int local_80;
  int local_7c;
  undefined8 local_78;
  undefined8 local_70;
  ulonglong local_68;
  
  local_68 = DAT_14004ca80 ^ (ulonglong)auStack_128;
  local_d8 = CONCAT22(local_d8._2_2_,param_3);
  if (((*(byte *)(param_1 + 0x10) & 1) == 0) && (param_4[1] == '\0')) {
    bVar2 = false;
    local_d0 = 0;
    uVar5 = 0x1e1916;
    if (*param_4 != '\0') {
      uVar5 = 0x2e2622;
    }
  }
  else {
    bVar2 = true;
    local_d0 = 1;
    uVar5 = 0x1a1613;
  }
  cVar1 = *param_4;
  iVar3 = *(int *)(param_4 + 4);
  uVar7 = 0x3d332d;
  uVar6 = 0x2e2621;
  if (cVar1 != '\0') {
    uVar6 = uVar7;
  }
  uVar12 = 0xada098;
  if (cVar1 != '\0') {
    uVar12 = 0xf0ebe8;
  }
  uVar13 = 0x7a6c64;
  if (iVar3 != 0) {
    if (iVar3 != 2) {
      if (iVar3 == 3) {
        if (cVar1 != '\0') {
          uVar13 = 0xa5a5fc;
          uVar12 = 0xa5a5fc;
        }
      }
      else if (iVar3 == 4) {
        if ((cVar1 == '\0') || (uVar5 = 0x324216, bVar2)) {
          uVar5 = 0x283412;
        }
        uVar13 = 0xacef86;
        uVar6 = 0x547822;
        uVar12 = uVar13;
      }
      else if (iVar3 == 5) {
        if ((cVar1 == '\0') || (uVar5 = 0x241e4c, bVar2)) {
          uVar5 = 0x1c183a;
        }
        uVar6 = 0x342c7a;
        uVar13 = 0xa5a5fc;
        uVar12 = 0xa5a5fc;
      }
      goto LAB_140002cdb;
    }
    if (param_4[2] == '\0') goto LAB_140002cdb;
    if (bVar2) {
      uVar5 = 0x1a1613;
      uVar6 = uVar7;
    }
    else {
      uVar5 = 0x28211d;
      uVar6 = uVar7;
      if (cVar1 != '\0') {
        uVar5 = 0x2e2622;
      }
    }
  }
  uVar13 = 0xd4ea5e;
  uVar12 = 0xf0ebe8;
LAB_140002cdb:
  if (param_4[3] == '\0') {
    uVar12 = 0x7a6c64;
    uVar5 = 0x1a1613;
    uVar6 = 0x2e2621;
    uVar13 = uVar12;
  }
  iVar14 = (int)*(undefined8 *)(param_1 + 0x30) - (int)*(undefined8 *)(param_1 + 0x28);
  iVar15 = (int)((ulonglong)*(undefined8 *)(param_1 + 0x30) >> 0x20) -
           (int)((ulonglong)*(undefined8 *)(param_1 + 0x28) >> 0x20);
  local_d4 = iVar15;
  local_c0 = param_2;
  local_b8 = param_1;
  uVar8 = (*(code *)0x8b48702444894850)(*(undefined8 *)(param_1 + 0x20));
  local_a8 = (*(code *)0xe82484894848478b)(*(undefined8 *)(param_1 + 0x20),iVar14,local_d4);
  local_b0 = (*(code *)0x48000000d824b489)(uVar8,local_a8);
  local_78 = 0;
  local_70 = CONCAT44(iVar15,iVar14);
  uVar9 = (*(code *)0x15e878246c894c48)(*(undefined4 *)(param_4 + 8));
  (*(code *)0x8b4801b20a74c085)(uVar8,&local_78,uVar9);
  (*(code *)0x246c894c28688b4c)(uVar9);
  local_7c = 0;
  local_98 = 0;
  iVar3 = (*(code *)0x7702f88319930520)(uVar8,&local_98);
  uVar9 = local_98;
  local_88 = local_98;
  iVar4 = (*(code *)0x1b800000001)(local_98,5);
  if (iVar4 != 0) {
    iVar3 = iVar4;
  }
  iVar4 = (*(code *)0x100c741077528)(uVar9,4);
  if (iVar4 != 0) {
    iVar3 = iVar4;
  }
  iVar4 = (*(code *)0x7363398141000000)(uVar9,5);
  local_98 = 0;
  local_90 = CONCAT44((float)iVar15,(float)iVar14);
  local_80 = iVar3;
  if (iVar4 != 0) {
    local_80 = iVar4;
  }
  local_108 = uVar6;
  FUN_140002450(&local_88,&local_98,0,uVar5);
  (*(code *)0x6d73633981410000)(local_88);
  psVar11 = local_c0;
  local_a0[0] = (short)local_d8;
  local_a0[1] = 0;
  if ((local_c0 == (short *)0x0) || (*local_c0 == 0)) {
    iVar3 = 0;
  }
  else {
    lVar10 = DAT_14004eaf0;
    if (DAT_14004eae0 != 0) {
      lVar10 = DAT_14004eae0;
    }
    uVar9 = (*(code *)0x48000000d824b489)(uVar8,lVar10);
    uVar5 = (*(code *)0x2444894840244489)(uVar8,0);
    local_98 = 0;
    uVar6 = (*(code *)0x4850247c8b484824)(psVar11);
    (*(code *)0x8920244489f88b44)(uVar8,psVar11,uVar6,&local_98);
    (*(code *)0x2444894840244489)(uVar8,uVar5);
    (*(code *)0x48000000d824b489)(uVar8,uVar9);
    iVar3 = (int)local_98;
  }
  local_c8 = iVar3;
  if ((short)local_d8 == 0) {
    iVar4 = (iVar14 - iVar3) / 2;
  }
  else {
    if (local_a0[0] == 0) {
      iVar4 = 0;
    }
    else {
      lVar10 = DAT_14004eaf0;
      if (DAT_14004eac8 != 0) {
        lVar10 = DAT_14004eac8;
      }
      uVar9 = (*(code *)0x48000000d824b489)(uVar8,lVar10);
      uVar5 = (*(code *)0x2444894840244489)(uVar8,0);
      local_98 = 0;
      uVar6 = (*(code *)0x4850247c8b484824)(local_a0);
      (*(code *)0x8920244489f88b44)(uVar8,local_a0,uVar6,&local_98);
      (*(code *)0x2444894840244489)(uVar8,uVar5);
      (*(code *)0x48000000d824b489)(uVar8,uVar9);
      iVar4 = (int)local_98;
    }
    local_d8 = iVar4;
    iVar15 = (*(code *)0x894c60246c894c28)(6,DAT_14004d510,0x60);
    local_98 = CONCAT44(local_98._4_4_,iVar15);
    local_cc = (((iVar14 - iVar3) - iVar15) - iVar4) / 2;
    if (local_a0[0] != 0) {
      lVar10 = DAT_14004eaf0;
      if (DAT_14004eac8 != 0) {
        lVar10 = DAT_14004eac8;
      }
      uVar9 = (*(code *)0x48000000d824b489)(uVar8,lVar10);
      uVar5 = (*(code *)0x6024448948000000)(uVar8,1);
      uVar6 = (*(code *)0x8948000000d02484)(uVar8,uVar13);
      uVar7 = (*(code *)0x2444894840244489)(uVar8,0);
      local_80 = local_cc + local_d8;
      local_7c = local_d4 + local_d0;
      local_88 = CONCAT44(local_d0,local_cc);
      local_108 = 0x824;
      (*(code *)0x39e701984be0f)(uVar8,local_a0,0xffffffff,&local_88);
      (*(code *)0x2444894840244489)(uVar8,uVar7);
      (*(code *)0x8948000000d02484)(uVar8,uVar6);
      (*(code *)0x6024448948000000)(uVar8,uVar5);
      (*(code *)0x48000000d824b489)(uVar8,uVar9);
      psVar11 = local_c0;
      iVar4 = local_d8;
      iVar15 = (int)local_98;
    }
    iVar4 = local_cc + iVar15 + iVar4;
  }
  uVar5 = (*(code *)0x894c60246c894c28)(2,DAT_14004d510,0x60);
  local_98 = CONCAT44(local_98._4_4_,uVar5);
  if ((psVar11 != (short *)0x0) && (*psVar11 != 0)) {
    lVar10 = DAT_14004eaf0;
    if (DAT_14004eae0 != 0) {
      lVar10 = DAT_14004eae0;
    }
    uVar9 = (*(code *)0x48000000d824b489)(uVar8,lVar10);
    uVar5 = (*(code *)0x6024448948000000)(uVar8,1);
    uVar6 = (*(code *)0x8948000000d02484)(uVar8,uVar12);
    uVar7 = (*(code *)0x2444894840244489)(uVar8,0);
    local_80 = (int)local_98 + local_c8 + iVar4;
    local_7c = local_d4 + local_d0;
    local_88 = CONCAT44(local_d0,iVar4);
    local_108 = 0x824;
    (*(code *)0x39e701984be0f)(uVar8,local_c0,0xffffffff,&local_88);
    (*(code *)0x2444894840244489)(uVar8,uVar7);
    (*(code *)0x8948000000d02484)(uVar8,uVar6);
    (*(code *)0x6024448948000000)(uVar8,uVar5);
    (*(code *)0x48000000d824b489)(uVar8,uVar9);
  }
  local_e8 = 0xcc0020;
  local_f0 = 0;
  local_f8 = 0;
  local_108 = local_d4;
  local_100 = uVar8;
  (*(code *)0x30478b48405f8b48)
            (*(undefined8 *)(local_b8 + 0x20),*(undefined4 *)(local_b8 + 0x28),
             *(undefined4 *)(local_b8 + 0x2c),iVar14);
  (*(code *)0x48000000d824b489)(uVar8,local_b0);
  (*(code *)0x246c894c28688b4c)(local_a8);
  (*(code *)0xc033f98b48000000)(uVar8);
  return;
}

