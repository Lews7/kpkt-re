/* format.c
 * /* Packet formatting and entry cleanup */
 *
 * Reconstructed from Ghidra decompilation of KOPacketLogger.exe
 * Themida/WinLicense protected — VM stubs marked as VM_CALL()
 */

#include "../include/types.h"
#include "../include/packet.h"
#include "../include/protocol.h"
#include <string.h>
#include <stdio.h>

/* ════════════════════════════════════════════════════════════
 * packet_format
 * Original: fn_140004f20  (0x140004f20)
 * ════════════════════════════════════════════════════════════ */

i64 packet_format(u64 param_1,i64 *param_2)



{

  i64 lVar1;

  i64 lVar2;

  i64 lVar3;

  u32 uVar4;

  u32 uVar5;

  i64 *plVar6;

  i64 *plVar7;

  i64 *plVar8;

  i64 lVar9;

  i64 *plVar10;

  int iVar11;

  i64 *plVar12;

  u8 auStack_78 [32];

  undefined *local_58;

  i64 *local_50;

  u64 local_48;

  

  local_48 = g_stack_cookie ^ (u64)auStack_78;

  local_58 = &g_packet_table_lock;

  local_50 = param_2;

  iVar11 = mutex_lock(&g_packet_table_lock);

  lVar9 = g_dat_14004d938;

  if (iVar11 != 0) {

                    

    fn_14001a120(5);

  }

  if (g_dat_14004d91c != 0x7fffffff) {

    lVar1 = g_dat_14004d938 + 1;

    *param_2 = g_dat_14004d938;

    g_dat_14004d938 = lVar1;

    plVar10 = g_dat_14004d928;

    if ((char)param_2[3] == '\0') {

      g_dat_14004d948 = g_dat_14004d948 + 1;

    }

    else {

      g_dat_14004d94c = g_dat_14004d94c + 1;

    }

    if (*(char *)((i64)param_2 + 0x19) == '\0') {

      g_dat_14004d950 = g_dat_14004d950 + 1;

    }

    if (g_dat_14004d928 == g_dat_14004d930) {

      fn_140017ec0(&g_packet_entries,g_dat_14004d928,param_2);

    }

    else {

      *g_dat_14004d928 = *param_2;

      uVar4 = *(u32 *)((i64)param_2 + 0xc);

      lVar1 = param_2[2];

      uVar5 = *(u32 *)((i64)param_2 + 0x14);

      *(int *)(plVar10 + 1) = (int)param_2[1];

      *(u32 *)((i64)plVar10 + 0xc) = uVar4;

      *(int *)(plVar10 + 2) = (int)lVar1;

      *(u32 *)((i64)plVar10 + 0x14) = uVar5;

      *(char *)(plVar10 + 3) = (char)param_2[3];

      *(u8 *)((i64)plVar10 + 0x19) = *(u8 *)((i64)param_2 + 0x19);

      *(u8 *)((i64)plVar10 + 0x1a) = *(u8 *)((i64)param_2 + 0x1a);

      *(u8 *)((i64)plVar10 + 0x1b) = *(u8 *)((i64)param_2 + 0x1b);

      *(u8 *)((i64)plVar10 + 0x1c) = *(u8 *)((i64)param_2 + 0x1c);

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

      g_dat_14004d928 = g_dat_14004d928 + 0xb;

    }

    plVar10 = g_dat_14004d928;

    if (150000 < (u64)

                 (((i64)g_dat_14004d928 - (i64)g_packet_entries >> 3) * 0x2e8ba2e8ba2e8ba3)) {

      plVar12 = g_packet_entries + 550000;

      plVar7 = g_packet_entries;

      plVar8 = g_dat_14004d928;

      if (g_packet_entries != plVar12) {

        for (; plVar6 = plVar7, g_dat_14004d928 = plVar8, plVar12 != plVar10; plVar12 = plVar12 + 0xb)

        {

          *plVar7 = *plVar12;

          uVar4 = *(u32 *)((i64)plVar12 + 0xc);

          lVar1 = plVar12[2];

          uVar5 = *(u32 *)((i64)plVar12 + 0x14);

          *(int *)(plVar7 + 1) = (int)plVar12[1];

          *(u32 *)((i64)plVar7 + 0xc) = uVar4;

          *(int *)(plVar7 + 2) = (int)lVar1;

          *(u32 *)((i64)plVar7 + 0x14) = uVar5;

          *(char *)(plVar7 + 3) = (char)plVar12[3];

          *(u8 *)((i64)plVar7 + 0x19) = *(u8 *)((i64)plVar12 + 0x19);

          *(u8 *)((i64)plVar7 + 0x1a) = *(u8 *)((i64)plVar12 + 0x1a);

          *(u8 *)((i64)plVar7 + 0x1b) = *(u8 *)((i64)plVar12 + 0x1b);

          *(u8 *)((i64)plVar7 + 0x1c) = *(u8 *)((i64)plVar12 + 0x1c);

          *(int *)(plVar7 + 4) = (int)plVar12[4];

          fn_140019310(plVar7 + 5,plVar12 + 5);

          fn_140019310(plVar7 + 8,plVar12 + 8);

          plVar7 = plVar7 + 0xb;

          plVar8 = g_dat_14004d928;

        }

        for (; plVar10 = plVar7, plVar6 != plVar8; plVar6 = plVar6 + 0xb) {

          packet_entry_cleanup(plVar6);

        }

      }

      g_dat_14004d928 = plVar10;

      g_dat_14004d940 = *g_packet_entries;

      g_dat_14004d958 = g_dat_14004d958 + 1;

    }

    mutex_unlock(&g_packet_table_lock);

    packet_entry_cleanup(param_2);

    return lVar9;

  }

  g_dat_14004d91c = 0x7ffffffe;

                    

  fn_14001a120(6);

}


/* ════════════════════════════════════════════════════════════
 * packet_entry_cleanup
 * Original: fn_1400051b0  (0x1400051b0)
 * ════════════════════════════════════════════════════════════ */

void packet_entry_cleanup(i64 param_1)



{

  void *pcVar1;

  i64 lVar2;

  i64 lVar3;

  u64 uVar4;

  u8 *puVar5;

  u8 auStack_28 [8];

  u8 auStack_20 [24];

  

  puVar5 = auStack_28;

  lVar3 = *(i64 *)(param_1 + 0x40);

  if (lVar3 == 0) {

label_140005203:

    lVar3 = *(i64 *)(param_1 + 0x28);

    if (lVar3 == 0) {

      return;

    }

    if (((u64)(*(i64 *)(param_1 + 0x38) - lVar3) < 0x1000) ||

       (lVar2 = lVar3 - *(i64 *)(lVar3 + -8), lVar3 = *(i64 *)(lVar3 + -8),

       puVar5 = auStack_28, lVar2 - 8U < 0x20)) goto label_14000523d;

  }

  else {

    uVar4 = *(i64 *)(param_1 + 0x50) - lVar3;

    if (uVar4 < 0x1000) {

label_1400051f2:

      free(lVar3,uVar4);

      *(u64 *)(param_1 + 0x40) = 0;

      *(u64 *)(param_1 + 0x48) = 0;

      *(u64 *)(param_1 + 0x50) = 0;

      goto label_140005203;

    }

    if ((lVar3 - *(i64 *)(lVar3 + -8)) - 8U < 0x20) {

      uVar4 = uVar4 + 0x27;

      lVar3 = *(i64 *)(lVar3 + -8);

      goto label_1400051f2;

    }

  }

  pcVar1 = (void *)swi(0x29);

  lVar3 = (*pcVar1)(5);

  puVar5 = auStack_20;

label_14000523d:

  *(u64 *)(puVar5 + -8) = 0x140005242;

  free(lVar3);

  *(u64 *)(param_1 + 0x28) = 0;

  *(u64 *)(param_1 + 0x30) = 0;

  *(u64 *)(param_1 + 0x38) = 0;

  return;

}

