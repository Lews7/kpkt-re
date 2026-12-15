/* controls.c
 * /* UI controls (buttons, toolbar, listview) */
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
 * ui_toggle_buttons
 * Original: fn_14000b530  (0x14000b530)
 * ════════════════════════════════════════════════════════════ */

void ui_toggle_buttons(u8 param_1)

{
  int *piVar1;
  u32 *puVar2;

  puVar2 = &g_toolbar_buttons;
  piVar1 = &g_toolbar_buttons;
  do {
    if (*piVar1 == 0x3e9) {
      *(u8 *)((i64)piVar1 + 0x1f) = 1;
      piVar1[8] = param_1 ^ 1 | 4;
      break;
    }
    piVar1 = piVar1 + 0xc;
  } while (piVar1 != &TOOLBAR_END);
  piVar1 = &g_toolbar_buttons;
  do {
    if (*piVar1 == 0x3ea) {
      *(u8 *)((i64)piVar1 + 0x1f) = param_1;
      break;
    }
    piVar1 = piVar1 + 0xc;
  } while (piVar1 != &TOOLBAR_END);
  do {
    if (*(i64 *)(puVar2 + 2) != 0) {
      VM_CALL()(*(i64 *)(puVar2 + 2),0,0);
    }
    puVar2 = puVar2 + 0xc;
  } while (puVar2 != &TOOLBAR_END);
  return;
}


/* ════════════════════════════════════════════════════════════
 * ui_toolbar_create
 * Original: fn_14000b5c0  (0x14000b5c0)
 * ════════════════════════════════════════════════════════════ */

void ui_toolbar_create(void)



{

  void *pcVar1;

  char cVar2;

  u32 uVar3;

  u32 uVar4;

  int iVar5;

  char *pcVar6;

  u64 *puVar7;

  u64 uVar8;

  u64 *puVar9;

  i64 lVar10;

  u8 *puVar11;

  u8 auStack_78 [8];

  u8 auStack_70 [24];

  u64 local_58;

  u32 uStack_50;

  u32 uStack_4c;

  u64 *local_48;

  u64 *puStack_40;

  u64 *local_38;

  

  puVar11 = auStack_78;

  if (g_dat_14004ff88 != g_dat_14004ff90) {

    g_dat_14004ff90 = g_dat_14004ff88;

  }

  g_dat_140050008 = 0;

  local_48 = (u64 *)0x0;

  puStack_40 = (u64 *)0x0;

  local_38 = (u64 *)0x0;

  iVar5 = mutex_lock(&g_packet_table_lock);

  uVar3 = g_dat_14004d958;

  puVar7 = g_dat_14004d928;

  if (iVar5 != 0) {

                    

    fn_14001a120(5);

  }

  if (g_dat_14004d91c == 0x7fffffff) {

    g_dat_14004d91c = 0x7ffffffe;

                    

    fn_14001a120(6);

  }

  if (local_48 != puStack_40) {

    puStack_40 = local_48;

  }

  lVar10 = g_dat_14004d940;

  puVar9 = g_packet_entries;

  if (g_packet_entries != g_dat_14004d928) {

    do {

      uVar4 = uStack_50;

      local_58 = *puVar9;

      uStack_50._3_1_ = SUB41(uVar4,3);

      uStack_50._0_3_ =

           CONCAT12(*(u8 *)((i64)puVar9 + 0x19),

                    (((u16)(*(u8 *)((i64)puVar9 + 0x1c)) << 8) | (u8)(*(u8 *))(puVar9 + 3)));

      if (puStack_40 == local_38) {

        fn_140017c70(&local_48,puStack_40,&local_58);

      }

      else {

        local_58._4_4_ = (u32)((u64)local_58 >> 0x20);

        *(u32 *)puStack_40 = (u32)local_58;

        *(u32 *)((i64)puStack_40 + 4) = local_58._4_4_;

        *(u32 *)(puStack_40 + 1) = uStack_50;

        *(u32 *)((i64)puStack_40 + 0xc) = uStack_4c;

        puStack_40 = puStack_40 + 2;

      }

      puVar9 = puVar9 + 0xb;

    } while (puVar9 != puVar7);

    lVar10 = g_dat_14004d940;

    if (g_packet_entries != g_dat_14004d928) {

      lVar10 = g_dat_14004d928[-0xb] + 1;

    }

  }

  mutex_unlock(&g_packet_table_lock);

  puVar9 = puStack_40;

  g_dat_140050048 = uVar3;

  g_dat_140050008 = lVar10;

  puVar7 = local_48;

  do {

    if (puVar7 == puVar9) {

      g_dat_140050002 = 0;

      VM_CALL()

                (g_dat_140050018,0x102f,

                 (i64)(int)((i64)g_dat_14004ff90 - (i64)g_dat_14004ff88 >> 3),2);

      VM_CALL()(g_dat_140050018,0,0);

      if (local_48 != (u64 *)0x0) {

        uVar8 = (i64)local_38 - (i64)local_48 & 0xfffffffffffffff0;

        puVar7 = local_48;

        if (0xfff < uVar8) {

          if ((u64)((i64)local_48 + (-8 - local_48[-1])) < 0x20) {

            free(local_48[-1],uVar8 + 0x27);

            return;

          }

          pcVar1 = (void *)swi(0x29);

          puVar7 = (u64 *)(*pcVar1)(5);

          puVar11 = auStack_70;

        }

        *(u64 *)(puVar11 + -8) = 0x14000b863;

        free(puVar7);

      }

      return;

    }

    if ((g_dat_140050000 != '\0') && (*(char *)((i64)puVar7 + 10) != '\0')) {

      pcVar6 = "";

      do {

        if (*pcVar6 == *(char *)((i64)puVar7 + 9)) goto label_14000b7be;

        pcVar6 = pcVar6 + 1;

      } while (pcVar6 != "");

    }

    cVar2 = g_dat_14004d551;

    if (((*(char *)(puVar7 + 1) != '\0') && (cVar2 = g_dat_14004d552, *(char *)(puVar7 + 1) != '\x01')

        ) || (cVar2 != '\0')) {

      if (g_dat_14004ff58 == g_dat_14004ff60) {

label_14000b78f:

        if (g_dat_14004ff90 == g_dat_14004ff98) {

          fn_1400175e0(&g_dat_14004ff88,g_dat_14004ff90,puVar7);

        }

        else {

          *g_dat_14004ff90 = *puVar7;

          g_dat_14004ff90 = g_dat_14004ff90 + 1;

        }

      }

      else if ((*(char *)((i64)puVar7 + 10) != '\0') && (g_dat_14004ff58 != g_dat_14004ff60)) {

        pcVar6 = g_dat_14004ff58;

        do {

          if (*pcVar6 == *(char *)((i64)puVar7 + 9)) goto label_14000b78f;

          pcVar6 = pcVar6 + 1;

        } while (pcVar6 != g_dat_14004ff60);

      }

    }

label_14000b7be:

    puVar7 = puVar7 + 2;

  } while( true );

}


/* ════════════════════════════════════════════════════════════
 * ui_listview_setup
 * Original: fn_14000b890  (0x14000b890)
 * ════════════════════════════════════════════════════════════ */

void ui_listview_setup(void)



{

  void *pcVar1;

  char cVar2;

  u64 *puVar3;

  int iVar4;

  u64 uVar5;

  u32 uVar6;

  int iVar7;

  char *pcVar8;

  u64 *puVar9;

  u64 *puVar10;

  u64 *puVar11;

  u64 *puVar12;

  u8 *puVar13;

  u64 uVar14;

  i64 lVar15;

  u8 auStack_78 [8];

  u8 auStack_70 [24];

  u64 local_58;

  u32 uStack_50;

  u32 uStack_4c;

  u64 *local_48;

  u64 *puStack_40;

  u64 *local_38;

  

  uVar5 = g_dat_140050008;

  local_48 = (u64 *)0x0;

  puStack_40 = (u64 *)0x0;

  local_38 = (u64 *)0x0;

  iVar7 = mutex_lock(&g_packet_table_lock);

  iVar4 = g_dat_14004d958;

  puVar3 = g_dat_14004d928;

  if (iVar7 != 0) {

                    

    fn_14001a120(5);

  }

  if (g_dat_14004d91c == 0x7fffffff) {

    g_dat_14004d91c = 0x7ffffffe;

                    

    fn_14001a120(6);

  }

  if (local_48 != puStack_40) {

    puStack_40 = local_48;

  }

  puVar9 = puStack_40;

  puVar11 = g_packet_entries;

  if (g_packet_entries != g_dat_14004d928) {

    do {

      uVar6 = uStack_50;

      uVar14 = *puVar11;

      if (uVar5 <= uVar14) {

        uStack_50._3_1_ = SUB41(uVar6,3);

        uStack_50._0_3_ =

             CONCAT12(*(u8 *)((i64)puVar11 + 0x19),

                      (((u16)(*(u8 *)((i64)puVar11 + 0x1c)) << 8) | (u8)((char))puVar11[3]));

        local_58 = uVar14;

        if (puVar9 == local_38) {

          fn_140017c70(&local_48,puVar9,&local_58);

          puVar9 = puStack_40;

        }

        else {

          local_58._0_4_ = (u32)uVar14;

          local_58._4_4_ = (u32)(uVar14 >> 0x20);

          *(u32 *)puVar9 = (u32)local_58;

          *(u32 *)((i64)puVar9 + 4) = local_58._4_4_;

          *(u32 *)(puVar9 + 1) = uStack_50;

          *(u32 *)((i64)puVar9 + 0xc) = uStack_4c;

          puStack_40 = puStack_40 + 2;

          puVar9 = puStack_40;

        }

      }

      puVar11 = puVar11 + 0xb;

    } while (puVar11 != puVar3);

    if (g_packet_entries != g_dat_14004d928) {

      uVar14 = g_dat_14004d928[-0xb] + 1;

      goto label_14000b998;

    }

  }

  uVar14 = g_dat_14004d940;

  if (g_dat_14004d940 < uVar5) {

    uVar14 = uVar5;

  }

label_14000b998:

  mutex_unlock(&g_packet_table_lock);

  puVar9 = puStack_40;

  if (iVar4 == g_dat_140050048) {

    if ((local_48 != puStack_40) || (uVar14 != g_dat_140050008)) {

      lVar15 = (i64)g_dat_14004ff90 - g_dat_14004ff88;

      puVar10 = g_dat_14004ff90;

      for (puVar12 = local_48; puVar12 != puVar9; puVar12 = puVar12 + 2) {

        if ((g_dat_140050000 != '\0') && (*(char *)((i64)puVar12 + 10) != '\0')) {

          pcVar8 = "";

          do {

            if (*pcVar8 == *(char *)((i64)puVar12 + 9)) goto label_14000bab3;

            pcVar8 = pcVar8 + 1;

          } while (pcVar8 != "");

        }

        cVar2 = g_dat_14004d551;

        if (((*(char *)(puVar12 + 1) != '\0') &&

            (cVar2 = g_dat_14004d552, *(char *)(puVar12 + 1) != '\x01')) || (cVar2 != '\0')) {

          if (g_dat_14004ff58 == g_dat_14004ff60) {

label_14000ba77:

            if (puVar10 == g_dat_14004ff98) {

              fn_1400175e0(&g_dat_14004ff88,puVar10,puVar12);

              puVar10 = g_dat_14004ff90;

            }

            else {

              *puVar10 = *puVar12;

              g_dat_14004ff90 = g_dat_14004ff90 + 1;

              puVar10 = g_dat_14004ff90;

            }

          }

          else if ((*(char *)((i64)puVar12 + 10) != '\0') && (g_dat_14004ff58 != g_dat_14004ff60))

          {

            pcVar8 = g_dat_14004ff58;

            do {

              if (*pcVar8 == *(char *)((i64)puVar12 + 9)) goto label_14000ba77;

              pcVar8 = pcVar8 + 1;

            } while (pcVar8 != g_dat_14004ff60);

          }

        }

label_14000bab3:

      }

      g_dat_140050008 = uVar14;

      if ((i64)puVar10 - g_dat_14004ff88 != lVar15) {

        VM_CALL()

                  (g_dat_140050018,0x102f,(i64)(int)((i64)puVar10 - g_dat_14004ff88 >> 3),3);

        if (g_dat_14004d550 != '\0') {

          VM_CALL()

                    (g_dat_140050018,0x1013,

                     (i64)((int)((i64)g_dat_14004ff90 - g_dat_14004ff88 >> 3) + -1),0);

        }

        VM_CALL()(g_dat_140050018,0,0);

      }

    }

  }

  else {

    ui_toolbar_create();

  }

  if (local_48 != (u64 *)0x0) {

    puVar9 = local_48;

    puVar13 = auStack_78;

    if ((0xfff < ((i64)local_38 - (i64)local_48 & 0xfffffffffffffff0U)) &&

       (puVar9 = (u64 *)local_48[-1], puVar13 = auStack_78,

       0x1f < (u64)((i64)local_48 + (-8 - (i64)puVar9)))) {

      pcVar1 = (void *)swi(0x29);

      puVar9 = (u64 *)(*pcVar1)(5);

      puVar13 = auStack_70;

    }

    *(u64 *)(puVar13 + -8) = 0x14000bb80;

    free(puVar9);

  }

  return;

}

