
void FUN_14000b5c0(void)

{
  code *pcVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  longlong lVar10;
  undefined1 *puVar11;
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [24];
  undefined8 local_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 *local_48;
  undefined8 *puStack_40;
  undefined8 *local_38;
  
  puVar11 = auStack_78;
  if (DAT_14004ff88 != DAT_14004ff90) {
    DAT_14004ff90 = DAT_14004ff88;
  }
  DAT_140050008 = 0;
  local_48 = (undefined8 *)0x0;
  puStack_40 = (undefined8 *)0x0;
  local_38 = (undefined8 *)0x0;
  iVar5 = FUN_14001a5e0(&DAT_14004d8d0);
  uVar3 = DAT_14004d958;
  puVar7 = DAT_14004d928;
  if (iVar5 != 0) {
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
  lVar10 = DAT_14004d940;
  puVar9 = DAT_14004d920;
  if (DAT_14004d920 != DAT_14004d928) {
    do {
      uVar4 = uStack_50;
      local_58 = *puVar9;
      uStack_50._3_1_ = SUB41(uVar4,3);
      uStack_50._0_3_ =
           CONCAT12(*(undefined1 *)((longlong)puVar9 + 0x19),
                    CONCAT11(*(undefined1 *)((longlong)puVar9 + 0x1c),*(undefined1 *)(puVar9 + 3)));
      if (puStack_40 == local_38) {
        FUN_140017c70(&local_48,puStack_40,&local_58);
      }
      else {
        local_58._4_4_ = (undefined4)((ulonglong)local_58 >> 0x20);
        *(undefined4 *)puStack_40 = (undefined4)local_58;
        *(undefined4 *)((longlong)puStack_40 + 4) = local_58._4_4_;
        *(undefined4 *)(puStack_40 + 1) = uStack_50;
        *(undefined4 *)((longlong)puStack_40 + 0xc) = uStack_4c;
        puStack_40 = puStack_40 + 2;
      }
      puVar9 = puVar9 + 0xb;
    } while (puVar9 != puVar7);
    lVar10 = DAT_14004d940;
    if (DAT_14004d920 != DAT_14004d928) {
      lVar10 = DAT_14004d928[-0xb] + 1;
    }
  }
  FUN_14001a670(&DAT_14004d8d0);
  puVar9 = puStack_40;
  DAT_140050048 = uVar3;
  DAT_140050008 = lVar10;
  puVar7 = local_48;
  do {
    if (puVar7 == puVar9) {
      DAT_140050002 = 0;
      (*(code *)0xe820788948ffffd7)
                (DAT_140050018,0x102f,
                 (longlong)(int)((longlong)DAT_14004ff90 - (longlong)DAT_14004ff88 >> 3),2);
      (*(code *)0x8b0e7402c2f64108)(DAT_140050018,0,0);
      if (local_48 != (undefined8 *)0x0) {
        uVar8 = (longlong)local_38 - (longlong)local_48 & 0xfffffffffffffff0;
        puVar7 = local_48;
        if (0xfff < uVar8) {
          if ((ulonglong)((longlong)local_48 + (-8 - local_48[-1])) < 0x20) {
            thunk_FUN_140025150(local_48[-1],uVar8 + 0x27);
            return;
          }
          pcVar1 = (code *)swi(0x29);
          puVar7 = (undefined8 *)(*pcVar1)(5);
          puVar11 = auStack_70;
        }
        *(undefined8 *)(puVar11 + -8) = 0x14000b863;
        thunk_FUN_140025150(puVar7);
      }
      return;
    }
    if ((DAT_140050000 != '\0') && (*(char *)((longlong)puVar7 + 10) != '\0')) {
      pcVar6 = "";
      do {
        if (*pcVar6 == *(char *)((longlong)puVar7 + 9)) goto LAB_14000b7be;
        pcVar6 = pcVar6 + 1;
      } while (pcVar6 != "");
    }
    cVar2 = DAT_14004d551;
    if (((*(char *)(puVar7 + 1) != '\0') && (cVar2 = DAT_14004d552, *(char *)(puVar7 + 1) != '\x01')
        ) || (cVar2 != '\0')) {
      if (DAT_14004ff58 == DAT_14004ff60) {
LAB_14000b78f:
        if (DAT_14004ff90 == DAT_14004ff98) {
          FUN_1400175e0(&DAT_14004ff88,DAT_14004ff90,puVar7);
        }
        else {
          *DAT_14004ff90 = *puVar7;
          DAT_14004ff90 = DAT_14004ff90 + 1;
        }
      }
      else if ((*(char *)((longlong)puVar7 + 10) != '\0') && (DAT_14004ff58 != DAT_14004ff60)) {
        pcVar6 = DAT_14004ff58;
        do {
          if (*pcVar6 == *(char *)((longlong)puVar7 + 9)) goto LAB_14000b78f;
          pcVar6 = pcVar6 + 1;
        } while (pcVar6 != DAT_14004ff60);
      }
    }
LAB_14000b7be:
    puVar7 = puVar7 + 2;
  } while( true );
}

