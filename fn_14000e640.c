// KOPacketLogger function at 0x14000e640

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_14000e640(undefined8 param_1)

{
  byte bVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  longlong lVar11;
  undefined8 uVar12;
  char *pcVar13;
  ulonglong uVar14;
  undefined8 *puVar15;
  longlong lVar16;
  longlong lVar17;
  undefined8 *puVar18;
  undefined1 *puVar19;
  undefined2 *puVar20;
  int iVar21;
  ushort uVar22;
  short *psVar23;
  ulonglong uVar24;
  int iVar25;
  ulonglong uVar26;
  int iVar27;
  undefined8 uStack_350;
  undefined1 auStack_348 [8];
  undefined1 auStack_340 [24];
  char *local_328;
  uint local_320;
  uint local_318;
  int local_308;
  int local_304;
  int local_300;
  undefined *local_2f8;
  undefined2 local_2f0;
  undefined8 local_2ee;
  undefined4 local_2e6;
  undefined2 local_2e2;
  undefined8 local_2e0;
  undefined8 local_2d8;
  undefined4 local_2d0;
  int local_2c8;
  int local_2c4;
  int local_2c0;
  undefined8 local_2b8;
  int local_2b0;
  int local_2ac;
  int local_2a8;
  int local_2a4;
  undefined8 *local_2a0;
  undefined8 *puStack_298;
  undefined8 *local_290;
  int local_288;
  int local_284;
  int local_280;
  int local_27c;
  undefined8 local_278;
  ulonglong local_270;
  undefined8 local_268;
  int local_260;
  int local_25c;
  int local_258;
  int local_254;
  longlong local_250;
  longlong lStack_248;
  longlong local_240;
  undefined8 local_238;
  int local_230;
  int local_22c;
  int local_228;
  int local_224;
  int local_220;
  int local_21c;
  ushort local_218 [96];
  undefined1 local_158 [256];
  ulonglong local_58;
  
  puVar19 = auStack_348;
  local_58 = DAT_14004ca80 ^ (ulonglong)auStack_348;
  FUN_14000db20(param_1,&DAT_140050080);
  iVar9 = DAT_14005008c;
  iVar21 = DAT_140050088;
  iVar25 = DAT_140050084;
  iVar27 = DAT_140050080;
  iVar3 = (*(code *)0x894c60246c894c28)(0xe,DAT_14004d510,0x60);
  iVar27 = iVar27 + iVar3;
  local_2a8 = iVar27;
  iVar3 = (*(code *)0x894c60246c894c28)(0xe,DAT_14004d510,0x60);
  local_2c4 = iVar21 - iVar3;
  iVar4 = (*(code *)0x894c60246c894c28)(9,DAT_14004d510,0x60);
  iVar25 = iVar25 + iVar4;
  local_2c8 = iVar25;
  iVar4 = (*(code *)0x894c60246c894c28)(8,DAT_14004d510,0x60);
  iVar5 = (*(code *)0x894c60246c894c28)(0x11,DAT_14004d510,0x60);
  local_2b8 = (undefined8 *)CONCAT44(iVar25,iVar27);
  local_2ac = iVar5 + iVar25;
  local_270 = CONCAT44(local_270._4_4_,local_2ac);
  local_320 = 0x824;
  local_328 = (char *)DAT_14004eab8;
  local_2b0 = iVar21 - iVar3;
  local_2a4 = iVar5;
  FUN_1400025d0(param_1,&local_2b8,&DAT_140044460,0xada098);
  if ((DAT_140050020 == 0) || (lVar11 = FUN_14000bbc0(), lVar11 == 0)) {
    iVar27 = (*(code *)0x894c60246c894c28)(0x18,DAT_14004d510,0x60);
    iVar21 = (*(code *)0x894c60246c894c28)(0x18,DAT_14004d510,0x60);
    uVar12 = (*(code *)0x48000000d824b489)(param_1,DAT_14004eaf0);
    uVar6 = (*(code *)0x6024448948000000)(param_1,1);
    uVar7 = (*(code *)0x8948000000d02484)(param_1,0x7a6c64);
    uVar8 = (*(code *)0x2444894840244489)(param_1,0);
    local_288 = local_2a8;
    local_280 = local_2c4;
    local_328 = (char *)CONCAT44(local_328._4_4_,0x824);
    local_284 = iVar27 + iVar25;
    local_27c = iVar5 + iVar21 + iVar25;
    (*(code *)0x39e701984be0f)(param_1,&DAT_140044480,0xffffffff,&local_288);
    (*(code *)0x2444894840244489)(param_1,uVar8);
    (*(code *)0x8948000000d02484)(param_1,uVar7);
    (*(code *)0x6024448948000000)(param_1,uVar6);
    (*(code *)0x48000000d824b489)(param_1,uVar12);
  }
  else {
    local_2c0 = iVar9 - iVar4;
    local_250 = 0;
    lStack_248 = 0;
    local_240 = 0;
    FUN_14000b470(lVar11,&local_250);
    lVar16 = DAT_14004eaf0;
    if (DAT_14004eab8 != 0) {
      lVar16 = DAT_14004eab8;
    }
    uVar12 = (*(code *)0x48000000d824b489)(param_1,lVar16);
    uVar6 = (*(code *)0x2444894840244489)(param_1,0);
    local_278 = 0;
    uVar7 = (*(code *)0x4850247c8b484824)(&DAT_140044460);
    (*(code *)0x8920244489f88b44)(param_1,&DAT_140044460,uVar7,&local_278);
    (*(code *)0x2444894840244489)(param_1,uVar6);
    (*(code *)0x48000000d824b489)(param_1,uVar12);
    lVar16 = DAT_14004eab8;
    psVar23 = (short *)&DAT_1400440e8;
    if (*(char *)(lVar11 + 0x18) == '\x01') {
      psVar23 = &DAT_1400440d8;
    }
    local_300 = (*(code *)0x894c60246c894c28)(0xe,DAT_14004d510,0x60);
    if (*psVar23 == 0) {
      iVar21 = 0;
    }
    else {
      lVar17 = DAT_14004eaf0;
      if (lVar16 != 0) {
        lVar17 = lVar16;
      }
      uVar12 = (*(code *)0x48000000d824b489)(param_1,lVar17);
      uVar6 = (*(code *)0x2444894840244489)(param_1,0);
      local_268 = 0;
      uVar7 = (*(code *)0x4850247c8b484824)(psVar23);
      (*(code *)0x8920244489f88b44)(param_1,psVar23,uVar7,&local_268);
      (*(code *)0x2444894840244489)(param_1,uVar6);
      (*(code *)0x48000000d824b489)(param_1,uVar12);
      iVar21 = (int)local_268;
    }
    puVar20 = (undefined2 *)&DAT_1400440e8;
    iVar3 = (*(code *)0x894c60246c894c28)(10,DAT_14004d510,0x60);
    iVar9 = (int)local_278;
    local_2b8 = (undefined8 *)CONCAT44(local_2b8._4_4_,iVar3 + (int)local_278 + iVar27);
    iVar3 = (*(code *)0x894c60246c894c28)(1,DAT_14004d510,0x60);
    local_2b8 = (undefined8 *)CONCAT44(iVar3 + iVar25,(undefined4)local_2b8);
    iVar21 = iVar21 + local_300;
    iVar3 = (*(code *)0x894c60246c894c28)(10,DAT_14004d510,0x60);
    local_2b0 = iVar21 + iVar9 + iVar3 + iVar27;
    local_2ac = (*(code *)0x894c60246c894c28)(0x10,DAT_14004d510,0x60);
    local_2ac = local_2ac + iVar25;
    uVar12 = 0xffb26e;
    if (*(char *)(lVar11 + 0x18) == '\x01') {
      uVar12 = 0x4ab0fb;
      puVar20 = &DAT_1400440d8;
    }
    local_328._0_4_ = 0x1e1916;
    FUN_140002890(param_1,&local_2b8,puVar20,uVar12);
    local_2a0 = (undefined8 *)0x0;
    puStack_298 = (undefined8 *)0x0;
    local_290 = (undefined8 *)0x0;
    local_318 = (uint)*(ushort *)(lVar11 + 0x16);
    local_320 = (uint)*(ushort *)(lVar11 + 0x14);
    local_328 = (char *)CONCAT44(local_328._4_4_,(uint)*(ushort *)(lVar11 + 0x12));
    FUN_140001c40(local_158,0x80,&DAT_1400444b0,*(undefined2 *)(lVar11 + 0x10));
    local_2f8 = &DAT_1400444d8;
    FUN_140015010(&local_2f0,local_158);
    local_2d0 = 0xf0ebe8;
    if (puStack_298 == local_290) {
      FUN_140016e30(&local_2a0,puStack_298,&local_2f8);
    }
    else {
      *puStack_298 = local_2f8;
      *(undefined2 *)(puStack_298 + 1) = local_2f0;
      *(undefined8 *)((longlong)puStack_298 + 10) = local_2ee;
      *(undefined4 *)((longlong)puStack_298 + 0x12) = local_2e6;
      *(undefined2 *)((longlong)puStack_298 + 0x16) = local_2e2;
      puStack_298[3] = local_2e0;
      puStack_298[4] = local_2d8;
      local_2e0 = 0;
      local_2d8 = 7;
      local_2f0 = 0;
      *(undefined4 *)(puStack_298 + 5) = 0xf0ebe8;
      puStack_298 = puStack_298 + 6;
    }
    FUN_140014f00(&local_2f0);
    if (*(char *)(lVar11 + 0x19) == '\0') {
      local_2f8 = &DAT_140044508;
      FUN_140015010(&local_2f0,&DAT_140042da0);
      local_2d0 = 0x7171f8;
      if (puStack_298 == local_290) {
        FUN_140016e30(&local_2a0,puStack_298,&local_2f8);
      }
      else {
        *puStack_298 = local_2f8;
        *(undefined2 *)(puStack_298 + 1) = local_2f0;
        *(undefined8 *)((longlong)puStack_298 + 10) = local_2ee;
        *(undefined4 *)((longlong)puStack_298 + 0x12) = local_2e6;
        *(undefined2 *)((longlong)puStack_298 + 0x16) = local_2e2;
        puStack_298[3] = local_2e0;
        puStack_298[4] = local_2d8;
        local_2e0 = 0;
        local_2d8 = 7;
        local_2f0 = 0;
        *(undefined4 *)(puStack_298 + 5) = 0x7171f8;
        puStack_298 = puStack_298 + 6;
      }
    }
    else {
      pcVar13 = "";
      do {
        if (*pcVar13 == *(char *)(lVar11 + 0x1c)) {
          local_328 = *(char **)(pcVar13 + 8);
          if (local_328 != (char *)0x0) goto LAB_14000eab2;
          goto LAB_14000eab7;
        }
        pcVar13 = pcVar13 + 0x10;
      } while (pcVar13 != "");
      local_328 = "";
LAB_14000eab2:
      if (*local_328 == '\0') {
LAB_14000eab7:
        local_328 = "";
      }
      FUN_140001c40(local_158,0x80,&DAT_1400444e8,*(char *)(lVar11 + 0x1c));
      local_2f8 = &DAT_140044508;
      FUN_140015010(&local_2f0,local_158);
      local_2d0 = 0xd4ea5e;
      if (puStack_298 == local_290) {
        FUN_140016e30(&local_2a0,puStack_298,&local_2f8);
      }
      else {
        *puStack_298 = local_2f8;
        *(undefined2 *)(puStack_298 + 1) = local_2f0;
        *(undefined8 *)((longlong)puStack_298 + 10) = local_2ee;
        *(undefined4 *)((longlong)puStack_298 + 0x12) = local_2e6;
        *(undefined2 *)((longlong)puStack_298 + 0x16) = local_2e2;
        puStack_298[3] = local_2e0;
        puStack_298[4] = local_2d8;
        local_2e0 = 0;
        local_2d8 = 7;
        local_2f0 = 0;
        *(undefined4 *)(puStack_298 + 5) = 0xd4ea5e;
        puStack_298 = puStack_298 + 6;
      }
    }
    FUN_140014f00(&local_2f0);
    FUN_140001c40(local_158,0x80,&DAT_140044518,
                  *(longlong *)(lVar11 + 0x30) - *(longlong *)(lVar11 + 0x28));
    local_2f8 = &DAT_140044530;
    FUN_140015010(&local_2f0,local_158);
    local_2d0 = 0xf0ebe8;
    if (puStack_298 == local_290) {
      FUN_140016e30(&local_2a0,puStack_298,&local_2f8);
    }
    else {
      *puStack_298 = local_2f8;
      *(undefined2 *)(puStack_298 + 1) = local_2f0;
      *(undefined8 *)((longlong)puStack_298 + 10) = local_2ee;
      *(undefined4 *)((longlong)puStack_298 + 0x12) = local_2e6;
      *(undefined2 *)((longlong)puStack_298 + 0x16) = local_2e2;
      puStack_298[3] = local_2e0;
      puStack_298[4] = local_2d8;
      local_2e0 = 0;
      local_2d8 = 7;
      local_2f0 = 0;
      *(undefined4 *)(puStack_298 + 5) = 0xf0ebe8;
      puStack_298 = puStack_298 + 6;
    }
    FUN_140014f00(&local_2f0);
    FUN_140001c40(local_158,0x80,&DAT_140044518,
                  *(longlong *)(lVar11 + 0x48) - *(longlong *)(lVar11 + 0x40));
    local_2f8 = &DAT_140044540;
    FUN_140015010(&local_2f0,local_158);
    local_2d0 = 0xf0ebe8;
    if (puStack_298 == local_290) {
      FUN_140016e30(&local_2a0,puStack_298,&local_2f8);
    }
    else {
      *puStack_298 = local_2f8;
      *(undefined2 *)(puStack_298 + 1) = local_2f0;
      *(undefined8 *)((longlong)puStack_298 + 10) = local_2ee;
      *(undefined4 *)((longlong)puStack_298 + 0x12) = local_2e6;
      *(undefined2 *)((longlong)puStack_298 + 0x16) = local_2e2;
      puStack_298[3] = local_2e0;
      puStack_298[4] = local_2d8;
      local_2e0 = 0;
      local_2d8 = 7;
      local_2f0 = 0;
      *(undefined4 *)(puStack_298 + 5) = 0xf0ebe8;
      puStack_298 = puStack_298 + 6;
    }
    FUN_140014f00(&local_2f0);
    if (*(char *)(lVar11 + 0x1a) == '\0') {
      FUN_1400244e0(local_158,0x80,&DAT_140044560);
    }
    else {
      FUN_140001c40(local_158,0x80,&DAT_140044550,*(undefined1 *)(lVar11 + 0x1b));
    }
    local_2f8 = &DAT_140044568;
    FUN_140015010(&local_2f0,local_158);
    puVar19 = auStack_348;
    local_2d0 = 0xf0ebe8;
    if (puStack_298 == local_290) {
      FUN_140016e30(&local_2a0,puStack_298,&local_2f8);
    }
    else {
      *puStack_298 = local_2f8;
      *(undefined2 *)(puStack_298 + 1) = local_2f0;
      *(undefined8 *)((longlong)puStack_298 + 10) = local_2ee;
      *(undefined4 *)((longlong)puStack_298 + 0x12) = local_2e6;
      *(undefined2 *)((longlong)puStack_298 + 0x16) = local_2e2;
      puStack_298[3] = local_2e0;
      puStack_298[4] = local_2d8;
      local_2e0 = 0;
      local_2d8 = 7;
      local_2f0 = 0;
      *(undefined4 *)(puStack_298 + 5) = 0xf0ebe8;
      puStack_298 = puStack_298 + 6;
    }
    FUN_140014f00(&local_2f0);
    local_304 = (*(code *)0x894c60246c894c28)(0x40,DAT_14004d510,0x60);
    local_304 = local_304 + iVar27;
    iVar25 = (*(code *)0x894c60246c894c28)(0xdc,DAT_14004d510,0x60);
    local_300 = iVar27 + iVar25;
    local_308 = (*(code *)0x894c60246c894c28)(0x17,DAT_14004d510,0x60);
    local_308 = local_2c8 + local_308;
    local_2b8 = puStack_298;
    puVar15 = local_2a0;
    iVar27 = iVar27 + iVar25;
    if (local_2a0 != puStack_298) {
      do {
        iVar27 = local_308;
        uVar6 = (*(code *)0x894c60246c894c28)(8,DAT_14004d510,0x60);
        local_268 = CONCAT44(local_268._4_4_,uVar6);
        local_278 = CONCAT44(local_278._4_4_,local_2a4 + iVar27);
        local_238 = (short *)*puVar15;
        if ((local_238 != (short *)0x0) && (*local_238 != 0)) {
          uVar12 = (*(code *)0x48000000d824b489)(param_1,DAT_14004eaf0);
          uVar6 = (*(code *)0x6024448948000000)(param_1,1);
          uVar7 = (*(code *)0x8948000000d02484)(param_1,0x7a6c64);
          uVar8 = (*(code *)0x2444894840244489)(param_1,0);
          local_260 = local_2a8;
          local_258 = local_304 - (int)local_268;
          local_254 = (int)local_278;
          local_328 = (char *)CONCAT44(local_328._4_4_,0x824);
          local_25c = iVar27;
          (*(code *)0x39e701984be0f)(param_1,local_238,0xffffffff,&local_260);
          (*(code *)0x2444894840244489)(param_1,uVar8);
          (*(code *)0x8948000000d02484)(param_1,uVar7);
          (*(code *)0x6024448948000000)(param_1,uVar6);
          (*(code *)0x48000000d824b489)(param_1,uVar12);
        }
        psVar23 = (short *)(puVar15 + 1);
        if (7 < (ulonglong)puVar15[4]) {
          psVar23 = *(short **)psVar23;
        }
        if ((psVar23 != (short *)0x0) && (*psVar23 != 0)) {
          uVar6 = *(undefined4 *)(puVar15 + 5);
          uVar12 = (*(code *)0x48000000d824b489)(param_1,DAT_14004eaf0);
          uVar7 = (*(code *)0x6024448948000000)(param_1,1);
          uVar6 = (*(code *)0x8948000000d02484)(param_1,uVar6);
          uVar8 = (*(code *)0x2444894840244489)(param_1,0);
          local_288 = local_304;
          local_284 = local_308;
          local_280 = local_300;
          local_27c = (int)local_278;
          local_328 = (char *)CONCAT44(local_328._4_4_,0x824);
          (*(code *)0x39e701984be0f)(param_1,psVar23,0xffffffff,&local_288);
          (*(code *)0x2444894840244489)(param_1,uVar8);
          (*(code *)0x8948000000d02484)(param_1,uVar6);
          (*(code *)0x6024448948000000)(param_1,uVar7);
          (*(code *)0x48000000d824b489)(param_1,uVar12);
        }
        local_308 = (int)local_278;
        puVar15 = puVar15 + 6;
        iVar27 = local_300;
      } while (puVar15 != local_2b8);
    }
    iVar25 = local_2c8;
    local_228 = (*(code *)0x894c60246c894c28)(10,DAT_14004d510,0x60);
    local_228 = local_228 + iVar27;
    local_224 = (*(code *)0x894c60246c894c28)(2,DAT_14004d510,0x60);
    local_224 = local_224 + iVar25;
    local_220 = (*(code *)0x894c60246c894c28)(0xb,DAT_14004d510,0x60);
    iVar21 = local_2c0;
    local_220 = local_220 + iVar27;
    local_21c = local_2c0;
    uVar12 = (*(code *)0x15e878246c894c48)(0x2e2621);
    (*(code *)0x8b4801b20a74c085)(param_1,&local_228,uVar12);
    (*(code *)0x246c894c28688b4c)(uVar12);
    iVar9 = (*(code *)0x894c60246c894c28)(0x18,DAT_14004d510,0x60);
    iVar27 = iVar27 + iVar9;
    local_284 = iVar25;
    local_280 = local_2c4;
    local_27c = (int)local_270;
    local_320 = 0x824;
    local_328 = (char *)DAT_14004eab8;
    local_2c0 = iVar27;
    local_288 = iVar27;
    FUN_1400025d0(param_1,&local_288,&DAT_140044530,0xada098);
    lVar11 = DAT_14004eaf0;
    if (DAT_14004eae8 != 0) {
      lVar11 = DAT_14004eae8;
    }
    uVar12 = (*(code *)0x48000000d824b489)(param_1,lVar11);
    uVar6 = (*(code *)0x2444894840244489)(param_1,0);
    local_270 = 0;
    uVar7 = (*(code *)0x4850247c8b484824)(&DAT_140044574);
    (*(code *)0x8920244489f88b44)(param_1,&DAT_140044574,uVar7,&local_270);
    (*(code *)0x2444894840244489)(param_1,uVar6);
    (*(code *)0x48000000d824b489)(param_1,uVar12);
    iVar9 = (int)local_270 * 7 + iVar27;
    local_278 = CONCAT44(local_278._4_4_,iVar9);
    local_2c8 = (int)local_270 * 0x3a + iVar27;
    iVar27 = (*(code *)0x894c60246c894c28)(0x10,DAT_14004d510,0x60);
    local_300 = iVar27;
    local_308 = (*(code *)0x894c60246c894c28)(0x17,DAT_14004d510,0x60);
    local_308 = local_308 + iVar25;
    uVar10 = (iVar21 - local_308) / iVar27;
    local_2b8 = (undefined8 *)((longlong)(int)uVar10 - 1);
    if (uVar10 < 2) {
      local_2b8 = (undefined8 *)(longlong)(int)uVar10;
    }
    uVar26 = 0;
    local_270 = 0;
    if (local_2b8 != (undefined8 *)0x0) {
      do {
        iVar25 = local_308;
        if ((ulonglong)(lStack_248 - local_250) <= uVar26) break;
        uVar14 = (lStack_248 - local_250) - uVar26;
        uVar24 = 0x10;
        if (uVar14 < 0x10) {
          uVar24 = uVar14;
        }
        FUN_140001c40(local_218,0x60,&DAT_140044578,uVar26);
        local_304 = iVar25 + iVar27;
        if (local_218[0] != 0) {
          lVar11 = DAT_14004eaf0;
          if (DAT_14004eae8 != 0) {
            lVar11 = DAT_14004eae8;
          }
          (*(code *)0x48000000d824b489)(param_1,lVar11);
          uVar6 = (*(code *)0x6024448948000000)(param_1,1);
          uVar7 = (*(code *)0x8948000000d02484)(param_1,0x7a6c64);
          uVar8 = (*(code *)0x2444894840244489)(param_1,0);
          local_288 = local_2c0;
          local_284 = local_308;
          local_280 = (int)local_278;
          local_27c = local_304;
          local_328 = (char *)CONCAT44(local_328._4_4_,0x824);
          (*(code *)0x39e701984be0f)(param_1,local_218,0xffffffff,&local_288);
          (*(code *)0x2444894840244489)(param_1,uVar8);
          (*(code *)0x8948000000d02484)(param_1,uVar7);
          (*(code *)0x6024448948000000)(param_1,uVar6);
          (*(code *)0x48000000d824b489)(param_1);
        }
        iVar27 = 0;
        uVar14 = 0;
        if (uVar24 != 0) {
          do {
            iVar25 = FUN_140001c40(local_218 + iVar27,(longlong)(0x60 - iVar27),&DAT_140044588,
                                   *(undefined1 *)(local_250 + uVar14 + uVar26));
            iVar27 = iVar25 + iVar27;
            if (uVar14 == 7) {
              iVar25 = FUN_140001c40(local_218 + iVar27);
              iVar27 = iVar27 + iVar25;
            }
            uVar14 = uVar14 + 1;
          } while (uVar14 < uVar24);
        }
        if (local_218[0] != 0) {
          lVar11 = DAT_14004eaf0;
          if (DAT_14004eae8 != 0) {
            lVar11 = DAT_14004eae8;
          }
          (*(code *)0x48000000d824b489)(param_1,lVar11);
          uVar6 = (*(code *)0x6024448948000000)(param_1,1);
          uVar7 = (*(code *)0x8948000000d02484)(param_1,0xf0ebe8);
          uVar8 = (*(code *)0x2444894840244489)(param_1,0);
          local_260 = (int)local_278;
          local_25c = local_308;
          local_258 = local_2c8;
          local_254 = local_304;
          local_328 = (char *)CONCAT44(local_328._4_4_,0x824);
          (*(code *)0x39e701984be0f)(param_1,local_218,0xffffffff,&local_260);
          (*(code *)0x2444894840244489)(param_1,uVar8);
          (*(code *)0x8948000000d02484)(param_1,uVar7);
          (*(code *)0x6024448948000000)(param_1,uVar6);
          (*(code *)0x48000000d824b489)(param_1);
        }
        iVar27 = 0;
        uVar14 = 0;
        if (uVar24 != 0) {
          do {
            bVar1 = *(byte *)(local_250 + uVar14 + uVar26);
            if ((byte)(bVar1 - 0x20) < 0x5f) {
              uVar22 = (ushort)bVar1;
            }
            else {
              uVar22 = 0x2e;
            }
            local_218[iVar27] = uVar22;
            iVar27 = iVar27 + 1;
            uVar14 = uVar14 + 1;
          } while (uVar14 < uVar24);
        }
        if (0xbf < (ulonglong)((longlong)iVar27 * 2)) {
          FUN_14001ac50();
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        local_218[iVar27] = 0;
        if (local_218[0] != 0) {
          lVar11 = DAT_14004eaf0;
          if (DAT_14004eae8 != 0) {
            lVar11 = DAT_14004eae8;
          }
          uVar12 = (*(code *)0x48000000d824b489)(param_1,lVar11);
          uVar6 = (*(code *)0x6024448948000000)(param_1,1);
          uVar7 = (*(code *)0x8948000000d02484)(param_1,0xada098);
          uVar8 = (*(code *)0x2444894840244489)(param_1,0);
          local_238 = (short *)CONCAT44(local_308,local_2c8);
          local_230 = local_2c4;
          local_22c = local_304;
          local_328 = (char *)CONCAT44(local_328._4_4_,0x824);
          (*(code *)0x39e701984be0f)(param_1,local_218,0xffffffff,&local_238);
          (*(code *)0x2444894840244489)(param_1,uVar8);
          (*(code *)0x8948000000d02484)(param_1,uVar7);
          (*(code *)0x6024448948000000)(param_1,uVar6);
          (*(code *)0x48000000d824b489)(param_1,uVar12);
        }
        local_308 = local_304;
        uVar26 = uVar26 + uVar24;
        local_270 = local_270 + 1;
        iVar27 = local_300;
      } while (local_270 < local_2b8);
      iVar9 = (int)local_278;
    }
    if ((uVar26 < (ulonglong)(lStack_248 - local_250)) &&
       (FUN_140001c40(local_218,0x50,&DAT_140044598,(lStack_248 - local_250) - uVar26),
       local_218[0] != 0)) {
      uVar12 = (*(code *)0x48000000d824b489)(param_1,DAT_14004eaf0);
      uVar6 = (*(code *)0x6024448948000000)(param_1,1);
      uVar7 = (*(code *)0x8948000000d02484)(param_1,0x7a6c64);
      uVar8 = (*(code *)0x2444894840244489)(param_1,0);
      local_284 = local_308;
      local_280 = local_2c4;
      local_27c = local_300 + local_308;
      local_328 = (char *)CONCAT44(local_328._4_4_,0x824);
      local_288 = iVar9;
      (*(code *)0x39e701984be0f)(param_1,local_218,0xffffffff,&local_288);
      (*(code *)0x2444894840244489)(param_1,uVar8);
      (*(code *)0x8948000000d02484)(param_1,uVar7);
      (*(code *)0x6024448948000000)(param_1,uVar6);
      (*(code *)0x48000000d824b489)(param_1,uVar12);
    }
    puVar18 = puStack_298;
    puVar15 = local_2a0;
    if (local_2a0 != (undefined8 *)0x0) {
      for (; puVar15 != puVar18; puVar15 = puVar15 + 6) {
        FUN_140014f00(puVar15 + 1);
      }
      puVar15 = local_2a0;
      puVar19 = auStack_348;
      if (0xfff < (ulonglong)(((longlong)local_290 - (longlong)local_2a0 >> 4) << 4)) {
        puVar15 = (undefined8 *)local_2a0[-1];
        puVar18 = (undefined8 *)((longlong)local_2a0 + (-8 - (longlong)puVar15));
        puVar19 = auStack_348;
        if ((undefined8 *)0x1f < puVar18) {
          pcVar2 = (code *)swi(0x29);
          (*pcVar2)(5);
          puVar15 = puVar18;
          puVar19 = auStack_340;
        }
      }
      *(undefined8 *)(puVar19 + -8) = 0x14000f78a;
      thunk_FUN_140025150(puVar15);
      local_2a0 = (undefined8 *)0x0;
      puStack_298 = (undefined8 *)0x0;
      local_290 = (undefined8 *)0x0;
    }
    if (local_250 != 0) {
      lVar11 = local_250;
      if (0xfff < (ulonglong)(local_240 - local_250)) {
        lVar11 = *(longlong *)(local_250 + -8);
        if ((local_250 - lVar11) - 8U < 0x20) {
          *(undefined8 *)(puVar19 + -8) = 0x14000f7d1;
          thunk_FUN_140025150(lVar11,(local_240 - local_250) + 0x27);
          goto LAB_14000f8c8;
        }
        pcVar2 = (code *)swi(0x29);
        lVar11 = (*pcVar2)(5);
        puVar19 = puVar19 + 8;
      }
      *(undefined8 *)(puVar19 + -8) = 0x14000f7e5;
      thunk_FUN_140025150(lVar11);
    }
  }
LAB_14000f8c8:
  *(undefined8 *)(puVar19 + -8) = 0x14000f8d7;
  return;
}

