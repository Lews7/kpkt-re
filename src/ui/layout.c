/* layout.c
 * /* Window layout manager */
 *
 * Reconstructed from Ghidra decompilation of KOPacketLogger.exe
 * Themida/WinLicense protected — VM stubs marked as VM_CALL()
 */

#include "../include/types.h"
#include "../include/ui.h"
#include "../include/globals.h"
#include <string.h>
#include <stdio.h>

/* ════════════════════════════════════════════════════════════
 * ui_layout
 * Original: fn_14000bd70  (0x14000bd70)
 * ════════════════════════════════════════════════════════════ */

void ui_layout(void)



{

  bool bVar1;

  int iVar2;

  int iVar3;

  int iVar4;

  int iVar5;

  int iVar6;

  int iVar7;

  int iVar8;

  u32 uVar9;

  u64 uVar10;

  uint uVar11;

  int *piVar12;

  int *piVar13;

  char cVar14;

  int iVar15;

  char cVar16;

  u8 auStack_178 [32];

  int local_158;

  u32 local_150;

  char local_148;

  char local_147;

  int local_144;

  int local_140;

  int **local_138;

  u32 local_130;

  int local_12c;

  u64 **local_128;

  int local_120;

  int local_11c;

  int local_118;

  u32 local_110;

  u32 uStack_10c;

  u32 local_108;

  u32 local_100;

  u32 uStack_fc;

  u32 local_f8;

  u32 uStack_f4;

  u64 *local_e8;

  u64 *puStack_e0;

  u64 *local_d8;

  u64 *local_d0;

  u64 *local_c8;

  u64 *puStack_c0;

  u64 *local_b8;

  i64 lStack_b0;

  i64 local_a8;

  u32 *local_a0;

  u32 *local_98;

  u32 *puStack_90;

  int *local_88;

  int **local_80;

  int **local_78;

  int **ppiStack_70;

  u64 local_68;

  u64 local_60;

  u64 uStack_58;

  u64 local_50;

  

  local_50 = g_stack_cookie ^ (u64)auStack_178;

  iVar2 = VM_CALL()(0x1a,g_dpi_value,0x60);

  local_144 = iVar2;

  iVar3 = VM_CALL()(0xf,g_dpi_value,0x60);

  iVar8 = g_dat_140050064 + ((g_dat_14005006c - g_dat_140050064) - iVar2) / 2;

  local_120 = iVar8;

  local_118 = iVar3;

  local_140 = VM_CALL()(5,g_dpi_value,0x60);

  iVar4 = VM_CALL()(0x11,g_dpi_value,0x60);

  iVar6 = g_dat_140050068;

  iVar5 = VM_CALL()(0x96,g_dpi_value,0x60);

  iVar15 = iVar6 - iVar5;

  _DAT_1400500b8 = iVar6;

  g_dat_1400500bc = iVar2 + iVar8;

  g_dat_1400500b0 = iVar15;

  g_dat_1400500b4 = iVar8;

  iVar6 = VM_CALL()(0x24,g_dpi_value,0x60);

  iVar7 = VM_CALL()(0x1c,g_dpi_value,0x60);

  local_11c = (iVar2 - iVar3) / 2;

  local_150 = 1;

  local_158 = iVar3;

  VM_CALL()(g_toolbar,g_dat_1400500b0 + iVar7,local_11c + iVar8,iVar5 - iVar6)

  ;

  iVar6 = VM_CALL()(8,g_dpi_value,0x60);

  iVar15 = iVar15 - iVar6;

  piVar12 = &g_toolbar_buttons;

  do {

    if (*piVar12 == 0x3ef) {

      iVar6 = fn_140002ac0(*(u64 *)(piVar12 + 4),(short)piVar12[6]);

      if (*(i64 *)(piVar12 + 2) != 0) {

        VM_CALL()(*(i64 *)(piVar12 + 2),5);

        local_150 = 1;

        local_158 = iVar2;

        VM_CALL()(*(u64 *)(piVar12 + 2),iVar15 - iVar6,iVar8,iVar6);

      }

      iVar15 = iVar15 - (local_140 + iVar6);

      break;

    }

    piVar12 = piVar12 + 0xc;

  } while (piVar12 != &TOOLBAR_END);

  piVar12 = &g_toolbar_buttons;

  do {

    if (*piVar12 == 0x3f0) {

      iVar6 = fn_140002ac0(*(u64 *)(piVar12 + 4),(short)piVar12[6]);

      if (*(i64 *)(piVar12 + 2) != 0) {

        VM_CALL()(*(i64 *)(piVar12 + 2),5);

        local_150 = 1;

        local_158 = iVar2;

        VM_CALL()(*(u64 *)(piVar12 + 2),iVar15 - iVar6,iVar8,iVar6);

      }

      iVar15 = iVar15 - iVar6;

      break;

    }

    piVar12 = piVar12 + 0xc;

  } while (piVar12 != &TOOLBAR_END);

  local_12c = iVar15 - iVar4;

  local_78 = (int **)0x0;

  ppiStack_70 = (int **)0x0;

  local_68 = 0;

  local_100 = 0x3e9;

  uStack_fc = 0x3ea;

  local_e8 = (u64 *)0x0;

  puStack_e0 = (u64 *)0x0;

  local_d8 = (u64 *)0x0;

  local_e8 = (u64 *)malloc(8);

  puStack_e0 = local_e8 + 1;

  *local_e8 = (((u64)(uStack_fc) << 32) | (u32)(local_100));

  local_f8 = 0x3eb;

  uStack_f4 = 0x3ec;

  local_d0 = (u64 *)0x0;

  local_c8 = (u64 *)0x0;

  puStack_c0 = (u64 *)0x0;

  local_d8 = puStack_e0;

  local_d0 = (u64 *)malloc(8);

  local_c8 = local_d0 + 1;

  *local_d0 = (((u64)(uStack_f4) << 32) | (u32)(local_f8));

  local_110 = 0x3ed;

  uStack_10c = 0x3ee;

  local_108 = 0x3f6;

  local_b8 = (u64 *)0x0;

  lStack_b0 = 0;

  local_a8 = 0;

  puStack_c0 = local_c8;

  local_b8 = (u64 *)malloc(0xc);

  lStack_b0 = (i64)local_b8 + 0xc;

  *local_b8 = (((u64)(uStack_10c) << 32) | (u32)(local_110));

  *(u32 *)(local_b8 + 1) = local_108;

  local_130 = 0x3f7;

  local_a0 = (u32 *)0x0;

  local_98 = (u32 *)0x0;

  puStack_90 = (u32 *)0x0;

  local_a8 = lStack_b0;

  local_a0 = (u32 *)malloc(4);

  local_98 = local_a0 + 1;

  *local_a0 = local_130;

  local_78 = (int **)0x0;

  ppiStack_70 = (int **)0x0;

  local_68 = 0;

  local_138 = &local_88;

  local_128 = &local_e8;

  puStack_90 = local_98;

  fn_140015830(&local_78,4,&local_128,&local_138);

  array_cleanup(&local_e8,0x18,4,fn_140014660);

  if (g_dat_14004ff70 != g_dat_14004ff78) {

    g_dat_14004ff78 = g_dat_14004ff70;

  }

  cVar16 = '\0';

  local_148 = '\0';

  cVar14 = '\0';

  local_147 = '\0';

  local_138 = local_78;

  local_80 = ppiStack_70;

  iVar8 = g_dat_140050060;

  if (local_78 != ppiStack_70) {

    do {

      bVar1 = false;

      local_88 = local_138[1];

      piVar12 = *local_138;

      if (piVar12 != local_88) {

        do {

          piVar13 = &g_toolbar_buttons;

          do {

            if (*piVar13 == *piVar12) {

              if (*(i64 *)(piVar13 + 2) != 0) {

                if (((char)piVar13[10] == '\0') || (cVar14 != '\0')) {

                  VM_CALL()(*(i64 *)(piVar13 + 2),0);

                }

                else {

                  iVar6 = fn_140002ac0(*(u64 *)(piVar13 + 4));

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

                    VM_CALL()(*(u64 *)(piVar13 + 2));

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

                      local_128 = (u64 **)(((u64)(local_128._4_4_) << 32) | (u32)(iVar3));

                      if (g_dat_14004ff78 == g_dat_14004ff80) {

                        fn_140017170(iVar3,g_dat_14004ff78,&local_128);

                      }

                      else {

                        *g_dat_14004ff78 = iVar3;

                        g_dat_14004ff78 = g_dat_14004ff78 + 1;

                      }

                    }

                    if (*(i64 *)(piVar13 + 2) != 0) {

                      VM_CALL()(*(i64 *)(piVar13 + 2),5);

                      local_150 = 1;

                      local_158 = local_144;

                      VM_CALL()

                                (*(u64 *)(piVar13 + 2),iVar2 + iVar8,local_120,iVar6);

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

          } while (piVar13 != &TOOLBAR_END);

          piVar12 = piVar12 + 1;

        } while (piVar12 != local_88);

      }

      local_138 = local_138 + 3;

    } while (local_138 != local_80);

  }

  piVar13 = &g_toolbar_buttons;

  iVar8 = VM_CALL()(1,g_dpi_value,0x60);

  iVar6 = (g_dat_140050078 + iVar8 * -2) - g_dat_140050070;

  iVar2 = (g_dat_14005007c + iVar8 * -2) - g_dat_140050074;

  local_150 = 1;

  local_158 = iVar2;

  VM_CALL()(g_dat_140050018,g_dat_140050070 + iVar8,iVar8 + g_dat_140050074,iVar6);

  uVar9 = VM_CALL()(0xd,g_dpi_value,0x60);

  local_158 = VM_CALL()(0xd,g_dpi_value,0x60);

  local_150 = uVar9;

  uVar10 = VM_CALL()(0,0,iVar6 + 1,iVar2 + 1);

  VM_CALL()(g_dat_140050018,uVar10,1);

  iVar8 = g_dat_140050094 + ((g_dat_14005009c - g_dat_140050094) - local_144) / 2;

  piVar12 = &g_toolbar_buttons;

  do {

    if (*piVar12 == 0x3f4) goto label_14000c3e3;

    piVar12 = piVar12 + 0xc;

  } while (piVar12 != &TOOLBAR_END);

  piVar12 = (int *)0x0;

label_14000c3e3:

  do {

    if (*piVar13 == 0x3f5) goto label_14000c3f8;

    piVar13 = piVar13 + 0xc;

  } while (piVar13 != &TOOLBAR_END);

  piVar13 = (int *)0x0;

label_14000c3f8:

  if (piVar12 == (int *)0x0) {

    iVar6 = 0;

  }

  else {

    iVar6 = fn_140002ac0(*(u64 *)(piVar12 + 4),(short)piVar12[6]);

  }

  if (piVar13 == (int *)0x0) {

    iVar2 = 0;

  }

  else {

    iVar2 = fn_140002ac0(*(u64 *)(piVar13 + 4),(short)piVar13[6]);

  }

  iVar3 = VM_CALL()(8,g_dpi_value,0x60);

  iVar3 = (g_dat_140050098 - iVar3) - iVar6;

  iVar4 = (iVar3 - iVar2) - local_140;

  if ((piVar12 != (int *)0x0) && (*(i64 *)(piVar12 + 2) != 0)) {

    VM_CALL()(*(i64 *)(piVar12 + 2),5);

    local_150 = 1;

    local_158 = local_144;

    VM_CALL()(*(u64 *)(piVar12 + 2),iVar3,iVar8,iVar6);

  }

  if ((piVar13 != (int *)0x0) && (*(i64 *)(piVar13 + 2) != 0)) {

    VM_CALL()(*(i64 *)(piVar13 + 2),5);

    local_150 = 1;

    local_158 = local_144;

    VM_CALL()(*(u64 *)(piVar13 + 2),iVar4,iVar8,iVar2);

  }

  iVar3 = VM_CALL()(0x3c,g_dpi_value,0x60);

  iVar3 = g_dat_140050090 + iVar3;

  iVar6 = VM_CALL()(0xc,g_dpi_value,0x60);

  iVar6 = (iVar4 - iVar3) - iVar6;

  iVar2 = (iVar6 * 3) / 5;

  iVar5 = VM_CALL()(0x118,g_dpi_value,0x60);

  if (iVar5 <= iVar2) {

    iVar6 = iVar2;

  }

  g_dat_1400500c8 = iVar6 + iVar3;

  _DAT_1400500cc = local_144 + iVar8;

  _DAT_1400500c0 = iVar3;

  _DAT_1400500c4 = iVar8;

  iVar2 = VM_CALL()(0x12,g_dpi_value,0x60);

  iVar5 = VM_CALL()(9,g_dpi_value,0x60);

  local_150 = 1;

  local_158 = local_118;

  VM_CALL()(g_input_field,iVar5 + iVar3,local_11c + iVar8,iVar6 - iVar2);

  iVar6 = VM_CALL()(0xc,g_dpi_value,0x60);

  iVar8 = g_dat_140050094;

  iVar6 = g_dat_1400500c8 + iVar6;

  iVar2 = VM_CALL()(0xc,g_dpi_value,0x60);

  g_dat_1400500d8 = iVar4 - iVar2;

  g_dat_1400500d4 = iVar8;

  g_dat_1400500dc = g_dat_14005009c;

  local_60 = 0;

  uStack_58 = 0;

  g_dat_1400500d0 = iVar6;

  VM_CALL()(g_dat_140050018,&local_60);

  iVar6 = 0;

  iVar8 = 0;

  do {

    iVar2 = VM_CALL()(g_dat_140050018,0x101d,iVar8,0);

    iVar6 = iVar6 + iVar2;

    iVar8 = iVar8 + 1;

  } while (iVar8 < 7);

  iVar8 = VM_CALL()(4,g_dpi_value,0x60);

  uVar11 = ((int)uStack_58 - iVar8) - iVar6;

  iVar8 = VM_CALL()(0xa0,g_dpi_value,0x60);

  if ((int)uVar11 < iVar8) {

    uVar11 = VM_CALL()(0xa0,g_dpi_value,0x60);

  }

  VM_CALL()(g_dat_140050018,0x101e,7,uVar11 & 0xffff);

  fn_1400163d0(&local_78);

  return;

}

