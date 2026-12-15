/* detail.c
 * /* Detail view sub-components */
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
 * ui_filter_panel
 * Original: fn_14000f910  (0x14000f910)
 * ════════════════════════════════════════════════════════════ */

// KOPacketLogger function at 0x14000f910








void ui_filter_panel(u64 param_1)



{

  int iVar1;

  u64 uVar2;

  int iVar3;

  int iVar4;

  u32 uVar5;

  u32 uVar6;

  u32 uVar7;

  i64 lVar8;

  u64 uVar9;

  uint uVar10;

  short *psVar11;

  u8 auStack_a8 [32];

  u64 local_88;

  float local_80;

  uint local_68;

  int local_64;

  u32 local_60;

  u32 local_5c;

  u64 local_58;

  int local_50;

  u32 local_4c;

  int local_48;

  u32 local_44;

  int local_40;

  u32 local_3c;

  u64 local_38;

  

  local_38 = g_stack_cookie ^ (u64)auStack_a8;

  fn_14000db20(param_1,&g_dat_140050090);

  iVar1 = g_dat_140050090;

  local_58._4_4_ = g_dat_140050094;

  local_4c = g_dat_14005009c;

  iVar3 = VM_CALL()(0xe,g_dpi_value,0x60);

  local_58 = (((u64)(local_58._4_4_) << 32) | (u32)(iVar1 + iVar3));

  local_50 = VM_CALL()(0x2c,g_dpi_value,0x60);

  local_80 = 2.92031e-42;

  local_50 = local_50 + iVar1 + iVar3;

  local_88 = g_dat_14004eab8;

  fn_1400025d0(param_1,&local_58,&g_dat_1400445b8,0xada098);

  lVar8 = VM_CALL()();

  fn_14000dc10(param_1,&g_dat_1400500c0,lVar8 == g_input_field);

  iVar3 = g_dat_1400500d8;

  iVar1 = g_dat_1400500d0;

  if ((g_dat_14004d588 != 0) && (g_dat_1400500d0 < g_dat_1400500d8)) {

    uVar10 = 0x80de4a;

    if (g_ui_state != '\0') {

      uVar10 = 0x7171f8;

    }

    local_5c = g_dat_1400500dc;

    local_60 = g_dat_1400500d4;

    local_68 = uVar10;

    iVar4 = VM_CALL()(6,g_dpi_value,0x60);

    local_58 = 0;

    local_64 = iVar4;

    VM_CALL()(param_1,&local_58);

    uVar9 = local_58;

    VM_CALL()(local_58,5);

    VM_CALL()(uVar9,4);

    VM_CALL()(uVar9,5);

    local_58 = 0;

    VM_CALL()

              ((uVar10 & 0xff | 0xffffff00) << 0x10 | uVar10 & 0xff00 | uVar10 >> 0x10,&local_58);

    uVar2 = local_58;

    local_80 = (float)iVar4;

    local_88._0_4_ = local_80;

    VM_CALL()(uVar9,local_58);

    VM_CALL()(uVar2);

    VM_CALL()(uVar9);

    uVar5 = VM_CALL()(8,g_dpi_value,0x60);

    local_58 = (((u64)(local_58._4_4_) << 32) | (u32)(uVar5));

    if (g_dat_14004d590 < 8) {

      psVar11 = &g_dat_14004d578;

    }

    else {

      psVar11 = _DAT_14004d578;

      if (_DAT_14004d578 == (short *)0x0) {

        return;

      }

    }

    if (*psVar11 != 0) {

      uVar9 = VM_CALL()(param_1,g_dat_14004eaf0);

      uVar5 = VM_CALL()(param_1,1);

      uVar6 = VM_CALL()(param_1,local_68);

      uVar7 = VM_CALL()(param_1,0);

      local_40 = iVar3;

      local_48 = (int)local_58 + iVar1 + local_64;

      local_44 = local_60;

      local_3c = local_5c;

      local_88 = (((u64)(local_88._4_4_) << 32) | (u32)(0x8824));

      VM_CALL()(param_1,psVar11,0xffffffff,&local_48);

      VM_CALL()(param_1,uVar7);

      VM_CALL()(param_1,uVar6);

      VM_CALL()(param_1,uVar5);

      VM_CALL()(param_1,uVar9);

    }

  }

  return;

}


/* ════════════════════════════════════════════════════════════
 * ui_resize_handler
 * Original: fn_14000fc90  (0x14000fc90)
 * ════════════════════════════════════════════════════════════ */

// KOPacketLogger function at 0x14000fc90








void ui_resize_handler(u64 param_1)



{

  uint uVar1;

  short *psVar2;

  u16 *puVar3;

  u16 *puVar4;

  u32 uVar5;

  int iVar6;

  int iVar7;

  int iVar8;

  u32 uVar9;

  u32 uVar10;

  u32 uVar11;

  u32 uVar12;

  u32 uVar13;

  u64 uVar14;

  u64 uVar15;

  u16 **ppuVar16;

  float fVar17;

  u8 auStack_178 [32];

  float local_158;

  float local_150;

  int local_148;

  u64 local_140;

  u16 **local_138;

  u16 *local_128;

  u32 local_120;

  u32 local_11c;

  undefined *local_118;

  u32 local_110;

  u32 local_10c;

  undefined *local_108;

  u32 local_100;

  u32 local_fc;

  undefined *local_f8;

  int local_f0;

  u32 local_ec;

  u16 *local_e8;

  int local_e0;

  u32 local_dc;

  u32 local_d8;

  u32 local_d4;

  short *local_d0;

  int local_c8;

  u32 local_c4;

  u32 local_c0;

  u32 local_bc;

  u64 local_b8;

  u32 local_b0;

  u32 local_ac;

  u32 local_a8;

  u32 local_a4;

  short local_98 [32];

  u64 local_58;

  

  local_58 = g_stack_cookie ^ (u64)auStack_178;

  local_e0 = g_dat_1400500a0;

  local_dc = g_dat_1400500a4;

  local_d8 = g_dat_1400500a8;

  local_d4 = g_dat_1400500ac;

  local_140 = param_1;

  uVar14 = VM_CALL()(0x15110f);

  VM_CALL()(param_1,&local_e0,uVar14);

  VM_CALL()(uVar14);

  local_128 = &g_dat_1400445c8;

  iVar6 = mutex_lock(&g_packet_table_lock);

  uVar12 = g_dat_14004d948;

  if (iVar6 == 0) {

    if (g_dat_14004d91c != 0x7fffffff) {

      mutex_unlock(&g_packet_table_lock);

      local_120 = uVar12;

      local_118 = &g_dat_1400445d8;

      local_11c = 0xffb26e;

      iVar6 = mutex_lock(&g_packet_table_lock);

      uVar12 = g_dat_14004d94c;

      if (iVar6 != 0) goto label_1400103ff;

      if (g_dat_14004d91c != 0x7fffffff) {

        mutex_unlock(&g_packet_table_lock);

        local_110 = uVar12;

        local_108 = &g_dat_1400445e8;

        local_10c = 0x4ab0fb;

        iVar6 = mutex_lock(&g_packet_table_lock);

        uVar12 = g_dat_14004d950;

        if (iVar6 != 0) goto label_1400103ff;

        if (g_dat_14004d91c != 0x7fffffff) {

          mutex_unlock(&g_packet_table_lock);

          local_100 = uVar12;

          local_f8 = &g_dat_140044600;

          local_fc = 0x7a6c64;

          iVar7 = mutex_lock(&g_packet_table_lock);

          iVar6 = g_dat_14004d954;

          if (iVar7 != 0) goto label_1400103ff;

          if (g_dat_14004d91c != 0x7fffffff) {

            mutex_unlock(&g_packet_table_lock);

            local_f0 = g_dat_14004fe90;

            if (g_connected_mode_flag != '\0') {

              local_f0 = g_dat_14004fc70;

            }

            local_f0 = local_f0 + iVar6;

            local_ec = 0x7171f8;

            iVar6 = VM_CALL()(2,g_dpi_value,0x60);

            iVar6 = iVar6 + local_e0;

            local_148 = VM_CALL()(5,g_dpi_value,0x60);

            ppuVar16 = &local_128;

            fVar17 = (float)local_148;

            do {

              iVar7 = local_148;

              local_e8 = (u16 *)0x0;

              local_138 = ppuVar16;

              VM_CALL()(param_1,&local_e8);

              puVar3 = local_e8;

              VM_CALL()(local_e8,5);

              VM_CALL()(puVar3,4);

              VM_CALL()(puVar3,5);

              uVar1 = *(uint *)((i64)ppuVar16 + 0xc);

              local_e8 = (u16 *)0x0;

              VM_CALL()

                        (uVar1 >> 0x10 & 0xff | (uVar1 & 0xff | 0xffffff00) << 0x10 | uVar1 & 0xff00

                         ,&local_e8);

              puVar4 = local_e8;

              local_158 = fVar17;

              local_150 = fVar17;

              VM_CALL()(puVar3,local_e8);

              VM_CALL()(puVar4);

              VM_CALL()(puVar3);

              iVar8 = VM_CALL()(6,g_dpi_value,0x60);

              uVar5 = local_d4;

              uVar13 = local_d8;

              uVar12 = local_dc;

              uVar14 = local_140;

              iVar6 = iVar7 + iVar8 + iVar6;

              local_e8 = (u16 *)(((u64)(local_e8._4_4_) << 32) | (u32)(iVar6));

              if ((*ppuVar16 == (short *)0x0) || (**ppuVar16 == 0)) {

label_1400100fb:

                iVar7 = 0;

              }

              else {

                uVar15 = VM_CALL()(local_140,g_dat_14004eaf0);

                uVar9 = VM_CALL()(uVar14,1);

                uVar10 = VM_CALL()(uVar14,0x7a6c64);

                uVar11 = VM_CALL()(uVar14,0);

                ppuVar16 = local_138;

                param_1 = local_140;

                local_a4 = uVar5;

                local_ac = uVar12;

                local_a8 = uVar13;

                psVar2 = *local_138;

                local_b0 = (int)local_e8;

                local_158 = 2.92031e-42;

                VM_CALL()(local_140,psVar2,0xffffffff,&local_b0);

                VM_CALL()(param_1,uVar11);

                VM_CALL()(param_1,uVar10);

                VM_CALL()(param_1,uVar9);

                VM_CALL()(param_1,uVar15);

                iVar6 = (int)local_e8;

                if (*psVar2 == 0) goto label_1400100fb;

                uVar14 = VM_CALL()(param_1,g_dat_14004eaf0);

                uVar12 = VM_CALL()(param_1,0);

                local_b8 = 0;

                uVar13 = VM_CALL()(psVar2);

                VM_CALL()(param_1,psVar2,uVar13,&local_b8);

                VM_CALL()(param_1,uVar12);

                VM_CALL()(param_1,uVar14);

                iVar7 = (int)local_b8;

              }

              iVar8 = VM_CALL()(5,g_dpi_value,0x60);

              iVar6 = iVar6 + iVar8 + iVar7;

              local_e8 = (u16 *)(((u64)(local_e8._4_4_) << 32) | (u32)(iVar6));

              snwprintf(local_98,0x20,&g_dat_14004460c,*(u32 *)(ppuVar16 + 1));

              uVar5 = local_d4;

              uVar13 = local_d8;

              uVar12 = local_dc;

              uVar14 = local_140;

              if (local_98[0] == 0) {

label_14001026b:

                iVar7 = 0;

              }

              else {

                uVar15 = VM_CALL()(local_140,g_dat_14004eaf0);

                uVar9 = VM_CALL()(uVar14,1);

                uVar10 = VM_CALL()(uVar14,0xada098);

                uVar11 = VM_CALL()(uVar14,0);

                param_1 = local_140;

                local_c4 = uVar12;

                local_c0 = uVar13;

                local_c8 = (int)local_e8;

                local_bc = uVar5;

                local_158 = 2.92031e-42;

                VM_CALL()(local_140,local_98,0xffffffff,&local_c8);

                VM_CALL()(param_1,uVar11);

                VM_CALL()(param_1,uVar10);

                VM_CALL()(param_1,uVar9);

                VM_CALL()(param_1,uVar15);

                ppuVar16 = local_138;

                iVar6 = (int)local_e8;

                if (local_98[0] == 0) goto label_14001026b;

                uVar14 = VM_CALL()(param_1,g_dat_14004eaf0);

                uVar12 = VM_CALL()(param_1,0);

                local_d0 = (short *)0x0;

                uVar13 = VM_CALL()(local_98);

                VM_CALL()(param_1,local_98,uVar13,&local_d0);

                VM_CALL()(param_1,uVar12);

                VM_CALL()(param_1,uVar14);

                iVar7 = (int)local_d0;

              }

              iVar8 = VM_CALL()(0x12,g_dpi_value,0x60);

              uVar5 = local_d4;

              uVar13 = local_d8;

              uVar12 = local_dc;

              uVar14 = local_140;

              ppuVar16 = ppuVar16 + 2;

              iVar6 = iVar7 + iVar8 + iVar6;

              if (ppuVar16 == &local_e8) {

                if (g_dat_14004d970 != 0) {

                  if (g_dat_14004d978 < 8) {

                    local_d0 = &g_dat_14004d960;

                  }

                  else {

                    local_d0 = _DAT_14004d960;

                    if (_DAT_14004d960 == (short *)0x0) {

                      return;

                    }

                  }

                  if (*local_d0 != 0) {

                    local_148 = iVar6;

                    local_138 = ppuVar16;

                    uVar15 = VM_CALL()(local_140,g_dat_14004eaf0);

                    uVar9 = VM_CALL()(uVar14,1);

                    uVar10 = VM_CALL()(uVar14,0x15ccfa);

                    uVar11 = VM_CALL()(uVar14,0);

                    uVar14 = local_140;

                    local_c4 = uVar12;

                    local_c8 = local_148;

                    local_c0 = uVar13;

                    local_bc = uVar5;

                    local_158 = 4.88409e-41;

                    VM_CALL()(local_140,local_d0,0xffffffff,&local_c8);

                    VM_CALL()(uVar14,uVar11);

                    VM_CALL()(uVar14,uVar10);

                    VM_CALL()(uVar14,uVar9);

                    VM_CALL()(uVar14,uVar15);

                  }

                }

                return;

              }

            } while( true );

          }

        }

      }

    }

    g_dat_14004d91c = 0x7ffffffe;

                    

    fn_14001a120(6);

  }

label_1400103ff:

                    

  fn_14001a120(5);

}


/* ════════════════════════════════════════════════════════════
 * ui_paint_handler
 * Original: fn_140010410  (0x140010410)
 * ════════════════════════════════════════════════════════════ */

// KOPacketLogger function at 0x140010410








void ui_paint_handler(void)



{

  u32 uVar1;

  u32 uVar2;

  u32 uVar3;

  i64 lVar4;

  int iVar5;

  int iVar6;

  u64 uVar7;

  u64 uVar8;

  i64 lVar9;

  int iVar10;

  u16 *puVar11;

  u64 ****ppppuVar12;

  u64 *puVar13;

  int iVar14;

  bool bVar15;

  bool bVar16;

  u8 auStack_208 [32];

  u32 local_1e8;

  u32 local_1e0;

  int local_1d8;

  u64 ***local_1c8 [2];

  i64 local_1b8;

  u64 local_1b0;

  u64 ***local_1a8 [2];

  i64 local_198;

  u64 local_190;

  u8 local_188 [320];

  u64 local_48;

  

  local_48 = g_stack_cookie ^ (u64)auStack_208;

  fn_140015160(local_1c8,&g_dat_14004ff38);

  iVar14 = 0x7a6c64;

  if (g_app_state == 1) {

    string_find(local_1c8,&g_dat_140044618,7);

    uVar7 = statusbar_update();

    uVar8 = fn_140028610(uVar7);

    string_find(local_1c8,uVar7,uVar8);

    iVar14 = 0x80de4a;

    if (g_shutdown_flag != '\0') {

      iVar14 = 0x15ccfa;

    }

  }

  iVar5 = mutex_lock(&g_packet_table_lock);

  iVar10 = g_dat_14004d954;

  if (iVar5 != 0) {

label_1400107d7:

                    

    fn_14001a120(5);

  }

  if (g_dat_14004d91c != 0x7fffffff) {

    mutex_unlock(&g_packet_table_lock);

    iVar5 = g_dat_14004fe90;

    if (g_connected_mode_flag != '\0') {

      iVar5 = g_dat_14004fc70;

    }

    iVar6 = mutex_lock(&g_packet_table_lock);

    uVar3 = g_dat_14004d950;

    if (iVar6 != 0) goto label_1400107d7;

    if (g_dat_14004d91c != 0x7fffffff) {

      mutex_unlock(&g_packet_table_lock);

      iVar6 = mutex_lock(&g_packet_table_lock);

      uVar2 = g_dat_14004d94c;

      if (iVar6 != 0) goto label_1400107d7;

      if (g_dat_14004d91c != 0x7fffffff) {

        mutex_unlock(&g_packet_table_lock);

        iVar6 = mutex_lock(&g_packet_table_lock);

        uVar1 = g_dat_14004d948;

        if (iVar6 != 0) goto label_1400107d7;

        if (g_dat_14004d91c != 0x7fffffff) {

          mutex_unlock(&g_packet_table_lock);

          local_1d8 = iVar10 + iVar5;

          local_1e0 = uVar3;

          local_1e8 = uVar2;

          snwprintf(local_188,0xa0,&g_dat_140044628,uVar1);

          wstring_from_multibyte(local_1a8,local_188);

          puVar11 = &g_dat_14004d960;

          if (7 < g_dat_14004d978) {

            puVar11 = _DAT_14004d960;

          }

          string_find(local_1a8,puVar11,g_dat_14004d970);

          lVar4 = local_1b8;

          puVar11 = &g_dat_14004d8a8;

          if (7 < g_dat_14004d8c0) {

            puVar11 = _DAT_14004d8a8;

          }

          ppppuVar12 = local_1c8;

          if (7 < local_1b0) {

            ppppuVar12 = (u64 ****)local_1c8[0];

          }

          bVar16 = true;

          if (local_1b8 == g_dat_14004d8b8) {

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

                if (*(u16 *)((i64)ppppuVar12 + lVar9 * 2) < (u16)puVar11[lVar9]) {

                  iVar10 = -1;

                }

              }

              bVar15 = iVar10 != 0;

            }

          }

          else {

            bVar15 = true;

          }

          if ((bVar15) || (iVar14 != TOOLBAR_END)) {

            ppppuVar12 = local_1c8;

            if (7 < local_1b0) {

              ppppuVar12 = (u64 ****)local_1c8[0];

            }

            string_set(&g_dat_14004d8a8,ppppuVar12,local_1b8);

            TOOLBAR_END = iVar14;

            VM_CALL()(g_richedit,&g_dat_140050050,0);

          }

          lVar4 = local_198;

          puVar13 = &g_dll_search_paths_end;

          if (7 < g_dat_14004d548) {

            puVar13 = g_dll_search_paths_end;

          }

          ppppuVar12 = local_1a8;

          if (7 < local_190) {

            ppppuVar12 = (u64 ****)local_1a8[0];

          }

          if (local_198 == g_dat_14004d540) {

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

                if (*(u16 *)((i64)ppppuVar12 + lVar9 * 2) <

                    *(u16 *)((i64)puVar13 + lVar9 * 2)) {

                  iVar14 = -1;

                }

              }

              bVar16 = iVar14 != 0;

            }

          }

          if (bVar16) {

            ppppuVar12 = local_1a8;

            if (7 < local_190) {

              ppppuVar12 = (u64 ****)local_1a8[0];

            }

            string_set(&g_dll_search_paths_end,ppppuVar12,local_198);

            VM_CALL()(g_richedit,&g_dat_1400500a0,0);

          }

          wstring_free(local_1a8);

          wstring_free(local_1c8);

          return;

        }

      }

    }

  }

  g_dat_14004d91c = 0x7ffffffe;

                    

  fn_14001a120(6);

}

