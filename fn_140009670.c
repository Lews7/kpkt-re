// KOPacketLogger function at 0x140009670

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1400095b0(void)

{
  undefined1 uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  undefined *puVar9;
  bool bVar10;
  undefined1 auStack_288 [32];
  int *local_268;
  undefined8 *local_260;
  longlong local_258;
  longlong local_248;
  undefined8 uStack_240;
  undefined4 local_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined1 local_228 [32];
  undefined8 *local_208;
  int local_200 [2];
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  longlong local_1e8;
  undefined8 local_1e0;
  undefined1 local_1d8 [416];
  ulonglong local_38;
  
  local_38 = DAT_14004ca80 ^ (ulonglong)auStack_288;
  local_200[1] = 0;
  FUN_1400099c0(&DAT_14004fb70);
  DAT_14004ff10 = 3;
  DAT_14004ff28 = 0;
  puVar8 = &DAT_14004ff18;
  if (7 < DAT_14004ff30) {
    puVar8 = DAT_14004ff18;
  }
  *(undefined2 *)puVar8 = 0;
  uStack_1f0 = 0;
  local_1e8 = 0;
  local_1e0 = 7;
  local_1f8 = 0;
  cVar3 = FUN_140005870(&DAT_14004fb98,&local_1f8);
  if (cVar3 != '\0') {
    DAT_14004fe48 = 1;
    FUN_140018640(&DAT_14004fe70,&DAT_140043d48,5);
    DAT_14004ff10 = 1;
    uVar5 = 1;
    goto LAB_140009979;
  }
  bVar10 = local_1e8 != 0;
  if (bVar10) {
    uVar5 = FUN_140015160(local_228,&local_1f8);
  }
  else {
    uVar5 = FUN_140015010(&local_248,&DAT_140043d58);
  }
  FUN_140014f70(&DAT_14004ff18,uVar5);
  if (bVar10) {
    FUN_140014f00(local_228);
  }
  else {
    FUN_140014f00(&local_248);
  }
  local_208 = (undefined8 *)0x0;
  uVar5 = (*(code *)0x6c8b4c3024648b4c)();
  iVar4 = (*(code *)0xccccccccc35b20c4)(uVar5,8,&local_208);
  if (iVar4 == 0) {
LAB_14000995e:
    uVar5 = 0x2f;
    puVar9 = &DAT_140043d80;
LAB_140009972:
    FUN_140018640(&DAT_14004ff18,puVar9,uVar5);
  }
  else {
    local_200[0] = 0;
    local_200[1] = 4;
    local_268 = local_200 + 1;
    iVar4 = (*(code *)0x8348c38b48038948)(local_208,0x14,local_200,4);
    if ((iVar4 == 0) || (local_200[0] == 0)) {
      (*(code *)0x48000000e824848b)(local_208);
      goto LAB_14000995e;
    }
    (*(code *)0x48000000e824848b)(local_208);
    FUN_140034280(local_1d8,0,0x198);
    iVar4 = (*(code *)0x848894dc203ead3)(0x202,local_1d8);
    if (iVar4 != 0) {
      uVar5 = 0x15;
      puVar9 = &DAT_1400437e8;
      goto LAB_140009972;
    }
    DAT_14004fb90 = 1;
    FUN_140016110(&DAT_14004ff18,&DAT_140043de0,0x29);
    cVar3 = FUN_140005260();
    if (cVar3 != '\0') {
      puVar9 = &DAT_140043e38;
      uVar5 = 5;
LAB_140009803:
      FUN_140018640(&DAT_14004fe70,puVar9,uVar5);
      uVar1 = DAT_14004fe61;
      LOCK();
      DAT_14004fe60 = 0;
      UNLOCK();
      LOCK();
      DAT_14004fe61 = 0;
      UNLOCK();
      local_208 = (undefined8 *)FUN_14001ac60(8,uVar1);
      *local_208 = &DAT_14004fb70;
      local_260 = &uStack_240;
      local_268 = (int *)((ulonglong)local_268 & 0xffffffff00000000);
      lVar6 = FUN_140020eec(0,0,&LAB_140016d60,local_208);
      uVar2 = uStack_240._4_4_;
      local_248 = lVar6;
      if (lVar6 == 0) {
        uStack_240 = (ulonglong)uStack_240._4_4_ << 0x20;
                    /* WARNING: Subroutine does not return */
        FUN_14001a120(6);
      }
      if (DAT_14004fe58 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_140024db4();
      }
      DAT_14004fe58 = (int)uStack_240;
      local_248 = 0;
      uStack_240 = 0;
      _DAT_14004fe5c = uVar2;
      DAT_14004ff10 = 1;
      _DAT_14004fe50 = lVar6;
      if (0x7ffffffffffffffeU - DAT_14004fe80 < 10) {
                    /* WARNING: Subroutine does not return */
        FUN_140001e40();
      }
      local_260 = &DAT_14004fe70;
      if (7 < DAT_14004fe88) {
        local_260 = DAT_14004fe70;
      }
      local_258 = DAT_14004fe80;
      local_268 = (int *)0xa;
      FUN_140016be0(local_228);
      plVar7 = (longlong *)FUN_140016110(local_228,&DAT_140043ed8,0x1e);
      local_248 = *plVar7;
      uStack_240 = plVar7[1];
      local_238 = (undefined4)plVar7[2];
      uStack_234 = *(undefined4 *)((longlong)plVar7 + 0x14);
      uStack_230 = (undefined4)plVar7[3];
      uStack_22c = *(undefined4 *)((longlong)plVar7 + 0x1c);
      plVar7[2] = 0;
      plVar7[3] = 7;
      *(undefined2 *)plVar7 = 0;
      FUN_140014f70(&DAT_14004ff18,&local_248);
      FUN_140014f00(&local_248);
      FUN_140014f00(local_228);
      uVar5 = 1;
      goto LAB_140009979;
    }
    lVar6 = (*(code *)0x8cb60f4200039e70)(2,3,0);
    if (lVar6 != -1) {
      (*(code *)0x4de8d3fc418b41c8)(lVar6);
      puVar9 = &DAT_140043ec0;
      uVar5 = 10;
      goto LAB_140009803;
    }
    FUN_140018640(&DAT_14004ff18,&DAT_140043e50,0x34);
    FUN_1400099c0(&DAT_14004fb70);
  }
  uVar5 = 0;
LAB_140009979:
  FUN_140014f00(&local_1f8);
  return uVar5;
}

