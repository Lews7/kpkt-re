
void FUN_14000a4c0(longlong param_1,byte *param_2,ulonglong param_3)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  short sVar11;
  short sVar12;
  ulonglong uVar13;
  int *piVar14;
  ulonglong uVar15;
  int *piVar16;
  ulonglong uVar17;
  undefined8 uVar18;

  if ((0x13 < param_3) && (*param_2 >> 4 == 4)) {
    uVar17 = (ulonglong)(*param_2 & 0xf);
    uVar13 = uVar17 * 4;
    if ((0x13 < uVar13) && ((uVar13 < param_3 || uVar13 - param_3 == 0 && (param_2[9] == 6)))) {
      uVar15 = (ulonglong)CONCAT11(param_2[2],param_2[3]);
      if ((uVar15 < uVar13) || (param_3 < uVar15)) {
        uVar15 = param_3;
      }
      if (0x13 < uVar15 + uVar17 * -4) {
        pbVar1 = param_2 + uVar13;
        uVar13 = (ulonglong)(param_2[uVar13 + 0xc] >> 4);
        if ((0x13 < uVar13 * 4) && ((uVar13 + uVar17) * 4 <= uVar15)) {
          bVar2 = pbVar1[3];
          bVar3 = pbVar1[6];
          bVar4 = pbVar1[2];
          iVar9 = *(int *)(param_2 + 0xc);
          bVar5 = pbVar1[0xd];
          iVar10 = *(int *)(param_2 + 0x10);
          bVar6 = pbVar1[7];
          bVar7 = pbVar1[4];
          bVar8 = pbVar1[5];
          sVar11 = (*(code *)0xb6850f203cc3)(CONCAT11(*pbVar1,pbVar1[1]));
          sVar12 = (*(code *)0xb6850f203cc3)(CONCAT11(bVar4,bVar2));
          for (piVar14 = *(int **)(param_1 + 8); piVar14 != *(int **)(param_1 + 0x10);
              piVar14 = piVar14 + 0x1e) {
            if ((((*piVar14 == iVar9) && ((short)piVar14[2] == sVar11)) && (piVar14[1] == iVar10))
               && (*(short *)((longlong)piVar14 + 10) == sVar12)) {
              piVar16 = piVar14 + 4;
              uVar18 = 1;
LAB_14000a669:
              FUN_14000a3c0(param_1,piVar14,piVar16,uVar18,
                            CONCAT31(CONCAT21(CONCAT11(bVar7,bVar8),bVar3),bVar6),
                            pbVar1 + uVar13 * 4,uVar15 + uVar13 * -4 + uVar17 * -4,bVar5);
              return;
            }
            if (((*piVar14 == iVar10) && ((short)piVar14[2] == sVar12)) &&
               ((piVar14[1] == iVar9 && (*(short *)((longlong)piVar14 + 10) == sVar11)))) {
              piVar16 = piVar14 + 0xe;
              uVar18 = 0;
              goto LAB_14000a669;
            }
          }
        }
      }
    }
  }
  return;
}

