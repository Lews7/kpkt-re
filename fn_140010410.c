// KOPacketLogger function at 0x140010410

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140010410(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  longlong lVar9;
  int iVar10;
  undefined2 *puVar11;
  undefined8 ****ppppuVar12;
  undefined8 *puVar13;
  int iVar14;
  bool bVar15;
  bool bVar16;
  undefined1 auStack_208 [32];
  undefined4 local_1e8;
  undefined4 local_1e0;
  int local_1d8;
  undefined8 ***local_1c8 [2];
  longlong local_1b8;
  ulonglong local_1b0;
  undefined8 ***local_1a8 [2];
  longlong local_198;
  ulonglong local_190;
  undefined1 local_188 [320];
  ulonglong local_48;
  
  local_48 = DAT_14004ca80 ^ (ulonglong)auStack_208;
  FUN_140015160(local_1c8,&DAT_14004ff38);
  iVar14 = 0x7a6c64;
  if (DAT_14004ff10 == 1) {
    FUN_140016110(local_1c8,&DAT_140044618,7);
    uVar7 = FUN_14000c6f0();
    uVar8 = FUN_140028610(uVar7);
    FUN_140016110(local_1c8,uVar7,uVar8);
    iVar14 = 0x80de4a;
    if (DAT_140050001 != '\0') {
      iVar14 = 0x15ccfa;
    }
  }
  iVar5 = FUN_14001a5e0(&DAT_14004d8d0);
  iVar10 = DAT_14004d954;
  if (iVar5 != 0) {
LAB_1400107d7:
                    /* WARNING: Subroutine does not return */
    FUN_14001a120(5);
  }
  if (DAT_14004d91c != 0x7fffffff) {
    FUN_14001a670(&DAT_14004d8d0);
    iVar5 = DAT_14004fe90;
    if (DAT_14004fe48 != '\0') {
      iVar5 = DAT_14004fc70;
    }
    iVar6 = FUN_14001a5e0(&DAT_14004d8d0);
    uVar3 = DAT_14004d950;
    if (iVar6 != 0) goto LAB_1400107d7;
    if (DAT_14004d91c != 0x7fffffff) {
      FUN_14001a670(&DAT_14004d8d0);
      iVar6 = FUN_14001a5e0(&DAT_14004d8d0);
      uVar2 = DAT_14004d94c;
      if (iVar6 != 0) goto LAB_1400107d7;
      if (DAT_14004d91c != 0x7fffffff) {
        FUN_14001a670(&DAT_14004d8d0);
        iVar6 = FUN_14001a5e0(&DAT_14004d8d0);
        uVar1 = DAT_14004d948;
        if (iVar6 != 0) goto LAB_1400107d7;
        if (DAT_14004d91c != 0x7fffffff) {
          FUN_14001a670(&DAT_14004d8d0);
          local_1d8 = iVar10 + iVar5;
          local_1e0 = uVar3;
          local_1e8 = uVar2;
          FUN_140001c40(local_188,0xa0,&DAT_140044628,uVar1);
          FUN_140015010(local_1a8,local_188);
          puVar11 = &DAT_14004d960;
          if (7 < DAT_14004d978) {
            puVar11 = _DAT_14004d960;
          }
          FUN_140016110(local_1a8,puVar11,DAT_14004d970);
          lVar4 = local_1b8;
          puVar11 = &DAT_14004d8a8;
          if (7 < DAT_14004d8c0) {
            puVar11 = _DAT_14004d8a8;
          }
          ppppuVar12 = local_1c8;
          if (7 < local_1b0) {
            ppppuVar12 = (undefined8 ****)local_1c8[0];
          }
          bVar16 = true;
          if (local_1b8 == DAT_14004d8b8) {
            if (local_1b8 == 0) {
              bVar15 = false;
            }
            else {
              lVar9 = thunk_FUN_14001a4c0(ppppuVar12,puVar11,local_1b8);
              if (lVar9 == lVar4) {
                iVar10 = 0;
              }
              else {
                iVar10 = 1;
                if (*(ushort *)((longlong)ppppuVar12 + lVar9 * 2) < (ushort)puVar11[lVar9]) {
                  iVar10 = -1;
                }
              }
              bVar15 = iVar10 != 0;
            }
          }
          else {
            bVar15 = true;
          }
          if ((bVar15) || (iVar14 != DAT_14004d8a0)) {
            ppppuVar12 = local_1c8;
            if (7 < local_1b0) {
              ppppuVar12 = (undefined8 ****)local_1c8[0];
            }
            FUN_140018640(&DAT_14004d8a8,ppppuVar12,local_1b8);
            DAT_14004d8a0 = iVar14;
            (*(code *)0x8b0e7402c2f64108)(DAT_140050010,&DAT_140050050,0);
          }
          lVar4 = local_198;
          puVar13 = &DAT_14004d530;
          if (7 < DAT_14004d548) {
            puVar13 = DAT_14004d530;
          }
          ppppuVar12 = local_1a8;
          if (7 < local_190) {
            ppppuVar12 = (undefined8 ****)local_1a8[0];
          }
          if (local_198 == DAT_14004d540) {
            if (local_198 == 0) {
              bVar16 = false;
            }
            else {
              lVar9 = thunk_FUN_14001a4c0(ppppuVar12,puVar13,local_198);
              if (lVar9 == lVar4) {
                iVar14 = 0;
              }
              else {
                iVar14 = 1;
                if (*(ushort *)((longlong)ppppuVar12 + lVar9 * 2) <
                    *(ushort *)((longlong)puVar13 + lVar9 * 2)) {
                  iVar14 = -1;
                }
              }
              bVar16 = iVar14 != 0;
            }
          }
          if (bVar16) {
            ppppuVar12 = local_1a8;
            if (7 < local_190) {
              ppppuVar12 = (undefined8 ****)local_1a8[0];
            }
            FUN_140018640(&DAT_14004d530,ppppuVar12,local_198);
            (*(code *)0x8b0e7402c2f64108)(DAT_140050010,&DAT_1400500a0,0);
          }
          FUN_140014f00(local_1a8);
          FUN_140014f00(local_1c8);
          return;
        }
      }
    }
  }
  DAT_14004d91c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  FUN_14001a120(6);
}

