// KOPacketLogger function at 0x140008100

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_140007ed0(longlong param_1,undefined8 *param_2,ulonglong param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  int iVar3;
  longlong lVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined8 unaff_RBX;
  ulonglong uVar8;
  undefined8 unaff_RBP;
  undefined8 unaff_RSI;
  longlong lVar9;
  undefined8 unaff_RDI;
  ulonglong uVar10;
  char cVar11;
  undefined8 unaff_R13;
  longlong lVar12;
  longlong *plVar13;
  ulonglong auStackX_8 [4];
  undefined8 uStack_20;
  
  uStack_20 = 0x140007ee0;
  lVar4 = FUN_1400338b0();
  lVar4 = -lVar4;
  *(ulonglong *)(&stack0x00004028 + lVar4) =
       DAT_14004ca80 ^ (ulonglong)(&stack0xffffffffffffffe8 + lVar4);
  cVar11 = (char)param_3;
  puVar5 = param_2;
  if (cVar11 == '\0') {
    puVar5 = param_2 + 1;
  }
  uVar2 = *puVar5;
  *(undefined8 *)((longlong)&uStack_20 + lVar4) = 0x140007f24;
  iVar3 = (*(code *)0x9b60f413175103c)(uVar2,&stack0x00000028 + lVar4,0x4000,0);
  if (iVar3 != 0) {
    if (-1 < iVar3) {
      *(undefined8 *)(&stack0x00004090 + lVar4) = unaff_RBX;
      *(undefined8 *)(&stack0x00004050 + lVar4) = unaff_RBP;
      *(undefined8 *)(&stack0x00004048 + lVar4) = unaff_RSI;
      *(undefined8 *)(&stack0x00004038 + lVar4) = unaff_R13;
      lVar12 = 0x20;
      if (cVar11 == '\0') {
        lVar12 = 0x38;
      }
      plVar13 = (longlong *)(lVar12 + (longlong)param_2);
      lVar12 = 0x28;
      if (cVar11 == '\0') {
        lVar12 = 0x40;
      }
      *(longlong *)((longlong)auStackX_8 + lVar4 + 0x10) = lVar12;
      uVar2 = *(undefined8 *)(lVar12 + (longlong)param_2);
      *(undefined8 *)((longlong)&uStack_20 + lVar4) = 0x140007fa6;
      FUN_140015600(plVar13,uVar2,&stack0x00000028 + lVar4,(longlong)iVar3);
      lVar12 = *(longlong *)(lVar12 + (longlong)param_2);
      lVar9 = *plVar13;
      if (lVar12 != lVar9) {
        *(undefined8 *)(&stack0x00004040 + lVar4) = unaff_RDI;
        uVar10 = 0;
        do {
          uVar7 = (lVar12 - lVar9) - uVar10;
          if (uVar7 < 2) break;
          lVar1 = lVar9 + uVar10;
          if ((*(char *)(lVar9 + uVar10) == -0x56) && (*(char *)(lVar1 + 1) == 'U')) {
            if (uVar7 < 4) break;
            uVar6 = (ulonglong)*(ushort *)(lVar1 + 2);
            if (0x1ff9 < uVar6 - 1) goto LAB_140008051;
            uVar8 = uVar6 + 6;
            if (uVar7 < uVar8) break;
            if ((*(char *)(uVar6 + 4 + lVar1) != 'U') || (*(char *)(uVar6 + 5 + lVar1) != -0x56))
            goto LAB_140008051;
            *(ulonglong *)((longlong)auStackX_8 + lVar4) = uVar8;
            *(undefined8 *)((longlong)&uStack_20 + lVar4) = 0x14000804f;
            FUN_140008120(param_1,param_2,param_3 & 0xff);
          }
          else {
LAB_140008051:
            uVar7 = uVar10 + 2;
            uVar6 = uVar7;
            for (uVar8 = 1;
                (uVar6 < (ulonglong)(lVar12 - lVar9) &&
                ((*(char *)(uVar10 + lVar9 + uVar8) != -0x56 ||
                 (*(char *)(uVar10 + 1 + lVar9 + uVar8) != 'U')))); uVar8 = uVar8 + 1) {
              uVar6 = uVar7 + uVar8;
            }
            *(ulonglong *)((longlong)auStackX_8 + lVar4) = uVar8;
            *(undefined8 *)((longlong)&uStack_20 + lVar4) = 0x14000808e;
            FUN_140007dc0(uVar7,param_2,param_3 & 0xff);
            LOCK();
            *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + (int)uVar8;
            UNLOCK();
          }
          lVar12 = plVar13[1];
          uVar10 = uVar10 + uVar8;
          lVar9 = *plVar13;
        } while (uVar10 < (ulonglong)(lVar12 - lVar9));
        if (uVar10 != 0) {
          lVar12 = lVar12 - (lVar9 + uVar10);
          *(undefined8 *)((longlong)&uStack_20 + lVar4) = 0x1400080c7;
          FUN_140033bb0(lVar9,lVar9 + uVar10,lVar12);
          *(longlong *)(*(longlong *)((longlong)auStackX_8 + lVar4 + 0x10) + (longlong)param_2) =
               lVar9 + lVar12;
        }
      }
      goto LAB_1400080fc;
    }
    *(undefined8 *)((longlong)&uStack_20 + lVar4) = 0x140007f33;
    iVar3 = (*(code *)0x3048894908408949)();
    if (iVar3 == 0x2733) goto LAB_1400080fc;
  }
  *(undefined1 *)((longlong)param_2 + 0x11) = 1;
LAB_1400080fc:
  *(undefined8 *)((longlong)&uStack_20 + lVar4) = 0x14000810c;
  return;
}

