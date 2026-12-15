/* npcap.c
 * /* Npcap/WinPcap packet capture */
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
 * capture_npcap
 * Original: fn_14000a6c0  (0x14000a6c0)
 * ════════════════════════════════════════════════════════════ */

u64 capture_npcap(i64 param_1,int param_2)

{
  uint uVar1;
  u64 *puVar2;
  short *psVar3;
  void *pcVar4;
  i64 *plVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  i64 lVar10;
  i64 lVar11;
  i64 lVar12;
  u64 uVar13;
  u64 *******pppppppuVar14;
  short sVar15;
  u64 uVar16;
  u8 *puVar17;
  bool bVar18;
  u8 auStack_2b8 [32];
  u8 *local_298;
  i64 *local_288;
  i64 local_280;
  u64 ******local_278;
  u64 uStack_270;
  i64 local_268;
  u64 local_260;
  u8 local_258 [256];
  u8 local_158 [256];
  u64 local_58;

  local_58 = g_stack_cookie ^ (u64)auStack_2b8;
  uStack_270 = 0;
  bVar18 = false;
  local_268 = 0;
  local_260 = 0xf;
  local_278 = (u64 *******)0x0;
  cVar6 = detect_npcap();
  if (cVar6 != '\0') {
    local_288 = (i64 *)0x0;
    memset(local_258,0,0x100);
    iVar7 = (*g_pcap_findalldevs)(&local_288,local_258);
    if ((iVar7 == 0) && (plVar5 = local_288, local_288 != (i64 *)0x0)) {
      while ((plVar5 != (i64 *)0x0 && (!bVar18))) {
        for (puVar2 = (u64 *)plVar5[3]; puVar2 != (u64 *)0x0;
            puVar2 = (u64 *)*puVar2) {
          psVar3 = (short *)puVar2[1];
          if (((psVar3 != (short *)0x0) && (*psVar3 == 2)) && (*(int *)(psVar3 + 2) == param_2)) {
            puVar17 = &g_dat_14004370c;
            if ((u8 *)plVar5[1] != (u8 *)0x0) {
              puVar17 = (u8 *)plVar5[1];
            }
            uVar13 = strlen(puVar17);
            string_assign(&local_278,puVar17,uVar13);
            bVar18 = local_268 != 0;
            break;
          }
        }
        plVar5 = (i64 *)*plVar5;
      }
      (*g_pcap_freealldevs)(local_288);
      if (bVar18) {
        memset(local_158,0,0x100);
        pppppppuVar14 = &local_278;
        if (0xf < local_260) {
          pppppppuVar14 = (u64 *******)local_278;
        }
        local_298 = local_158;
        lVar10 = (*g_pcap_open_live)(pppppppuVar14,0x10000,1,100);
        if (lVar10 != 0) {
          iVar8 = (*g_pcap_datalink)(lVar10);
          string_set(param_1 + 0x300,&g_dat_140043e38,5);
          iVar7 = VM_CALL()();
          cVar6 = *(char *)(param_1 + 0x2f0);
          while (cVar6 == '\0') {
            iVar9 = VM_CALL()();
            if (500 < (uint)(iVar9 - iVar7)) {
              scan_tcp_connections(param_1);
              LOCK();
              *(bool *)(param_1 + 0x2f1) =
                   *(i64 *)(param_1 + 8) != *(i64 *)(param_1 + 0x10);
              UNLOCK();
              if ((*(int **)(param_1 + 8) == *(int **)(param_1 + 0x10)) ||
                 (iVar7 = iVar9, **(int **)(param_1 + 8) != param_2)) break;
            }
            local_288 = (i64 *)0x0;
            local_280 = 0;
            iVar9 = (*g_pcap_next_ex)(lVar10,&local_288,&local_280);
            if (iVar9 != 0) {
              if (iVar9 < 0) break;
              if ((local_288 != (i64 *)0x0) && (local_280 != 0)) {
                uVar1 = *(uint *)(local_288 + 1);
                if (iVar8 == 0) {
                  iVar9 = 4;
                }
                else {
                  if (iVar8 == 1) {
label_14000a937:
                    if (0xd < uVar1) {
                      iVar9 = 0xe;
                      sVar15 = (((u16)(*(u8 *)(local_280 + 0xc)) << 8) | (u8)(
                                        *(u8 *))(local_280 + 0xd));
                      while ((sVar15 == -0x7f00 || (sVar15 == -0x7758))) {
                        if ((u64)uVar1 < (i64)iVar9 + 4U) goto label_14000a9d1;
                        lVar11 = (i64)iVar9;
                        lVar12 = (i64)iVar9;
                        iVar9 = iVar9 + 4;
                        sVar15 = (((u16)(*(u8 *)(lVar11 + 2 + local_280)) << 8) | (u8)(
                                          *(u8 *))(lVar12 + 3 + local_280));
                      }
                      if (sVar15 == 0x800) goto label_14000a9b2;
                    }
                    goto label_14000a9d1;
                  }
                  if ((iVar8 == 0xc) || (iVar8 == 0x65)) {
                    iVar9 = 0;
                  }
                  else if (iVar8 == 0x71) {
                    iVar9 = 0x10;
                  }
                  else {
                    iVar9 = 0xe;
                    if (iVar8 == 1) goto label_14000a937;
                  }
                }
label_14000a9b2:
                if ((-1 < iVar9) && ((u64)(i64)iVar9 < (u64)uVar1)) {
                  parse_ipv4_tcp(param_1,iVar9 + local_280,uVar1 - iVar9);
                }
              }
            }
label_14000a9d1:
            cVar6 = *(char *)(param_1 + 0x2f0);
          }
          (*g_pcap_close)(lVar10);
          uVar13 = 1;
          goto label_14000a9ef;
        }
      }
    }
  }
  uVar13 = 0;
label_14000a9ef:
  if (0xf < local_260) {
    uVar16 = local_260 + 1;
    pppppppuVar14 = (u64 *******)local_278;
    if (0xfff < uVar16) {
      pppppppuVar14 = (u64 *******)local_278[-1];
      if (0x1f < (u64)((i64)local_278 + (-8 - (i64)pppppppuVar14))) {
        pcVar4 = (void *)swi(0x29);
        (*pcVar4)(5);
        pcVar4 = (void *)swi(3);
        uVar13 = (*pcVar4)();
        return uVar13;
      }
      uVar16 = local_260 + 0x28;
    }
    free(pppppppuVar14,uVar16);
  }
  return uVar13;
}


/* ════════════════════════════════════════════════════════════
 * check_npcap
 * Original: fn_140006580  (0x140006580)
 * ════════════════════════════════════════════════════════════ */

u64 check_npcap(u64 param_1)



{

  u64 uVar1;

  int iVar2;

  u64 uVar3;

  i64 *plVar4;

  u64 ***pppuVar5;

  u64 *puVar6;

  u8 auStack_98 [40];

  u64 local_70;

  u8 local_68 [32];

  u64 **local_48;

  i64 lStack_40;

  i64 local_38;

  u64 uStack_30;

  u64 local_28;

  

  local_28 = g_stack_cookie ^ (u64)auStack_98;

  puVar6 = &g_dll_search_paths;

  local_70 = param_1;

  while( true ) {

    uVar1 = *puVar6;

    uVar3 = wstring_from_multibyte(local_68,uVar1);

    plVar4 = (i64 *)string_find(uVar3,&g_dat_1400439f0,0xb);

    local_48 = (u64 **)*plVar4;

    lStack_40 = plVar4[1];

    local_38 = plVar4[2];

    uStack_30 = plVar4[3];

    plVar4[2] = 0;

    plVar4[3] = 7;

    *(u16 *)plVar4 = 0;

    wstring_free(local_68);

    pppuVar5 = &local_48;

    if (7 < uStack_30) {

      pppuVar5 = (u64 ***)local_48;

    }

    iVar2 = VM_CALL()(pppuVar5);

    if (iVar2 != -1) break;

    wstring_free(&local_48);

    puVar6 = puVar6 + 1;

    if (puVar6 == &g_dll_search_paths_end) {

      wstring_from_multibyte(param_1,&g_dat_140043a08);

      return param_1;

    }

  }

  wstring_from_multibyte(param_1,uVar1);

  wstring_free(&local_48);

  return param_1;

}


/* ════════════════════════════════════════════════════════════
 * detect_npcap
 * Original: fn_140005260  (0x140005260)
 * ════════════════════════════════════════════════════════════ */

u64 detect_npcap(void)



{

  i64 lVar1;

  u64 uVar2;

  i64 *plVar3;

  u64 *puVar4;

  u64 *******pppppppuVar5;

  u64 *puVar6;

  u64 *puVar7;

  u8 auStack_338 [32];

  i64 local_318;

  undefined *local_310;

  u64 local_308;

  u8 local_2f0 [32];

  u8 local_2d0 [32];

  u64 ******local_2b0;

  i64 lStack_2a8;

  i64 local_2a0;

  u64 uStack_298;

  u64 local_288 [8];

  u8 local_248 [32];

  u64 local_228 [66];

  u64 local_18;

  

  local_18 = g_stack_cookie ^ (u64)auStack_338;

  if (g_wpcap_handle != 0) {

    return /* CONCAT71 */ ((int7)(local_18 >> 8),1);

  }

  memset(local_228,0,0x208);

  VM_CALL()(local_228,0x104);

  uVar2 = wstring_from_multibyte(local_2f0,local_228);

  plVar3 = (i64 *)string_find(uVar2,&g_dat_140043710,6);

  local_2b0 = (u64 ******)*plVar3;

  lStack_2a8 = plVar3[1];

  local_2a0 = plVar3[2];

  uStack_298 = plVar3[3];

  plVar3[2] = 0;

  plVar3[3] = 7;

  *(u16 *)plVar3 = 0;

  wstring_free(local_2f0);

  pppppppuVar5 = &local_2b0;

  if (7 < uStack_298) {

    pppppppuVar5 = (u64 *******)local_2b0;

  }

  VM_CALL()(pppppppuVar5);

  if (0x7ffffffffffffffeU - local_2a0 < 10) {

                    

    abort_overflow();

  }

  local_308 = 10;

  local_310 = &g_dat_140043720;

  local_318 = local_2a0;

  string_array_init(local_288);

  uVar2 = wstring_from_multibyte(local_2d0,local_228);

  puVar4 = (u64 *)string_find(uVar2,&g_dat_140043720,10);

  local_288[4] = *puVar4;

  local_288[5] = puVar4[1];

  local_288[6] = puVar4[2];

  local_288[7] = puVar4[3];

  puVar4[2] = 0;

  puVar4[3] = 7;

  *(u16 *)puVar4 = 0;

  wstring_free(local_2d0);

  wstring_from_multibyte(local_248,&g_dat_140043738);

  puVar7 = local_288;

  lVar1 = g_wpcap_handle;

  do {

    g_wpcap_handle = lVar1;

    puVar6 = puVar7;

    if (7 < puVar7[3]) {

      puVar6 = (u64 *)*puVar7;

    }

    g_wpcap_handle = VM_CALL()(puVar6);

    if (g_wpcap_handle != 0) break;

    puVar7 = puVar7 + 4;

    lVar1 = 0;

  } while (puVar7 != local_228);

  VM_CALL()(0);

  if (g_wpcap_handle != 0) {

    g_pcap_findalldevs = VM_CALL()(g_wpcap_handle,&g_dat_140043750);

    g_pcap_freealldevs = VM_CALL()(g_wpcap_handle,&g_dat_140043768);

    g_pcap_open_live = VM_CALL()(g_wpcap_handle,&g_dat_140043780);

    g_pcap_next_ex = VM_CALL()(g_wpcap_handle,&g_dat_140043790);

    g_pcap_datalink = VM_CALL()(g_wpcap_handle,&g_dat_1400437a0);

    g_pcap_close = VM_CALL()(g_wpcap_handle,&g_dat_1400437b0);

    VM_CALL()(g_wpcap_handle,&g_dat_1400437c0);

    if ((((g_pcap_findalldevs != 0) && (g_pcap_freealldevs != 0)) && (g_pcap_open_live != 0)) &&

       (((g_pcap_next_ex != 0 && (g_pcap_datalink != 0)) && (g_pcap_close != 0)))) {

      uVar2 = 1;

      goto label_14000553b;

    }

    VM_CALL()(g_wpcap_handle);

    g_wpcap_handle = 0;

  }

  uVar2 = 0;

label_14000553b:

  array_cleanup(local_288,0x20,3,wstring_free);

  wstring_free(&local_2b0);

  return uVar2;

}

