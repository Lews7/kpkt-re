// KOPacketLogger function at 0x14000f910

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14000f910(undefined8 param_1)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  longlong lVar8;
  undefined8 uVar9;
  uint uVar10;
  short *psVar11;
  undefined1 auStack_a8 [32];
  undefined8 local_88;
  float local_80;
  uint local_68;
  int local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined8 local_58;
  int local_50;
  undefined4 local_4c;
  int local_48;
  undefined4 local_44;
  int local_40;
  undefined4 local_3c;
  ulonglong local_38;
  
  local_38 = DAT_14004ca80 ^ (ulonglong)auStack_a8;
  FUN_14000db20(param_1,&DAT_140050090);
  iVar1 = DAT_140050090;
  local_58._4_4_ = DAT_140050094;
  local_4c = DAT_14005009c;
  iVar3 = (*(code *)0x894c60246c894c28)(0xe,DAT_14004d510,0x60);
  local_58 = CONCAT44(local_58._4_4_,iVar1 + iVar3);
  local_50 = (*(code *)0x894c60246c894c28)(0x2c,DAT_14004d510,0x60);
  local_80 = 2.92031e-42;
  local_50 = local_50 + iVar1 + iVar3;
  local_88 = DAT_14004eab8;
  FUN_1400025d0(param_1,&local_58,&DAT_1400445b8,0xada098);
  lVar8 = (*(code *)0x73633e813275f685)();
  FUN_14000dc10(param_1,&DAT_1400500c0,lVar8 == DAT_14004fff8);
  iVar3 = DAT_1400500d8;
  iVar1 = DAT_1400500d0;
  if ((DAT_14004d588 != 0) && (DAT_1400500d0 < DAT_1400500d8)) {
    uVar10 = 0x80de4a;
    if (DAT_140050003 != '\0') {
      uVar10 = 0x7171f8;
    }
    local_5c = DAT_1400500dc;
    local_60 = DAT_1400500d4;
    local_68 = uVar10;
    iVar4 = (*(code *)0x894c60246c894c28)(6,DAT_14004d510,0x60);
    local_58 = 0;
    local_64 = iVar4;
    (*(code *)0x7702f88319930520)(param_1,&local_58);
    uVar9 = local_58;
    (*(code *)0x1b800000001)(local_58,5);
    (*(code *)0x100c741077528)(uVar9,4);
    (*(code *)0x7363398141000000)(uVar9,5);
    local_58 = 0;
    (*(code *)0x7702f98319930520)
              ((uVar10 & 0xff | 0xffffff00) << 0x10 | uVar10 & 0xff00 | uVar10 >> 0x10,&local_58);
    uVar2 = local_58;
    local_80 = (float)iVar4;
    local_88._0_4_ = local_80;
    (*(code *)0x2d20418b411f7504)(uVar9,local_58);
    (*(code *)0x48c033c35b20c483)(uVar2);
    (*(code *)0x6d73633981410000)(uVar9);
    uVar5 = (*(code *)0x894c60246c894c28)(8,DAT_14004d510,0x60);
    local_58 = CONCAT44(local_58._4_4_,uVar5);
    if (DAT_14004d590 < 8) {
      psVar11 = &DAT_14004d578;
    }
    else {
      psVar11 = _DAT_14004d578;
      if (_DAT_14004d578 == (short *)0x0) {
        return;
      }
    }
    if (*psVar11 != 0) {
      uVar9 = (*(code *)0x48000000d824b489)(param_1,DAT_14004eaf0);
      uVar5 = (*(code *)0x6024448948000000)(param_1,1);
      uVar6 = (*(code *)0x8948000000d02484)(param_1,local_68);
      uVar7 = (*(code *)0x2444894840244489)(param_1,0);
      local_40 = iVar3;
      local_48 = (int)local_58 + iVar1 + local_64;
      local_44 = local_60;
      local_3c = local_5c;
      local_88 = CONCAT44(local_88._4_4_,0x8824);
      (*(code *)0x39e701984be0f)(param_1,psVar11,0xffffffff,&local_48);
      (*(code *)0x2444894840244489)(param_1,uVar7);
      (*(code *)0x8948000000d02484)(param_1,uVar6);
      (*(code *)0x6024448948000000)(param_1,uVar5);
      (*(code *)0x48000000d824b489)(param_1,uVar9);
    }
  }
  return;
}

