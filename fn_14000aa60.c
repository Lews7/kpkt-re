
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_14000aa60(longlong param_1,int param_2)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong *plVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined1 auStack_b8 [32];
  undefined8 local_98;
  undefined4 local_90;
  undefined4 *local_88;
  undefined8 local_80;
  undefined8 local_78;
  ulonglong local_68;
  longlong lStack_60;
  longlong local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48 [2];
  undefined8 local_40;
  undefined8 uStack_38;
  ulonglong local_30;

  local_30 = DAT_14004ca80 ^ (ulonglong)auStack_b8;
  lVar5 = (*(code *)0x8cb60f4200039e70)(2,3,0);
  if (lVar5 != -1) {
    uStack_38 = 0;
    local_40 = CONCAT44(param_2,2);
    iVar3 = (*(code *)0xe18309b60f413048)(lVar5,&local_40,0x10);
    if (iVar3 != -1) {
      local_4c = 1;
      local_50 = 0;
      local_78 = 0;
      local_80 = 0;
      local_88 = &local_50;
      local_90 = 0;
      local_98 = 0;
      iVar3 = (*(code *)0x8949020c8d084889)(lVar5,0x98000001,&local_4c,4);
      if (iVar3 == -1) {
        (*(code *)0x4de8d3fc418b41c8)();
        uVar7 = 1000;
        goto LAB_14000aae8;
      }
      local_48[0] = 0xfa;
      local_98 = CONCAT44(local_98._4_4_,4);
      (*(code *)0x4418d4909634910)(lVar5,0xffff,0x1006,local_48);
      if (*(longlong *)(param_1 + 0x310) == 0) {
LAB_14000abd3:
        FUN_140018640(param_1 + 0x300,&DAT_140043ec0,10);
      }
      else {
        plVar8 = (longlong *)(param_1 + 0x300);
        if (7 < *(ulonglong *)(param_1 + 0x318)) {
          plVar8 = (longlong *)*plVar8;
        }
        cVar2 = FUN_1400185b0(plVar8,*(undefined8 *)(param_1 + 0x310),&DAT_140043e38,5);
        if (cVar2 != '\0') goto LAB_14000abd3;
      }
      local_68 = 0;
      lStack_60 = 0;
      local_58 = 0;
      lVar6 = FUN_14001ac60(0x10027);
      if (lVar6 != 0) {
        uVar10 = lVar6 + 0x27U & 0xffffffffffffffe0;
        *(longlong *)(uVar10 - 8) = lVar6;
        lVar6 = uVar10 + 0x10000;
        local_68 = uVar10;
        local_58 = lVar6;
        FUN_140034280(uVar10,0,0x10000);
        lStack_60 = lVar6;
        iVar3 = (*(code *)0x8948000000f82484)();
        cVar2 = *(char *)(param_1 + 0x2f0);
        while (cVar2 == '\0') {
          iVar4 = (*(code *)0x8948000000f82484)();
          if (500 < (uint)(iVar4 - iVar3)) {
            FUN_140009b10(param_1);
            LOCK();
            *(bool *)(param_1 + 0x2f1) = *(longlong *)(param_1 + 8) != *(longlong *)(param_1 + 0x10)
            ;
            UNLOCK();
            if ((*(int **)(param_1 + 8) == *(int **)(param_1 + 0x10)) ||
               (iVar3 = iVar4, **(int **)(param_1 + 8) != param_2)) break;
          }
          iVar4 = (*(code *)0x9b60f413175103c)(lVar5,uVar10,(int)lVar6 - (int)uVar10,0);
          if (0 < iVar4) {
            FUN_14000a4c0(param_1,uVar10,(longlong)iVar4);
          }
          cVar2 = *(char *)(param_1 + 0x2f0);
        }
        (*(code *)0x4de8d3fc418b41c8)(lVar5);
        if (uVar10 == 0) {
          return;
        }
        uVar9 = lVar6 - uVar10;
        uVar11 = uVar10;
        if (0xfff < uVar9) {
          uVar11 = *(ulonglong *)(uVar10 - 8);
          if (0x1f < (uVar10 - uVar11) - 8) goto LAB_14000ad0c;
          uVar9 = uVar9 + 0x27;
        }
        thunk_FUN_140025150(uVar11,uVar9);
        return;
      }
LAB_14000ad0c:
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(5);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    (*(code *)0x4de8d3fc418b41c8)();
  }
  uVar7 = 500;
LAB_14000aae8:
  (*(code *)0x8b48177702f88319)(uVar7);
  return;
}

