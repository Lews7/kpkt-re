
void FUN_14000a210(undefined8 param_1,longlong param_2,longlong *param_3,undefined1 param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong uVar10;

  do {
    while( true ) {
      uVar8 = param_3[3];
      if (0xffff < uVar8) {
        lVar2 = *param_3;
        lVar9 = param_3[1] - (uVar8 + lVar2);
        FUN_140033bb0(lVar2,uVar8 + lVar2,lVar9);
        param_3[1] = lVar2 + lVar9;
        param_3[3] = 0;
        uVar8 = 0;
      }
      lVar2 = *param_3;
      uVar7 = (param_3[1] - lVar2) - uVar8;
      if (uVar7 < 2) {
        return;
      }
      lVar9 = lVar2 + uVar8;
      if ((*(char *)(lVar2 + uVar8) == -0x56) && (*(char *)(lVar9 + 1) == 'U')) break;
LAB_14000a397:
      param_3[3] = uVar8 + 1;
    }
    if (uVar7 < 4) {
      return;
    }
    uVar10 = (ulonglong)*(ushort *)(lVar9 + 2);
    if (0x1ff9 < uVar10 - 1) goto LAB_14000a397;
    uVar1 = uVar10 + 6;
    if (uVar7 < uVar1) {
      return;
    }
    if ((*(char *)(uVar10 + 4 + lVar9) != 'U') || (*(char *)(uVar10 + 5 + lVar9) != -0x56))
    goto LAB_14000a397;
    if ((*(char *)(param_2 + 0x70) == '\0') && ((6 < uVar1 && (uVar8 = 0, 0x10 < uVar10)))) {
      while( true ) {
        lVar2 = lVar9 + uVar8;
        if (*(char *)(lVar9 + 4 + uVar8) == '\x10') {
          uVar7 = 1;
          while ((byte)(*(char *)(lVar9 + 4 + uVar7 + uVar8) - 0x21U) < 0x5e) {
            uVar7 = uVar7 + 1;
            if (0x10 < uVar7) {
              uVar3 = *(undefined4 *)(lVar2 + 5);
              uVar4 = *(undefined4 *)(lVar2 + 9);
              uVar5 = *(undefined4 *)(lVar2 + 0xd);
              uVar6 = *(undefined4 *)(lVar2 + 0x11);
              *(undefined1 *)(param_2 + 0x70) = 1;
              *(undefined4 *)(param_2 + 0x60) = uVar3;
              *(undefined4 *)(param_2 + 100) = uVar4;
              *(undefined4 *)(param_2 + 0x68) = uVar5;
              *(undefined4 *)(param_2 + 0x6c) = uVar6;
              goto LAB_14000a358;
            }
          }
        }
        if (uVar10 < uVar8 + 0x12) break;
        uVar8 = uVar8 + 1;
      }
    }
LAB_14000a358:
    FUN_14000a000(param_1,param_4,lVar9,uVar1,param_2);
    param_3[3] = param_3[3] + 6 + uVar10;
  } while( true );
}

