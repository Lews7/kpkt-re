/* window.c
 * /* Main window creation */
 *
 * Reconstructed from Ghidra decompilation of KOPacketLogger.exe
 * Themida/WinLicense protected — VM stubs marked as VM_CALL()
 */

#include "../include/types.h"
#include "../include/ui.h"
#include "../include/globals.h"
#include "../include/protocol.h"
#include <string.h>
#include <stdio.h>

/* ════════════════════════════════════════════════════════════
 * ui_create
 * Original: fn_14000e640  (0x14000e640)
 * ════════════════════════════════════════════════════════════ */

// KOPacketLogger function at 0x14000e640






void ui_create(u64 param_1)



{

  u8 bVar1;

  void *pcVar2;

  int iVar3;

  int iVar4;

  int iVar5;

  u32 uVar6;

  u32 uVar7;

  u32 uVar8;

  int iVar9;

  uint uVar10;

  i64 lVar11;

  u64 uVar12;

  char *pcVar13;

  u64 uVar14;

  u64 *puVar15;

  i64 lVar16;

  i64 lVar17;

  u64 *puVar18;

  u8 *puVar19;

  u16 *puVar20;

  int iVar21;

  u16 uVar22;

  short *psVar23;

  u64 uVar24;

  int iVar25;

  u64 uVar26;

  int iVar27;

  u64 uStack_350;

  u8 auStack_348 [8];

  u8 auStack_340 [24];

  char *local_328;

  uint local_320;

  uint local_318;

  int local_308;

  int local_304;

  int local_300;

  undefined *local_2f8;

  u16 local_2f0;

  u64 local_2ee;

  u32 local_2e6;

  u16 local_2e2;

  u64 local_2e0;

  u64 local_2d8;

  u32 local_2d0;

  int local_2c8;

  int local_2c4;

  int local_2c0;

  u64 local_2b8;

  int local_2b0;

  int local_2ac;

  int local_2a8;

  int local_2a4;

  u64 *local_2a0;

  u64 *puStack_298;

  u64 *local_290;

  int local_288;

  int local_284;

  int local_280;

  int local_27c;

  u64 local_278;

  u64 local_270;

  u64 local_268;

  int local_260;

  int local_25c;

  int local_258;

  int local_254;

  i64 local_250;

  i64 lStack_248;

  i64 local_240;

  u64 local_238;

  int local_230;

  int local_22c;

  int local_228;

  int local_224;

  int local_220;

  int local_21c;

  u16 local_218 [96];

  u8 local_158 [256];

  u64 local_58;

  

  puVar19 = auStack_348;

  local_58 = g_stack_cookie ^ (u64)auStack_348;

  fn_14000db20(param_1,&g_dat_140050080);

  iVar9 = g_dat_14005008c;

  iVar21 = g_dat_140050088;

  iVar25 = g_dat_140050084;

  iVar27 = g_dat_140050080;

  iVar3 = VM_CALL()(0xe,g_dpi_value,0x60);

  iVar27 = iVar27 + iVar3;

  local_2a8 = iVar27;

  iVar3 = VM_CALL()(0xe,g_dpi_value,0x60);

  local_2c4 = iVar21 - iVar3;

  iVar4 = VM_CALL()(9,g_dpi_value,0x60);

  iVar25 = iVar25 + iVar4;

  local_2c8 = iVar25;

  iVar4 = VM_CALL()(8,g_dpi_value,0x60);

  iVar5 = VM_CALL()(0x11,g_dpi_value,0x60);

  local_2b8 = (u64 *)(((u64)(iVar25) << 32) | (u32)(iVar27));

  local_2ac = iVar5 + iVar25;

  local_270 = (((u64)(local_270._4_4_) << 32) | (u32)(local_2ac));

  local_320 = 0x824;

  local_328 = (char *)g_dat_14004eab8;

  local_2b0 = iVar21 - iVar3;

  local_2a4 = iVar5;

  fn_1400025d0(param_1,&local_2b8,&g_dat_140044460,0xada098);

  if ((g_selected_packet == 0) || (lVar11 = fn_14000bbc0(), lVar11 == 0)) {

    iVar27 = VM_CALL()(0x18,g_dpi_value,0x60);

    iVar21 = VM_CALL()(0x18,g_dpi_value,0x60);

    uVar12 = VM_CALL()(param_1,g_dat_14004eaf0);

    uVar6 = VM_CALL()(param_1,1);

    uVar7 = VM_CALL()(param_1,0x7a6c64);

    uVar8 = VM_CALL()(param_1,0);

    local_288 = local_2a8;

    local_280 = local_2c4;

    local_328 = (char *)(((u64)(local_328._4_4_) << 32) | (u32)(0x824));

    local_284 = iVar27 + iVar25;

    local_27c = iVar5 + iVar21 + iVar25;

    VM_CALL()(param_1,&g_dat_140044480,0xffffffff,&local_288);

    VM_CALL()(param_1,uVar8);

    VM_CALL()(param_1,uVar7);

    VM_CALL()(param_1,uVar6);

    VM_CALL()(param_1,uVar12);

  }

  else {

    local_2c0 = iVar9 - iVar4;

    local_250 = 0;

    lStack_248 = 0;

    local_240 = 0;

    fn_14000b470(lVar11,&local_250);

    lVar16 = g_dat_14004eaf0;

    if (g_dat_14004eab8 != 0) {

      lVar16 = g_dat_14004eab8;

    }

    uVar12 = VM_CALL()(param_1,lVar16);

    uVar6 = VM_CALL()(param_1,0);

    local_278 = 0;

    uVar7 = VM_CALL()(&g_dat_140044460);

    VM_CALL()(param_1,&g_dat_140044460,uVar7,&local_278);

    VM_CALL()(param_1,uVar6);

    VM_CALL()(param_1,uVar12);

    lVar16 = g_dat_14004eab8;

    psVar23 = (short *)&g_dat_1400440e8;

    if (*(char *)(lVar11 + 0x18) == '\x01') {

      psVar23 = &g_dat_1400440d8;

    }

    local_300 = VM_CALL()(0xe,g_dpi_value,0x60);

    if (*psVar23 == 0) {

      iVar21 = 0;

    }

    else {

      lVar17 = g_dat_14004eaf0;

      if (lVar16 != 0) {

        lVar17 = lVar16;

      }

      uVar12 = VM_CALL()(param_1,lVar17);

      uVar6 = VM_CALL()(param_1,0);

      local_268 = 0;

      uVar7 = VM_CALL()(psVar23);

      VM_CALL()(param_1,psVar23,uVar7,&local_268);

      VM_CALL()(param_1,uVar6);

      VM_CALL()(param_1,uVar12);

      iVar21 = (int)local_268;

    }

    puVar20 = (u16 *)&g_dat_1400440e8;

    iVar3 = VM_CALL()(10,g_dpi_value,0x60);

    iVar9 = (int)local_278;

    local_2b8 = (u64 *)(((u64)(local_2b8._4_4_) << 32) | (u32)(iVar3 + (int))local_278 + iVar27);

    iVar3 = VM_CALL()(1,g_dpi_value,0x60);

    local_2b8 = (u64 *)(((u64)(iVar3 + iVar25) << 32) | (u32)((u32))local_2b8);

    iVar21 = iVar21 + local_300;

    iVar3 = VM_CALL()(10,g_dpi_value,0x60);

    local_2b0 = iVar21 + iVar9 + iVar3 + iVar27;

    local_2ac = VM_CALL()(0x10,g_dpi_value,0x60);

    local_2ac = local_2ac + iVar25;

    uVar12 = 0xffb26e;

    if (*(char *)(lVar11 + 0x18) == '\x01') {

      uVar12 = 0x4ab0fb;

      puVar20 = &g_dat_1400440d8;

    }

    local_328._0_4_ = 0x1e1916;

    fn_140002890(param_1,&local_2b8,puVar20,uVar12);

    local_2a0 = (u64 *)0x0;

    puStack_298 = (u64 *)0x0;

    local_290 = (u64 *)0x0;

    local_318 = (uint)*(u16 *)(lVar11 + 0x16);

    local_320 = (uint)*(u16 *)(lVar11 + 0x14);

    local_328 = (char *)(((u64)(local_328._4_4_) << 32) | (u32)((uint))*(u16 *)(lVar11 + 0x12));

    snwprintf(local_158,0x80,&g_dat_1400444b0,*(u16 *)(lVar11 + 0x10));

    local_2f8 = &g_dat_1400444d8;

    wstring_from_multibyte(&local_2f0,local_158);

    local_2d0 = 0xf0ebe8;

    if (puStack_298 == local_290) {

      fn_140016e30(&local_2a0,puStack_298,&local_2f8);

    }

    else {

      *puStack_298 = local_2f8;

      *(u16 *)(puStack_298 + 1) = local_2f0;

      *(u64 *)((i64)puStack_298 + 10) = local_2ee;

      *(u32 *)((i64)puStack_298 + 0x12) = local_2e6;

      *(u16 *)((i64)puStack_298 + 0x16) = local_2e2;

      puStack_298[3] = local_2e0;

      puStack_298[4] = local_2d8;

      local_2e0 = 0;

      local_2d8 = 7;

      local_2f0 = 0;

      *(u32 *)(puStack_298 + 5) = 0xf0ebe8;

      puStack_298 = puStack_298 + 6;

    }

    wstring_free(&local_2f0);

    if (*(char *)(lVar11 + 0x19) == '\0') {

      local_2f8 = &g_dat_140044508;

      wstring_from_multibyte(&local_2f0,&g_dat_140042da0);

      local_2d0 = 0x7171f8;

      if (puStack_298 == local_290) {

        fn_140016e30(&local_2a0,puStack_298,&local_2f8);

      }

      else {

        *puStack_298 = local_2f8;

        *(u16 *)(puStack_298 + 1) = local_2f0;

        *(u64 *)((i64)puStack_298 + 10) = local_2ee;

        *(u32 *)((i64)puStack_298 + 0x12) = local_2e6;

        *(u16 *)((i64)puStack_298 + 0x16) = local_2e2;

        puStack_298[3] = local_2e0;

        puStack_298[4] = local_2d8;

        local_2e0 = 0;

        local_2d8 = 7;

        local_2f0 = 0;

        *(u32 *)(puStack_298 + 5) = 0x7171f8;

        puStack_298 = puStack_298 + 6;

      }

    }

    else {

      pcVar13 = "";

      do {

        if (*pcVar13 == *(char *)(lVar11 + 0x1c)) {

          local_328 = *(char **)(pcVar13 + 8);

          if (local_328 != (char *)0x0) goto label_14000eab2;

          goto label_14000eab7;

        }

        pcVar13 = pcVar13 + 0x10;

      } while (pcVar13 != "");

      local_328 = "";

label_14000eab2:

      if (*local_328 == '\0') {

label_14000eab7:

        local_328 = "";

      }

      snwprintf(local_158,0x80,&g_dat_1400444e8,*(char *)(lVar11 + 0x1c));

      local_2f8 = &g_dat_140044508;

      wstring_from_multibyte(&local_2f0,local_158);

      local_2d0 = 0xd4ea5e;

      if (puStack_298 == local_290) {

        fn_140016e30(&local_2a0,puStack_298,&local_2f8);

      }

      else {

        *puStack_298 = local_2f8;

        *(u16 *)(puStack_298 + 1) = local_2f0;

        *(u64 *)((i64)puStack_298 + 10) = local_2ee;

        *(u32 *)((i64)puStack_298 + 0x12) = local_2e6;

        *(u16 *)((i64)puStack_298 + 0x16) = local_2e2;

        puStack_298[3] = local_2e0;

        puStack_298[4] = local_2d8;

        local_2e0 = 0;

        local_2d8 = 7;

        local_2f0 = 0;

        *(u32 *)(puStack_298 + 5) = 0xd4ea5e;

        puStack_298 = puStack_298 + 6;

      }

    }

    wstring_free(&local_2f0);

    snwprintf(local_158,0x80,&g_dat_140044518,

                  *(i64 *)(lVar11 + 0x30) - *(i64 *)(lVar11 + 0x28));

    local_2f8 = &g_dat_140044530;

    wstring_from_multibyte(&local_2f0,local_158);

    local_2d0 = 0xf0ebe8;

    if (puStack_298 == local_290) {

      fn_140016e30(&local_2a0,puStack_298,&local_2f8);

    }

    else {

      *puStack_298 = local_2f8;

      *(u16 *)(puStack_298 + 1) = local_2f0;

      *(u64 *)((i64)puStack_298 + 10) = local_2ee;

      *(u32 *)((i64)puStack_298 + 0x12) = local_2e6;

      *(u16 *)((i64)puStack_298 + 0x16) = local_2e2;

      puStack_298[3] = local_2e0;

      puStack_298[4] = local_2d8;

      local_2e0 = 0;

      local_2d8 = 7;

      local_2f0 = 0;

      *(u32 *)(puStack_298 + 5) = 0xf0ebe8;

      puStack_298 = puStack_298 + 6;

    }

    wstring_free(&local_2f0);

    snwprintf(local_158,0x80,&g_dat_140044518,

                  *(i64 *)(lVar11 + 0x48) - *(i64 *)(lVar11 + 0x40));

    local_2f8 = &g_dat_140044540;

    wstring_from_multibyte(&local_2f0,local_158);

    local_2d0 = 0xf0ebe8;

    if (puStack_298 == local_290) {

      fn_140016e30(&local_2a0,puStack_298,&local_2f8);

    }

    else {

      *puStack_298 = local_2f8;

      *(u16 *)(puStack_298 + 1) = local_2f0;

      *(u64 *)((i64)puStack_298 + 10) = local_2ee;

      *(u32 *)((i64)puStack_298 + 0x12) = local_2e6;

      *(u16 *)((i64)puStack_298 + 0x16) = local_2e2;

      puStack_298[3] = local_2e0;

      puStack_298[4] = local_2d8;

      local_2e0 = 0;

      local_2d8 = 7;

      local_2f0 = 0;

      *(u32 *)(puStack_298 + 5) = 0xf0ebe8;

      puStack_298 = puStack_298 + 6;

    }

    wstring_free(&local_2f0);

    if (*(char *)(lVar11 + 0x1a) == '\0') {

      fn_1400244e0(local_158,0x80,&g_dat_140044560);

    }

    else {

      snwprintf(local_158,0x80,&g_dat_140044550,*(u8 *)(lVar11 + 0x1b));

    }

    local_2f8 = &g_dat_140044568;

    wstring_from_multibyte(&local_2f0,local_158);

    puVar19 = auStack_348;

    local_2d0 = 0xf0ebe8;

    if (puStack_298 == local_290) {

      fn_140016e30(&local_2a0,puStack_298,&local_2f8);

    }

    else {

      *puStack_298 = local_2f8;

      *(u16 *)(puStack_298 + 1) = local_2f0;

      *(u64 *)((i64)puStack_298 + 10) = local_2ee;

      *(u32 *)((i64)puStack_298 + 0x12) = local_2e6;

      *(u16 *)((i64)puStack_298 + 0x16) = local_2e2;

      puStack_298[3] = local_2e0;

      puStack_298[4] = local_2d8;

      local_2e0 = 0;

      local_2d8 = 7;

      local_2f0 = 0;

      *(u32 *)(puStack_298 + 5) = 0xf0ebe8;

      puStack_298 = puStack_298 + 6;

    }

    wstring_free(&local_2f0);

    local_304 = VM_CALL()(0x40,g_dpi_value,0x60);

    local_304 = local_304 + iVar27;

    iVar25 = VM_CALL()(0xdc,g_dpi_value,0x60);

    local_300 = iVar27 + iVar25;

    local_308 = VM_CALL()(0x17,g_dpi_value,0x60);

    local_308 = local_2c8 + local_308;

    local_2b8 = puStack_298;

    puVar15 = local_2a0;

    iVar27 = iVar27 + iVar25;

    if (local_2a0 != puStack_298) {

      do {

        iVar27 = local_308;

        uVar6 = VM_CALL()(8,g_dpi_value,0x60);

        local_268 = (((u64)(local_268._4_4_) << 32) | (u32)(uVar6));

        local_278 = (((u64)(local_278._4_4_) << 32) | (u32)(local_2a4 + iVar27));

        local_238 = (short *)*puVar15;

        if ((local_238 != (short *)0x0) && (*local_238 != 0)) {

          uVar12 = VM_CALL()(param_1,g_dat_14004eaf0);

          uVar6 = VM_CALL()(param_1,1);

          uVar7 = VM_CALL()(param_1,0x7a6c64);

          uVar8 = VM_CALL()(param_1,0);

          local_260 = local_2a8;

          local_258 = local_304 - (int)local_268;

          local_254 = (int)local_278;

          local_328 = (char *)(((u64)(local_328._4_4_) << 32) | (u32)(0x824));

          local_25c = iVar27;

          VM_CALL()(param_1,local_238,0xffffffff,&local_260);

          VM_CALL()(param_1,uVar8);

          VM_CALL()(param_1,uVar7);

          VM_CALL()(param_1,uVar6);

          VM_CALL()(param_1,uVar12);

        }

        psVar23 = (short *)(puVar15 + 1);

        if (7 < (u64)puVar15[4]) {

          psVar23 = *(short **)psVar23;

        }

        if ((psVar23 != (short *)0x0) && (*psVar23 != 0)) {

          uVar6 = *(u32 *)(puVar15 + 5);

          uVar12 = VM_CALL()(param_1,g_dat_14004eaf0);

          uVar7 = VM_CALL()(param_1,1);

          uVar6 = VM_CALL()(param_1,uVar6);

          uVar8 = VM_CALL()(param_1,0);

          local_288 = local_304;

          local_284 = local_308;

          local_280 = local_300;

          local_27c = (int)local_278;

          local_328 = (char *)(((u64)(local_328._4_4_) << 32) | (u32)(0x824));

          VM_CALL()(param_1,psVar23,0xffffffff,&local_288);

          VM_CALL()(param_1,uVar8);

          VM_CALL()(param_1,uVar6);

          VM_CALL()(param_1,uVar7);

          VM_CALL()(param_1,uVar12);

        }

        local_308 = (int)local_278;

        puVar15 = puVar15 + 6;

        iVar27 = local_300;

      } while (puVar15 != local_2b8);

    }

    iVar25 = local_2c8;

    local_228 = VM_CALL()(10,g_dpi_value,0x60);

    local_228 = local_228 + iVar27;

    local_224 = VM_CALL()(2,g_dpi_value,0x60);

    local_224 = local_224 + iVar25;

    local_220 = VM_CALL()(0xb,g_dpi_value,0x60);

    iVar21 = local_2c0;

    local_220 = local_220 + iVar27;

    local_21c = local_2c0;

    uVar12 = VM_CALL()(0x2e2621);

    VM_CALL()(param_1,&local_228,uVar12);

    VM_CALL()(uVar12);

    iVar9 = VM_CALL()(0x18,g_dpi_value,0x60);

    iVar27 = iVar27 + iVar9;

    local_284 = iVar25;

    local_280 = local_2c4;

    local_27c = (int)local_270;

    local_320 = 0x824;

    local_328 = (char *)g_dat_14004eab8;

    local_2c0 = iVar27;

    local_288 = iVar27;

    fn_1400025d0(param_1,&local_288,&g_dat_140044530,0xada098);

    lVar11 = g_dat_14004eaf0;

    if (g_dat_14004eae8 != 0) {

      lVar11 = g_dat_14004eae8;

    }

    uVar12 = VM_CALL()(param_1,lVar11);

    uVar6 = VM_CALL()(param_1,0);

    local_270 = 0;

    uVar7 = VM_CALL()(&g_dat_140044574);

    VM_CALL()(param_1,&g_dat_140044574,uVar7,&local_270);

    VM_CALL()(param_1,uVar6);

    VM_CALL()(param_1,uVar12);

    iVar9 = (int)local_270 * 7 + iVar27;

    local_278 = (((u64)(local_278._4_4_) << 32) | (u32)(iVar9));

    local_2c8 = (int)local_270 * 0x3a + iVar27;

    iVar27 = VM_CALL()(0x10,g_dpi_value,0x60);

    local_300 = iVar27;

    local_308 = VM_CALL()(0x17,g_dpi_value,0x60);

    local_308 = local_308 + iVar25;

    uVar10 = (iVar21 - local_308) / iVar27;

    local_2b8 = (u64 *)((i64)(int)uVar10 - 1);

    if (uVar10 < 2) {

      local_2b8 = (u64 *)(i64)(int)uVar10;

    }

    uVar26 = 0;

    local_270 = 0;

    if (local_2b8 != (u64 *)0x0) {

      do {

        iVar25 = local_308;

        if ((u64)(lStack_248 - local_250) <= uVar26) break;

        uVar14 = (lStack_248 - local_250) - uVar26;

        uVar24 = 0x10;

        if (uVar14 < 0x10) {

          uVar24 = uVar14;

        }

        snwprintf(local_218,0x60,&g_dat_140044578,uVar26);

        local_304 = iVar25 + iVar27;

        if (local_218[0] != 0) {

          lVar11 = g_dat_14004eaf0;

          if (g_dat_14004eae8 != 0) {

            lVar11 = g_dat_14004eae8;

          }

          VM_CALL()(param_1,lVar11);

          uVar6 = VM_CALL()(param_1,1);

          uVar7 = VM_CALL()(param_1,0x7a6c64);

          uVar8 = VM_CALL()(param_1,0);

          local_288 = local_2c0;

          local_284 = local_308;

          local_280 = (int)local_278;

          local_27c = local_304;

          local_328 = (char *)(((u64)(local_328._4_4_) << 32) | (u32)(0x824));

          VM_CALL()(param_1,local_218,0xffffffff,&local_288);

          VM_CALL()(param_1,uVar8);

          VM_CALL()(param_1,uVar7);

          VM_CALL()(param_1,uVar6);

          VM_CALL()(param_1);

        }

        iVar27 = 0;

        uVar14 = 0;

        if (uVar24 != 0) {

          do {

            iVar25 = snwprintf(local_218 + iVar27,(i64)(0x60 - iVar27),&g_dat_140044588,

                                   *(u8 *)(local_250 + uVar14 + uVar26));

            iVar27 = iVar25 + iVar27;

            if (uVar14 == 7) {

              iVar25 = snwprintf(local_218 + iVar27);

              iVar27 = iVar27 + iVar25;

            }

            uVar14 = uVar14 + 1;

          } while (uVar14 < uVar24);

        }

        if (local_218[0] != 0) {

          lVar11 = g_dat_14004eaf0;

          if (g_dat_14004eae8 != 0) {

            lVar11 = g_dat_14004eae8;

          }

          VM_CALL()(param_1,lVar11);

          uVar6 = VM_CALL()(param_1,1);

          uVar7 = VM_CALL()(param_1,0xf0ebe8);

          uVar8 = VM_CALL()(param_1,0);

          local_260 = (int)local_278;

          local_25c = local_308;

          local_258 = local_2c8;

          local_254 = local_304;

          local_328 = (char *)(((u64)(local_328._4_4_) << 32) | (u32)(0x824));

          VM_CALL()(param_1,local_218,0xffffffff,&local_260);

          VM_CALL()(param_1,uVar8);

          VM_CALL()(param_1,uVar7);

          VM_CALL()(param_1,uVar6);

          VM_CALL()(param_1);

        }

        iVar27 = 0;

        uVar14 = 0;

        if (uVar24 != 0) {

          do {

            bVar1 = *(u8 *)(local_250 + uVar14 + uVar26);

            if ((u8)(bVar1 - 0x20) < 0x5f) {

              uVar22 = (u16)bVar1;

            }

            else {

              uVar22 = 0x2e;

            }

            local_218[iVar27] = uVar22;

            iVar27 = iVar27 + 1;

            uVar14 = uVar14 + 1;

          } while (uVar14 < uVar24);

        }

        if (0xbf < (u64)((i64)iVar27 * 2)) {

          fn_14001ac50();

          pcVar2 = (void *)swi(3);

          (*pcVar2)();

          return;

        }

        local_218[iVar27] = 0;

        if (local_218[0] != 0) {

          lVar11 = g_dat_14004eaf0;

          if (g_dat_14004eae8 != 0) {

            lVar11 = g_dat_14004eae8;

          }

          uVar12 = VM_CALL()(param_1,lVar11);

          uVar6 = VM_CALL()(param_1,1);

          uVar7 = VM_CALL()(param_1,0xada098);

          uVar8 = VM_CALL()(param_1,0);

          local_238 = (short *)(((u64)(local_308) << 32) | (u32)(local_2c8));

          local_230 = local_2c4;

          local_22c = local_304;

          local_328 = (char *)(((u64)(local_328._4_4_) << 32) | (u32)(0x824));

          VM_CALL()(param_1,local_218,0xffffffff,&local_238);

          VM_CALL()(param_1,uVar8);

          VM_CALL()(param_1,uVar7);

          VM_CALL()(param_1,uVar6);

          VM_CALL()(param_1,uVar12);

        }

        local_308 = local_304;

        uVar26 = uVar26 + uVar24;

        local_270 = local_270 + 1;

        iVar27 = local_300;

      } while (local_270 < local_2b8);

      iVar9 = (int)local_278;

    }

    if ((uVar26 < (u64)(lStack_248 - local_250)) &&

       (snwprintf(local_218,0x50,&g_dat_140044598,(lStack_248 - local_250) - uVar26),

       local_218[0] != 0)) {

      uVar12 = VM_CALL()(param_1,g_dat_14004eaf0);

      uVar6 = VM_CALL()(param_1,1);

      uVar7 = VM_CALL()(param_1,0x7a6c64);

      uVar8 = VM_CALL()(param_1,0);

      local_284 = local_308;

      local_280 = local_2c4;

      local_27c = local_300 + local_308;

      local_328 = (char *)(((u64)(local_328._4_4_) << 32) | (u32)(0x824));

      local_288 = iVar9;

      VM_CALL()(param_1,local_218,0xffffffff,&local_288);

      VM_CALL()(param_1,uVar8);

      VM_CALL()(param_1,uVar7);

      VM_CALL()(param_1,uVar6);

      VM_CALL()(param_1,uVar12);

    }

    puVar18 = puStack_298;

    puVar15 = local_2a0;

    if (local_2a0 != (u64 *)0x0) {

      for (; puVar15 != puVar18; puVar15 = puVar15 + 6) {

        wstring_free(puVar15 + 1);

      }

      puVar15 = local_2a0;

      puVar19 = auStack_348;

      if (0xfff < (u64)(((i64)local_290 - (i64)local_2a0 >> 4) << 4)) {

        puVar15 = (u64 *)local_2a0[-1];

        puVar18 = (u64 *)((i64)local_2a0 + (-8 - (i64)puVar15));

        puVar19 = auStack_348;

        if ((u64 *)0x1f < puVar18) {

          pcVar2 = (void *)swi(0x29);

          (*pcVar2)(5);

          puVar15 = puVar18;

          puVar19 = auStack_340;

        }

      }

      *(u64 *)(puVar19 + -8) = 0x14000f78a;

      free(puVar15);

      local_2a0 = (u64 *)0x0;

      puStack_298 = (u64 *)0x0;

      local_290 = (u64 *)0x0;

    }

    if (local_250 != 0) {

      lVar11 = local_250;

      if (0xfff < (u64)(local_240 - local_250)) {

        lVar11 = *(i64 *)(local_250 + -8);

        if ((local_250 - lVar11) - 8U < 0x20) {

          *(u64 *)(puVar19 + -8) = 0x14000f7d1;

          free(lVar11,(local_240 - local_250) + 0x27);

          goto label_14000f8c8;

        }

        pcVar2 = (void *)swi(0x29);

        lVar11 = (*pcVar2)(5);

        puVar19 = puVar19 + 8;

      }

      *(u64 *)(puVar19 + -8) = 0x14000f7e5;

      free(lVar11);

    }

  }

label_14000f8c8:

  *(u64 *)(puVar19 + -8) = 0x14000f8d7;

  return;

}

