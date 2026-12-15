
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_14000d340(void)

{
  undefined8 uVar1;
  bool bVar2;
  ulonglong uVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  undefined8 unaff_RBX;
  undefined8 unaff_RBP;
  uint uVar7;
  undefined8 unaff_RSI;
  undefined8 unaff_RDI;
  undefined1 auStackX_20 [8];
  undefined8 uStack_8;
  
  uStack_8 = 0x14000d34a;
  lVar6 = FUN_1400338b0();
  lVar6 = -lVar6;
  *(ulonglong *)(&stack0x00002040 + lVar6) =
       DAT_14004ca80 ^ (ulonglong)(auStackX_20 + lVar6 + -0x20);
  if (DAT_140050001 != '\0') {
LAB_14000d469:
    *(undefined8 *)((longlong)&uStack_8 + lVar6) = 0x14000d479;
    return;
  }
  *(undefined8 *)(&stack0x00002068 + lVar6) = unaff_RBP;
  *(undefined8 *)(&stack0x00002070 + lVar6) = unaff_RSI;
  uVar7 = 20000;
  *(undefined8 *)(&stack0x00002060 + lVar6) = unaff_RBX;
  *(undefined8 *)(&stack0x00002050 + lVar6) = unaff_RDI;
  do {
    if (DAT_14004fe48 == '\0') {
      *(undefined8 *)((longlong)&uStack_8 + lVar6) = 0x14000d48d;
      iVar5 = FUN_14001a5e0(&DAT_14004fe98);
      lVar4 = DAT_14004ff08;
      uVar3 = DAT_14004ff00;
      if (iVar5 != 0) goto LAB_14000d55f;
      if (DAT_14004fee4 == 0x7fffffff) {
        DAT_14004fee4 = 0x7ffffffe;
        goto LAB_14000d554;
      }
      if (DAT_14004ff08 == 0) {
        *(undefined8 *)((longlong)&uStack_8 + lVar6) = 0x14000d545;
        FUN_14001a670(&DAT_14004fe98);
        goto LAB_14000d469;
      }
      uVar1 = *(undefined8 *)(DAT_14004fef0 + (DAT_14004fef8 - 1U & DAT_14004ff00) * 8);
      *(undefined8 *)((longlong)&uStack_8 + lVar6) = 0x14000d4e4;
      FUN_140033bb0(auStackX_20 + lVar6,uVar1,0x2020);
      DAT_14004ff08 = lVar4 + -1;
      if (DAT_14004ff08 == 0) {
        DAT_14004ff00 = 0;
      }
      else {
        DAT_14004ff00 = uVar3 + 1;
      }
      *(undefined8 *)((longlong)&uStack_8 + lVar6) = 0x14000d513;
      FUN_14001a670(&DAT_14004fe98);
    }
    else {
      *(undefined8 *)((longlong)&uStack_8 + lVar6) = 0x14000d3b9;
      iVar5 = FUN_14001a5e0(&DAT_14004fc80);
      lVar4 = DAT_14004fcf0;
      uVar3 = DAT_14004fce8;
      if (iVar5 != 0) {
LAB_14000d55f:
                    /* WARNING: Subroutine does not return */
        *(undefined **)((longlong)&uStack_8 + lVar6) = &UNK_14000d569;
        FUN_14001a120(5);
      }
      if (DAT_14004fccc == 0x7fffffff) {
        DAT_14004fccc = 0x7ffffffe;
LAB_14000d554:
                    /* WARNING: Subroutine does not return */
        *(undefined **)((longlong)&uStack_8 + lVar6) = &UNK_14000d55e;
        FUN_14001a120(6);
      }
      if (DAT_14004fcf0 == 0) {
        bVar2 = false;
      }
      else {
        uVar1 = *(undefined8 *)(DAT_14004fcd8 + (DAT_14004fce0 - 1U & DAT_14004fce8) * 8);
        *(undefined8 *)((longlong)&uStack_8 + lVar6) = 0x14000d410;
        FUN_140033bb0(auStackX_20 + lVar6,uVar1,0x2020);
        DAT_14004fcf0 = lVar4 + -1;
        if (DAT_14004fcf0 == 0) {
          DAT_14004fce8 = 0;
        }
        else {
          DAT_14004fce8 = uVar3 + 1;
        }
        bVar2 = true;
      }
      *(undefined8 *)((longlong)&uStack_8 + lVar6) = 0x14000d441;
      FUN_14001a670(&DAT_14004fc80);
      if (!bVar2) goto LAB_14000d469;
    }
    *(undefined8 *)((longlong)&uStack_8 + lVar6) = 0x14000d51d;
    FUN_14000cf80(auStackX_20 + lVar6);
    if (uVar7 < 2) goto LAB_14000d469;
    uVar7 = uVar7 - 1;
  } while( true );
}

