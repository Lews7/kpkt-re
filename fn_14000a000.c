
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_14000a000(longlong param_1,undefined1 param_2,undefined8 param_3,longlong param_4)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 uVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  ulonglong uVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined8 auStackX_8 [3];
  undefined4 uStackX_20;
  undefined1 auStackX_24 [4];
  undefined8 uStack_30;

  uStack_30 = 0x14000a011;
  lVar9 = FUN_1400338b0();
  lVar9 = -lVar9;
  puVar13 = &stack0xffffffffffffffd8 + lVar9;
  puVar12 = &stack0xffffffffffffffd8 + lVar9;
  *(ulonglong *)(&stack0x00002038 + lVar9) =
       DAT_14004ca80 ^ (ulonglong)(&stack0xffffffffffffffd8 + lVar9);
  lVar2 = *(longlong *)(&stack0x00002098 + lVar9);
  if (param_4 - 1U < 0x2000) {
    *(undefined8 *)((longlong)&uStack_30 + lVar9) = 0x14000a05c;
    FUN_140034280(auStackX_24 + lVar9 + 2,0,0x2012);
    *(undefined8 *)((longlong)auStackX_8 + lVar9) = 0;
    *(undefined8 *)((longlong)&uStack_30 + lVar9) = 0x14000a070;
    (*(code *)0x8920244489f08b44)((longlong)auStackX_8 + lVar9);
    *(undefined8 *)((longlong)auStackX_8 + lVar9 + 0x10) =
         *(undefined8 *)((longlong)auStackX_8 + lVar9);
    *(int *)((longlong)&uStackX_20 + lVar9) = (int)param_4;
    auStackX_24[lVar9] = param_2;
    if ((lVar2 == 0) || (*(char *)(lVar2 + 0x70) == '\0')) {
      auStackX_24[lVar9 + 1] = 0;
    }
    else {
      auStackX_24[lVar9 + 1] = 1;
      uVar5 = *(undefined4 *)(lVar2 + 100);
      uVar6 = *(undefined4 *)(lVar2 + 0x68);
      uVar7 = *(undefined4 *)(lVar2 + 0x6c);
      *(undefined4 *)(&stack0x00000028 + lVar9) = *(undefined4 *)(lVar2 + 0x60);
      *(undefined4 *)(&stack0x0000002c + lVar9) = uVar5;
      *(undefined4 *)(&stack0x00000030 + lVar9) = uVar6;
      *(undefined4 *)(&stack0x00000034 + lVar9) = uVar7;
    }
    *(undefined8 *)((longlong)&uStack_30 + lVar9) = 0x14000a0bd;
    FUN_140033bb0(&stack0x00000038 + lVar9,param_3,param_4);
    lVar2 = param_1 + 0x328;
    *(longlong *)(&stack0xfffffffffffffff8 + lVar9) = lVar2;
    *(undefined8 *)((longlong)&uStack_30 + lVar9) = 0x14000a0d1;
    iVar8 = FUN_14001a5e0(lVar2);
    if (iVar8 != 0) {
      *(undefined *)((longlong)&uStack_30 + lVar9) = &UNK_14000a20a;
      FUN_14001a120(5);
    }
    if (*(int *)(param_1 + 0x374) == 0x7fffffff) {
      *(undefined4 *)(param_1 + 0x374) = 0x7ffffffe;
      *(undefined *)((longlong)&uStack_30 + lVar9) = &UNK_14000a1ff;
      FUN_14001a120(6);
    }
    if (199999 < *(ulonglong *)(param_1 + 0x398)) {
      plVar1 = (longlong *)(param_1 + 0x398);
      *plVar1 = *plVar1 + -1;
      if (*plVar1 == 0) {
        *(undefined8 *)(param_1 + 0x390) = 0;
      }
      else {
        *(longlong *)(param_1 + 0x390) = *(longlong *)(param_1 + 0x390) + 1;
      }
      LOCK();
      *(int *)(param_1 + 800) = *(int *)(param_1 + 800) + 1;
      UNLOCK();
    }
    if (*(ulonglong *)(param_1 + 0x388) <= *(longlong *)(param_1 + 0x398) + 1U) {
      *(undefined8 *)((longlong)&uStack_30 + lVar9) = 0x14000a13b;
      FUN_140018bf0(param_1 + 0x378);
    }
    uVar15 = *(longlong *)(param_1 + 0x388) - 1;
    *(ulonglong *)(param_1 + 0x390) = *(ulonglong *)(param_1 + 0x390) & uVar15;
    uVar14 = *(longlong *)(param_1 + 0x398) + *(longlong *)(param_1 + 0x390);
    uVar15 = uVar15 & uVar14;
    puVar13 = &stack0xffffffffffffffd8 + lVar9;
    if (*(longlong *)(*(longlong *)(param_1 + 0x380) + uVar15 * 8) == 0) {
      *(undefined8 *)((longlong)&uStack_30 + lVar9) = 0x14000a175;
      lVar10 = FUN_14001ac60(0x2047);
      if (lVar10 == 0) {
        pcVar4 = (code *)swi(0x29);
        lVar10 = (*pcVar4)(5);
        puVar12 = &stack0xffffffffffffffe0 + lVar9;
      }
      uVar11 = lVar10 + 0x27U & 0xffffffffffffffe0;
      *(longlong *)(uVar11 - 8) = lVar10;
      *(ulonglong *)(*(longlong *)(param_1 + 0x380) + uVar15 * 8) = uVar11;
      puVar13 = puVar12;
    }
    uVar3 = *(undefined8 *)
             (*(longlong *)(param_1 + 0x380) + (*(longlong *)(param_1 + 0x388) - 1U & uVar14) * 8);
    *(undefined8 *)(puVar13 + -8) = 0x14000a1c0;
    FUN_140033bb0(uVar3,puVar13 + 0x40,0x2020);
    *(longlong *)(param_1 + 0x398) = *(longlong *)(param_1 + 0x398) + 1;
    *(undefined8 *)(puVar13 + -8) = 0x14000a1cf;
    FUN_14001a670(lVar2);
  }
  *(undefined8 *)(puVar13 + -8) = 0x14000a1df;
  return;
}

