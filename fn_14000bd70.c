
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14000bd70(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  char cVar14;
  int iVar15;
  char cVar16;
  undefined1 auStack_178 [32];
  int local_158;
  undefined4 local_150;
  char local_148;
  char local_147;
  int local_144;
  int local_140;
  int **local_138;
  undefined4 local_130;
  int local_12c;
  undefined8 **local_128;
  int local_120;
  int local_11c;
  int local_118;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 local_108;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined8 *local_e8;
  undefined8 *puStack_e0;
  undefined8 *local_d8;
  undefined8 *local_d0;
  undefined8 *local_c8;
  undefined8 *puStack_c0;
  undefined8 *local_b8;
  longlong lStack_b0;
  longlong local_a8;
  undefined4 *local_a0;
  undefined4 *local_98;
  undefined4 *puStack_90;
  int *local_88;
  int **local_80;
  int **local_78;
  int **ppiStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  ulonglong local_50;
  
  local_50 = DAT_14004ca80 ^ (ulonglong)auStack_178;
  iVar2 = (*(code *)0x894c60246c894c28)(0x1a,DAT_14004d510,0x60);
  local_144 = iVar2;
  iVar3 = (*(code *)0x894c60246c894c28)(0xf,DAT_14004d510,0x60);
  iVar8 = DAT_140050064 + ((DAT_14005006c - DAT_140050064) - iVar2) / 2;
  local_120 = iVar8;
  local_118 = iVar3;
  local_140 = (*(code *)0x894c60246c894c28)(5,DAT_14004d510,0x60);
  iVar4 = (*(code *)0x894c60246c894c28)(0x11,DAT_14004d510,0x60);
  iVar6 = DAT_140050068;
  iVar5 = (*(code *)0x894c60246c894c28)(0x96,DAT_14004d510,0x60);
  iVar15 = iVar6 - iVar5;
  _DAT_1400500b8 = iVar6;
  DAT_1400500bc = iVar2 + iVar8;
  DAT_1400500b0 = iVar15;
  DAT_1400500b4 = iVar8;
  iVar6 = (*(code *)0x894c60246c894c28)(0x24,DAT_14004d510,0x60);
  iVar7 = (*(code *)0x894c60246c894c28)(0x1c,DAT_14004d510,0x60);
  local_11c = (iVar2 - iVar3) / 2;
  local_150 = 1;
  local_158 = iVar3;
  (*(code *)0xc0570fc033fffe13)(DAT_140050040,DAT_1400500b0 + iVar7,local_11c + iVar8,iVar5 - iVar6)
  ;
  iVar6 = (*(code *)0x894c60246c894c28)(8,DAT_14004d510,0x60);
  iVar15 = iVar15 - iVar6;
  piVar12 = &DAT_14004d5a0;
  do {
    if (*piVar12 == 0x3ef) {
      iVar6 = FUN_140002ac0(*(undefined8 *)(piVar12 + 4),(short)piVar12[6]);
      if (*(longlong *)(piVar12 + 2) != 0) {
        (*(code *)0x40c7ffffd71ae878)(*(longlong *)(piVar12 + 2),5);
        local_150 = 1;
        local_158 = iVar2;
        (*(code *)0xc0570fc033fffe13)(*(undefined8 *)(piVar12 + 2),iVar15 - iVar6,iVar8,iVar6);
      }
      iVar15 = iVar15 - (local_140 + iVar6);
      break;
    }
    piVar12 = piVar12 + 0xc;
  } while (piVar12 != &DAT_14004d8a0);
  piVar12 = &DAT_14004d5a0;
  do {
    if (*piVar12 == 0x3f0) {
      iVar6 = FUN_140002ac0(*(undefined8 *)(piVar12 + 4),(short)piVar12[6]);
      if (*(longlong *)(piVar12 + 2) != 0) {
        (*(code *)0x40c7ffffd71ae878)(*(longlong *)(piVar12 + 2),5);
        local_150 = 1;
        local_158 = iVar2;
        (*(code *)0xc0570fc033fffe13)(*(undefined8 *)(piVar12 + 2),iVar15 - iVar6,iVar8,iVar6);
      }
      iVar15 = iVar15 - iVar6;
      break;
    }
    piVar12 = piVar12 + 0xc;
  } while (piVar12 != &DAT_14004d8a0);
  local_12c = iVar15 - iVar4;
  local_78 = (int **)0x0;
  ppiStack_70 = (int **)0x0;
  local_68 = 0;
  local_100 = 0x3e9;
  uStack_fc = 0x3ea;
  local_e8 = (undefined8 *)0x0;
  puStack_e0 = (undefined8 *)0x0;
  local_d8 = (undefined8 *)0x0;
  local_e8 = (undefined8 *)FUN_14001ac60(8);
  puStack_e0 = local_e8 + 1;
  *local_e8 = CONCAT44(uStack_fc,local_100);
  local_f8 = 0x3eb;
  uStack_f4 = 0x3ec;
  local_d0 = (undefined8 *)0x0;
  local_c8 = (undefined8 *)0x0;
  puStack_c0 = (undefined8 *)0x0;
  local_d8 = puStack_e0;
  local_d0 = (undefined8 *)FUN_14001ac60(8);
  local_c8 = local_d0 + 1;
  *local_d0 = CONCAT44(uStack_f4,local_f8);
  local_110 = 0x3ed;
  uStack_10c = 0x3ee;
  local_108 = 0x3f6;
  local_b8 = (undefined8 *)0x0;
  lStack_b0 = 0;
  local_a8 = 0;
  puStack_c0 = local_c8;
  local_b8 = (undefined8 *)FUN_14001ac60(0xc);
  lStack_b0 = (longlong)local_b8 + 0xc;
  *local_b8 = CONCAT44(uStack_10c,local_110);
  *(undefined4 *)(local_b8 + 1) = local_108;
  local_130 = 0x3f7;
  local_a0 = (undefined4 *)0x0;
  local_98 = (undefined4 *)0x0;
  puStack_90 = (undefined4 *)0x0;
  local_a8 = lStack_b0;
  local_a0 = (undefined4 *)FUN_14001ac60(4);
  local_98 = local_a0 + 1;
  *local_a0 = local_130;
  local_78 = (int **)0x0;
  ppiStack_70 = (int **)0x0;
  local_68 = 0;
  local_138 = &local_88;
  local_128 = &local_e8;
  puStack_90 = local_98;
  FUN_140015830(&local_78,4,&local_128,&local_138);
  FUN_14001acb0(&local_e8,0x18,4,FUN_140014660);
  if (DAT_14004ff70 != DAT_14004ff78) {
    DAT_14004ff78 = DAT_14004ff70;
  }
  cVar16 = '\0';
  local_148 = '\0';
  cVar14 = '\0';
  local_147 = '\0';
  local_138 = local_78;
  local_80 = ppiStack_70;
  iVar8 = DAT_140050060;
  if (local_78 != ppiStack_70) {
    do {
      bVar1 = false;
      local_88 = local_138[1];
      piVar12 = *local_138;
      if (piVar12 != local_88) {
        do {
          piVar13 = &DAT_14004d5a0;
          do {
            if (*piVar13 == *piVar12) {
              if (*(longlong *)(piVar13 + 2) != 0) {
                if (((char)piVar13[10] == '\0') || (cVar14 != '\0')) {
                  (*(code *)0x40c7ffffd71ae878)(*(longlong *)(piVar13 + 2),0);
                }
                else {
                  iVar6 = FUN_140002ac0(*(undefined8 *)(piVar13 + 4));
                  if (cVar16 == '\0') {
                    iVar2 = 0;
                  }
                  else {
                    iVar2 = iVar4;
                    if (bVar1) {
                      iVar2 = local_140;
                    }
                  }
                  if (local_12c < iVar6 + iVar2 + iVar8) {
                    local_147 = '\x01';
                    (*(code *)0x40c7ffffd71ae878)(*(undefined8 *)(piVar13 + 2));
                    cVar14 = '\x01';
                    cVar16 = local_148;
                  }
                  else {
                    if ((local_148 != '\0') && (!bVar1)) {
                      iVar3 = iVar4;
                      if (iVar4 < 0) {
                        iVar3 = iVar4 + 1;
                      }
                      iVar3 = (iVar3 >> 1) + iVar8;
                      local_128 = (undefined8 **)CONCAT44(local_128._4_4_,iVar3);
                      if (DAT_14004ff78 == DAT_14004ff80) {
                        FUN_140017170(iVar3,DAT_14004ff78,&local_128);
                      }
                      else {
                        *DAT_14004ff78 = iVar3;
                        DAT_14004ff78 = DAT_14004ff78 + 1;
                      }
                    }
                    if (*(longlong *)(piVar13 + 2) != 0) {
                      (*(code *)0x40c7ffffd71ae878)(*(longlong *)(piVar13 + 2),5);
                      local_150 = 1;
                      local_158 = local_144;
                      (*(code *)0xc0570fc033fffe13)
                                (*(undefined8 *)(piVar13 + 2),iVar2 + iVar8,local_120,iVar6);
                    }
                    iVar8 = iVar6 + iVar2 + iVar8;
                    cVar16 = '\x01';
                    local_148 = '\x01';
                    bVar1 = true;
                    cVar14 = local_147;
                  }
                }
              }
              break;
            }
            piVar13 = piVar13 + 0xc;
          } while (piVar13 != &DAT_14004d8a0);
          piVar12 = piVar12 + 1;
        } while (piVar12 != local_88);
      }
      local_138 = local_138 + 3;
    } while (local_138 != local_80);
  }
  piVar13 = &DAT_14004d5a0;
  iVar8 = (*(code *)0x894c60246c894c28)(1,DAT_14004d510,0x60);
  iVar6 = (DAT_140050078 + iVar8 * -2) - DAT_140050070;
  iVar2 = (DAT_14005007c + iVar8 * -2) - DAT_140050074;
  local_150 = 1;
  local_158 = iVar2;
  (*(code *)0xc0570fc033fffe13)(DAT_140050018,DAT_140050070 + iVar8,iVar8 + DAT_140050074,iVar6);
  uVar9 = (*(code *)0x894c60246c894c28)(0xd,DAT_14004d510,0x60);
  local_158 = (*(code *)0x894c60246c894c28)(0xd,DAT_14004d510,0x60);
  local_150 = uVar9;
  uVar10 = (*(code *)0x4858247489485077)(0,0,iVar6 + 1,iVar2 + 1);
  (*(code *)0xffffd2a8e8284e8b)(DAT_140050018,uVar10,1);
  iVar8 = DAT_140050094 + ((DAT_14005009c - DAT_140050094) - local_144) / 2;
  piVar12 = &DAT_14004d5a0;
  do {
    if (*piVar12 == 0x3f4) goto LAB_14000c3e3;
    piVar12 = piVar12 + 0xc;
  } while (piVar12 != &DAT_14004d8a0);
  piVar12 = (int *)0x0;
LAB_14000c3e3:
  do {
    if (*piVar13 == 0x3f5) goto LAB_14000c3f8;
    piVar13 = piVar13 + 0xc;
  } while (piVar13 != &DAT_14004d8a0);
  piVar13 = (int *)0x0;
LAB_14000c3f8:
  if (piVar12 == (int *)0x0) {
    iVar6 = 0;
  }
  else {
    iVar6 = FUN_140002ac0(*(undefined8 *)(piVar12 + 4),(short)piVar12[6]);
  }
  if (piVar13 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_140002ac0(*(undefined8 *)(piVar13 + 4),(short)piVar13[6]);
  }
  iVar3 = (*(code *)0x894c60246c894c28)(8,DAT_14004d510,0x60);
  iVar3 = (DAT_140050098 - iVar3) - iVar6;
  iVar4 = (iVar3 - iVar2) - local_140;
  if ((piVar12 != (int *)0x0) && (*(longlong *)(piVar12 + 2) != 0)) {
    (*(code *)0x40c7ffffd71ae878)(*(longlong *)(piVar12 + 2),5);
    local_150 = 1;
    local_158 = local_144;
    (*(code *)0xc0570fc033fffe13)(*(undefined8 *)(piVar12 + 2),iVar3,iVar8,iVar6);
  }
  if ((piVar13 != (int *)0x0) && (*(longlong *)(piVar13 + 2) != 0)) {
    (*(code *)0x40c7ffffd71ae878)(*(longlong *)(piVar13 + 2),5);
    local_150 = 1;
    local_158 = local_144;
    (*(code *)0xc0570fc033fffe13)(*(undefined8 *)(piVar13 + 2),iVar4,iVar8,iVar2);
  }
  iVar3 = (*(code *)0x894c60246c894c28)(0x3c,DAT_14004d510,0x60);
  iVar3 = DAT_140050090 + iVar3;
  iVar6 = (*(code *)0x894c60246c894c28)(0xc,DAT_14004d510,0x60);
  iVar6 = (iVar4 - iVar3) - iVar6;
  iVar2 = (iVar6 * 3) / 5;
  iVar5 = (*(code *)0x894c60246c894c28)(0x118,DAT_14004d510,0x60);
  if (iVar5 <= iVar2) {
    iVar6 = iVar2;
  }
  DAT_1400500c8 = iVar6 + iVar3;
  _DAT_1400500cc = local_144 + iVar8;
  _DAT_1400500c0 = iVar3;
  _DAT_1400500c4 = iVar8;
  iVar2 = (*(code *)0x894c60246c894c28)(0x12,DAT_14004d510,0x60);
  iVar5 = (*(code *)0x894c60246c894c28)(9,DAT_14004d510,0x60);
  local_150 = 1;
  local_158 = local_118;
  (*(code *)0xc0570fc033fffe13)(DAT_14004fff8,iVar5 + iVar3,local_11c + iVar8,iVar6 - iVar2);
  iVar6 = (*(code *)0x894c60246c894c28)(0xc,DAT_14004d510,0x60);
  iVar8 = DAT_140050094;
  iVar6 = DAT_1400500c8 + iVar6;
  iVar2 = (*(code *)0x894c60246c894c28)(0xc,DAT_14004d510,0x60);
  DAT_1400500d8 = iVar4 - iVar2;
  DAT_1400500d4 = iVar8;
  DAT_1400500dc = DAT_14005009c;
  local_60 = 0;
  uStack_58 = 0;
  DAT_1400500d0 = iVar6;
  (*(code *)0x4a0fe1830ab60f28)(DAT_140050018,&local_60);
  iVar6 = 0;
  iVar8 = 0;
  do {
    iVar2 = (*(code *)0xe820788948ffffd7)(DAT_140050018,0x101d,iVar8,0);
    iVar6 = iVar6 + iVar2;
    iVar8 = iVar8 + 1;
  } while (iVar8 < 7);
  iVar8 = (*(code *)0x894c60246c894c28)(4,DAT_14004d510,0x60);
  uVar11 = ((int)uStack_58 - iVar8) - iVar6;
  iVar8 = (*(code *)0x894c60246c894c28)(0xa0,DAT_14004d510,0x60);
  if ((int)uVar11 < iVar8) {
    uVar11 = (*(code *)0x894c60246c894c28)(0xa0,DAT_14004d510,0x60);
  }
  (*(code *)0xe820788948ffffd7)(DAT_140050018,0x101e,7,uVar11 & 0xffff);
  FUN_1400163d0(&local_78);
  return;
}

