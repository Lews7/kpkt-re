
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong FUN_140004f20(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong lVar9;
  longlong *plVar10;
  int iVar11;
  longlong *plVar12;
  undefined1 auStack_78 [32];
  undefined *local_58;
  longlong *local_50;
  ulonglong local_48;
  
  local_48 = DAT_14004ca80 ^ (ulonglong)auStack_78;
  local_58 = &DAT_14004d8d0;
  local_50 = param_2;
  iVar11 = FUN_14001a5e0(&DAT_14004d8d0);
  lVar9 = DAT_14004d938;
  if (iVar11 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_14001a120(5);
  }
  if (DAT_14004d91c != 0x7fffffff) {
    lVar1 = DAT_14004d938 + 1;
    *param_2 = DAT_14004d938;
    DAT_14004d938 = lVar1;
    plVar10 = DAT_14004d928;
    if ((char)param_2[3] == '\0') {
      DAT_14004d948 = DAT_14004d948 + 1;
    }
    else {
      DAT_14004d94c = DAT_14004d94c + 1;
    }
    if (*(char *)((longlong)param_2 + 0x19) == '\0') {
      DAT_14004d950 = DAT_14004d950 + 1;
    }
    if (DAT_14004d928 == DAT_14004d930) {
      FUN_140017ec0(&DAT_14004d920,DAT_14004d928,param_2);
    }
    else {
      *DAT_14004d928 = *param_2;
      uVar4 = *(undefined4 *)((longlong)param_2 + 0xc);
      lVar1 = param_2[2];
      uVar5 = *(undefined4 *)((longlong)param_2 + 0x14);
      *(int *)(plVar10 + 1) = (int)param_2[1];
      *(undefined4 *)((longlong)plVar10 + 0xc) = uVar4;
      *(int *)(plVar10 + 2) = (int)lVar1;
      *(undefined4 *)((longlong)plVar10 + 0x14) = uVar5;
      *(char *)(plVar10 + 3) = (char)param_2[3];
      *(undefined1 *)((longlong)plVar10 + 0x19) = *(undefined1 *)((longlong)param_2 + 0x19);
      *(undefined1 *)((longlong)plVar10 + 0x1a) = *(undefined1 *)((longlong)param_2 + 0x1a);
      *(undefined1 *)((longlong)plVar10 + 0x1b) = *(undefined1 *)((longlong)param_2 + 0x1b);
      *(undefined1 *)((longlong)plVar10 + 0x1c) = *(undefined1 *)((longlong)param_2 + 0x1c);
      *(int *)(plVar10 + 4) = (int)param_2[4];
      lVar1 = param_2[7];
      param_2[7] = 0;
      lVar2 = param_2[6];
      param_2[6] = 0;
      lVar3 = param_2[5];
      param_2[5] = 0;
      plVar10[5] = lVar3;
      plVar10[6] = lVar2;
      plVar10[7] = lVar1;
      lVar1 = param_2[10];
      param_2[10] = 0;
      lVar2 = param_2[9];
      param_2[9] = 0;
      lVar3 = param_2[8];
      param_2[8] = 0;
      plVar10[8] = lVar3;
      plVar10[9] = lVar2;
      plVar10[10] = lVar1;
      DAT_14004d928 = DAT_14004d928 + 0xb;
    }
    plVar10 = DAT_14004d928;
    if (150000 < (ulonglong)
                 (((longlong)DAT_14004d928 - (longlong)DAT_14004d920 >> 3) * 0x2e8ba2e8ba2e8ba3)) {
      plVar12 = DAT_14004d920 + 550000;
      plVar7 = DAT_14004d920;
      plVar8 = DAT_14004d928;
      if (DAT_14004d920 != plVar12) {
        for (; plVar6 = plVar7, DAT_14004d928 = plVar8, plVar12 != plVar10; plVar12 = plVar12 + 0xb)
        {
          *plVar7 = *plVar12;
          uVar4 = *(undefined4 *)((longlong)plVar12 + 0xc);
          lVar1 = plVar12[2];
          uVar5 = *(undefined4 *)((longlong)plVar12 + 0x14);
          *(int *)(plVar7 + 1) = (int)plVar12[1];
          *(undefined4 *)((longlong)plVar7 + 0xc) = uVar4;
          *(int *)(plVar7 + 2) = (int)lVar1;
          *(undefined4 *)((longlong)plVar7 + 0x14) = uVar5;
          *(char *)(plVar7 + 3) = (char)plVar12[3];
          *(undefined1 *)((longlong)plVar7 + 0x19) = *(undefined1 *)((longlong)plVar12 + 0x19);
          *(undefined1 *)((longlong)plVar7 + 0x1a) = *(undefined1 *)((longlong)plVar12 + 0x1a);
          *(undefined1 *)((longlong)plVar7 + 0x1b) = *(undefined1 *)((longlong)plVar12 + 0x1b);
          *(undefined1 *)((longlong)plVar7 + 0x1c) = *(undefined1 *)((longlong)plVar12 + 0x1c);
          *(int *)(plVar7 + 4) = (int)plVar12[4];
          FUN_140019310(plVar7 + 5,plVar12 + 5);
          FUN_140019310(plVar7 + 8,plVar12 + 8);
          plVar7 = plVar7 + 0xb;
          plVar8 = DAT_14004d928;
        }
        for (; plVar10 = plVar7, plVar6 != plVar8; plVar6 = plVar6 + 0xb) {
          FUN_1400051b0(plVar6);
        }
      }
      DAT_14004d928 = plVar10;
      DAT_14004d940 = *DAT_14004d920;
      DAT_14004d958 = DAT_14004d958 + 1;
    }
    FUN_14001a670(&DAT_14004d8d0);
    FUN_1400051b0(param_2);
    return lVar9;
  }
  DAT_14004d91c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  FUN_14001a120(6);
}

