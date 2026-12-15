
void FUN_14000b890(void)

{
  code *pcVar1;
  char cVar2;
  ulonglong *puVar3;
  int iVar4;
  ulonglong uVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulonglong *puVar11;
  undefined8 *puVar12;
  undefined1 *puVar13;
  ulonglong uVar14;
  longlong lVar15;
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [24];
  undefined8 local_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 *local_48;
  undefined8 *puStack_40;
  undefined8 *local_38;
  
  uVar5 = DAT_140050008;
  local_48 = (undefined8 *)0x0;
  puStack_40 = (undefined8 *)0x0;
  local_38 = (undefined8 *)0x0;
  iVar7 = FUN_14001a5e0(&DAT_14004d8d0);
  iVar4 = DAT_14004d958;
  puVar3 = DAT_14004d928;
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_14001a120(5);
  }
  if (DAT_14004d91c == 0x7fffffff) {
    DAT_14004d91c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_14001a120(6);
  }
  if (local_48 != puStack_40) {
    puStack_40 = local_48;
  }
  puVar9 = puStack_40;
  puVar11 = DAT_14004d920;
  if (DAT_14004d920 != DAT_14004d928) {
    do {
      uVar6 = uStack_50;
      uVar14 = *puVar11;
      if (uVar5 <= uVar14) {
        uStack_50._3_1_ = SUB41(uVar6,3);
        uStack_50._0_3_ =
             CONCAT12(*(undefined1 *)((longlong)puVar11 + 0x19),
                      CONCAT11(*(undefined1 *)((longlong)puVar11 + 0x1c),(char)puVar11[3]));
        local_58 = uVar14;
        if (puVar9 == local_38) {
          FUN_140017c70(&local_48,puVar9,&local_58);
          puVar9 = puStack_40;
        }
        else {
          local_58._0_4_ = (undefined4)uVar14;
          local_58._4_4_ = (undefined4)(uVar14 >> 0x20);
          *(undefined4 *)puVar9 = (undefined4)local_58;
          *(undefined4 *)((longlong)puVar9 + 4) = local_58._4_4_;
          *(undefined4 *)(puVar9 + 1) = uStack_50;
          *(undefined4 *)((longlong)puVar9 + 0xc) = uStack_4c;
          puStack_40 = puStack_40 + 2;
          puVar9 = puStack_40;
        }
      }
      puVar11 = puVar11 + 0xb;
    } while (puVar11 != puVar3);
    if (DAT_14004d920 != DAT_14004d928) {
      uVar14 = DAT_14004d928[-0xb] + 1;
      goto LAB_14000b998;
    }
  }
  uVar14 = DAT_14004d940;
  if (DAT_14004d940 < uVar5) {
    uVar14 = uVar5;
  }
LAB_14000b998:
  FUN_14001a670(&DAT_14004d8d0);
  puVar9 = puStack_40;
  if (iVar4 == DAT_140050048) {
    if ((local_48 != puStack_40) || (uVar14 != DAT_140050008)) {
      lVar15 = (longlong)DAT_14004ff90 - DAT_14004ff88;
      puVar10 = DAT_14004ff90;
      for (puVar12 = local_48; puVar12 != puVar9; puVar12 = puVar12 + 2) {
        if ((DAT_140050000 != '\0') && (*(char *)((longlong)puVar12 + 10) != '\0')) {
          pcVar8 = "";
          do {
            if (*pcVar8 == *(char *)((longlong)puVar12 + 9)) goto LAB_14000bab3;
            pcVar8 = pcVar8 + 1;
          } while (pcVar8 != "");
        }
        cVar2 = DAT_14004d551;
        if (((*(char *)(puVar12 + 1) != '\0') &&
            (cVar2 = DAT_14004d552, *(char *)(puVar12 + 1) != '\x01')) || (cVar2 != '\0')) {
          if (DAT_14004ff58 == DAT_14004ff60) {
LAB_14000ba77:
            if (puVar10 == DAT_14004ff98) {
              FUN_1400175e0(&DAT_14004ff88,puVar10,puVar12);
              puVar10 = DAT_14004ff90;
            }
            else {
              *puVar10 = *puVar12;
              DAT_14004ff90 = DAT_14004ff90 + 1;
              puVar10 = DAT_14004ff90;
            }
          }
          else if ((*(char *)((longlong)puVar12 + 10) != '\0') && (DAT_14004ff58 != DAT_14004ff60))
          {
            pcVar8 = DAT_14004ff58;
            do {
              if (*pcVar8 == *(char *)((longlong)puVar12 + 9)) goto LAB_14000ba77;
              pcVar8 = pcVar8 + 1;
            } while (pcVar8 != DAT_14004ff60);
          }
        }
LAB_14000bab3:
      }
      DAT_140050008 = uVar14;
      if ((longlong)puVar10 - DAT_14004ff88 != lVar15) {
        (*(code *)0xe820788948ffffd7)
                  (DAT_140050018,0x102f,(longlong)(int)((longlong)puVar10 - DAT_14004ff88 >> 3),3);
        if (DAT_14004d550 != '\0') {
          (*(code *)0xe820788948ffffd7)
                    (DAT_140050018,0x1013,
                     (longlong)((int)((longlong)DAT_14004ff90 - DAT_14004ff88 >> 3) + -1),0);
        }
        (*(code *)0x8b0e7402c2f64108)(DAT_140050018,0,0);
      }
    }
  }
  else {
    FUN_14000b5c0();
  }
  if (local_48 != (undefined8 *)0x0) {
    puVar9 = local_48;
    puVar13 = auStack_78;
    if ((0xfff < ((longlong)local_38 - (longlong)local_48 & 0xfffffffffffffff0U)) &&
       (puVar9 = (undefined8 *)local_48[-1], puVar13 = auStack_78,
       0x1f < (ulonglong)((longlong)local_48 + (-8 - (longlong)puVar9)))) {
      pcVar1 = (code *)swi(0x29);
      puVar9 = (undefined8 *)(*pcVar1)(5);
      puVar13 = auStack_70;
    }
    *(undefined8 *)(puVar13 + -8) = 0x14000bb80;
    thunk_FUN_140025150(puVar9);
  }
  return;
}

