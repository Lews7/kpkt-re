/* statusbar.c
 * /* Status bar text builder */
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
 * statusbar_update
 * Original: fn_14000c6f0  (0x14000c6f0)
 * ════════════════════════════════════════════════════════════ */

u64 * statusbar_update(void)



{

  void *pcVar1;

  char cVar2;

  u8 *puVar3;

  u64 *puVar4;

  i64 lVar5;

  u64 uVar6;

  u8 *puVar7;

  u64 uVar8;

  u8 auStack_88 [8];

  u8 auStack_80 [24];

  u64 local_68;

  u64 *local_60;

  i64 local_58;

  u8 local_48 [16];

  i64 local_38;

  u64 local_30;

  uint local_28;

  u32 uStack_24;

  u32 uStack_20;

  u32 uStack_1c;

  u64 local_18;

  u64 uStack_10;

  

  puVar7 = auStack_88;

  lVar5 = 0;

  if (g_app_state != 1) {

    return (u64 *)&g_dat_1400440f8;

  }

  if (g_shutdown_flag != '\0') {

    return (u64 *)&g_dat_140044108;

  }

  cVar2 = g_dat_14004fe61;

  if (g_connected_mode_flag != '\0') {

    cVar2 = g_dat_14004fc61;

  }

  if (cVar2 == '\0') {

    return (u64 *)&g_dat_140044120;

  }

  uVar8 = 7;

  if ((*(int *)(*(i64 *)ThreadLocalStoragePointer + 4) < g_dat_14004eb58) &&

     (fn_14001aba0(&g_dat_14004eb58), g_dat_14004eb58 == -1)) {

    uRam000000014004eb40 = 0;

    _DAT_14004eb48 = 0;

    g_dat_14004eb50 = 7;

    g_dat_14004eb38 = (u64 *)0x0;

    fn_14001afc0(0x140035ad0);

    _Init_thread_footer(&g_dat_14004eb58);

  }

  if (0x7ffffffffffffffeU - g_dat_14004fe80 < 0x10) {

                    

    abort_overflow();

  }

  local_60 = &g_dat_14004fe70;

  if (7 < g_dat_14004fe88) {

    local_60 = g_dat_14004fe70;

  }

  local_58 = g_dat_14004fe80;

  local_68 = 0x10;

  string_array_init(&local_28);

  if (g_dat_14004eb50 < 8) {

label_14000c865:

    g_dat_14004eb38 = (u64 *)(((u64)(uStack_24) << 32) | (u32)(local_28));

    uRam000000014004eb40 = (((u64)(uStack_1c) << 32) | (u32)(uStack_20));

    _DAT_14004eb48 = local_18;

    g_dat_14004eb50 = uStack_10;

    local_18 = 0;

    uStack_10 = 7;

    local_28 = local_28 & 0xffff0000;

    wstring_free(&local_28);

    if (g_connected_mode_flag != '\0') {

      get_connection_info(&g_dat_14004fb98,local_48);

      lVar5 = local_38;

      puVar7 = auStack_88;

      uVar8 = local_30;

      goto label_14000c8dc;

    }

  }

  else {

    uVar6 = g_dat_14004eb50 * 2 + 2;

    puVar4 = g_dat_14004eb38;

    if (uVar6 < 0x1000) {

label_14000c860:

      free(puVar4,uVar6);

      goto label_14000c865;

    }

    puVar4 = (u64 *)g_dat_14004eb38[-1];

    if ((u64)((i64)g_dat_14004eb38 + (-8 - (i64)puVar4)) < 0x20) {

      uVar6 = g_dat_14004eb50 * 2 + 0x29;

      goto label_14000c860;

    }

    pcVar1 = (void *)swi(0x29);

    (*pcVar1)(5);

    puVar7 = auStack_80;

  }

  *(u64 *)(puVar7 + 0x40) = 0;

  *(u64 *)(puVar7 + 0x48) = 0;

  *(u64 *)(puVar7 + 0x50) = 0;

  *(u64 *)(puVar7 + 0x58) = 7;

  *(u16 *)(puVar7 + 0x40) = 0;

label_14000c8dc:

  if (lVar5 != 0) {

    if (0x7ffffffffffffffeU - lVar5 < 3) {

                    

      *(undefined **)(puVar7 + -8) = &UNK_14000c989;

      abort_overflow();

    }

    puVar3 = puVar7 + 0x40;

    if (7 < uVar8) {

      puVar3 = *(u8 **)(puVar7 + 0x40);

    }

    *(i64 *)(puVar7 + 0x30) = lVar5;

    *(u8 **)(puVar7 + 0x28) = puVar3;

    *(u64 *)(puVar7 + 0x20) = 3;

    *(u64 *)(puVar7 + -8) = 0x14000c928;

    string_array_init(puVar7 + 0x60);

    puVar3 = puVar7 + 0x60;

    if (7 < *(u64 *)(puVar7 + 0x78)) {

      puVar3 = *(u8 **)(puVar7 + 0x60);

    }

    *(u64 *)(puVar7 + -8) = 0x14000c947;

    string_find(&g_dat_14004eb38,puVar3,*(u64 *)(puVar7 + 0x70));

    *(u64 *)(puVar7 + -8) = 0x14000c952;

    wstring_free(puVar7 + 0x60);

  }

  puVar4 = &g_dat_14004eb38;

  if (7 < g_dat_14004eb50) {

    puVar4 = g_dat_14004eb38;

  }

  *(u64 *)(puVar7 + -8) = 0x14000c96c;

  wstring_free(puVar7 + 0x40);

  return puVar4;

}

