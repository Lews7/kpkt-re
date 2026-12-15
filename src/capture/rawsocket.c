/* rawsocket.c
 * /* Raw socket packet capture (requires admin) */
 *
 * Reconstructed from Ghidra decompilation of KOPacketLogger.exe
 * Themida/WinLicense protected — VM stubs marked as VM_CALL()
 */

#include "../include/types.h"
#include "../include/capture.h"
#include "../include/protocol.h"
#include "../include/globals.h"
#include <string.h>
#include <stdio.h>

/* ════════════════════════════════════════════════════════════
 * capture_rawsocket
 * Original: fn_14000aa60  (0x14000aa60)
 * ════════════════════════════════════════════════════════════ */

void capture_rawsocket(i64 param_1,int param_2)

{
  void *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  i64 lVar5;
  i64 lVar6;
  u64 uVar7;
  i64 *plVar8;
  u64 uVar9;
  u64 uVar10;
  u64 uVar11;
  u8 auStack_b8 [32];
  u64 local_98;
  u32 local_90;
  u32 *local_88;
  u64 local_80;
  u64 local_78;
  u64 local_68;
  i64 lStack_60;
  i64 local_58;
  u32 local_50;
  u32 local_4c;
  u32 local_48 [2];
  u64 local_40;
  u64 uStack_38;
  u64 local_30;

  local_30 = g_stack_cookie ^ (u64)auStack_b8;
  lVar5 = VM_CALL()(2,3,0);
  if (lVar5 != -1) {
    uStack_38 = 0;
    local_40 = (((u64)(param_2) << 32) | (u32)(2));
    iVar3 = VM_CALL()(lVar5,&local_40,0x10);
    if (iVar3 != -1) {
      local_4c = 1;
      local_50 = 0;
      local_78 = 0;
      local_80 = 0;
      local_88 = &local_50;
      local_90 = 0;
      local_98 = 0;
      iVar3 = VM_CALL()(lVar5,0x98000001,&local_4c,4);
      if (iVar3 == -1) {
        VM_CALL()();
        uVar7 = 1000;
        goto label_14000aae8;
      }
      local_48[0] = 0xfa;
      local_98 = (((u64)(local_98._4_4_) << 32) | (u32)(4));
      VM_CALL()(lVar5,0xffff,0x1006,local_48);
      if (*(i64 *)(param_1 + 0x310) == 0) {
label_14000abd3:
        string_set(param_1 + 0x300,&g_dat_140043ec0,10);
      }
      else {
        plVar8 = (i64 *)(param_1 + 0x300);
        if (7 < *(u64 *)(param_1 + 0x318)) {
          plVar8 = (i64 *)*plVar8;
        }
        cVar2 = string_compare(plVar8,*(u64 *)(param_1 + 0x310),&g_dat_140043e38,5);
        if (cVar2 != '\0') goto label_14000abd3;
      }
      local_68 = 0;
      lStack_60 = 0;
      local_58 = 0;
      lVar6 = malloc(0x10027);
      if (lVar6 != 0) {
        uVar10 = lVar6 + 0x27U & 0xffffffffffffffe0;
        *(i64 *)(uVar10 - 8) = lVar6;
        lVar6 = uVar10 + 0x10000;
        local_68 = uVar10;
        local_58 = lVar6;
        memset(uVar10,0,0x10000);
        lStack_60 = lVar6;
        iVar3 = VM_CALL()();
        cVar2 = *(char *)(param_1 + 0x2f0);
        while (cVar2 == '\0') {
          iVar4 = VM_CALL()();
          if (500 < (uint)(iVar4 - iVar3)) {
            scan_tcp_connections(param_1);
            LOCK();
            *(bool *)(param_1 + 0x2f1) = *(i64 *)(param_1 + 8) != *(i64 *)(param_1 + 0x10)
            ;
            UNLOCK();
            if ((*(int **)(param_1 + 8) == *(int **)(param_1 + 0x10)) ||
               (iVar3 = iVar4, **(int **)(param_1 + 8) != param_2)) break;
          }
          iVar4 = VM_CALL()(lVar5,uVar10,(int)lVar6 - (int)uVar10,0);
          if (0 < iVar4) {
            parse_ipv4_tcp(param_1,uVar10,(i64)iVar4);
          }
          cVar2 = *(char *)(param_1 + 0x2f0);
        }
        VM_CALL()(lVar5);
        if (uVar10 == 0) {
          return;
        }
        uVar9 = lVar6 - uVar10;
        uVar11 = uVar10;
        if (0xfff < uVar9) {
          uVar11 = *(u64 *)(uVar10 - 8);
          if (0x1f < (uVar10 - uVar11) - 8) goto label_14000ad0c;
          uVar9 = uVar9 + 0x27;
        }
        free(uVar11,uVar9);
        return;
      }
label_14000ad0c:
      pcVar1 = (void *)swi(0x29);
      (*pcVar1)(5);
      pcVar1 = (void *)swi(3);
      (*pcVar1)();
      return;
    }
    VM_CALL()();
  }
  uVar7 = 500;
label_14000aae8:
  VM_CALL()(uVar7);
  return;
}

