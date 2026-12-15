/* connection.c
 * /* Connection management (init, parse, establish) */
 *
 * Reconstructed from Ghidra decompilation of KOPacketLogger.exe
 * Themida/WinLicense protected — VM stubs marked as VM_CALL()
 */

#include "../include/types.h"
#include "../include/connection.h"
#include "../include/protocol.h"
#include "../include/globals.h"
#include "../include/capture.h"
#include <string.h>
#include <stdio.h>

/* ════════════════════════════════════════════════════════════
 * connection_init
 * Original: fn_14000add0  (0x14000add0)
 * ════════════════════════════════════════════════════════════ */

u8 * connection_init(u8 *param_1)

{
  u64 *puVar1;
  i64 lVar2;
  u64 *puVar3;

  *param_1 = 0;
  *(u64 *)(param_1 + 8) = 0;
  *(u64 *)(param_1 + 0x10) = 0;
  *(u64 *)(param_1 + 0x18) = 0;
  *(u64 *)(param_1 + 0x20) = 0;
  *(u64 *)(param_1 + 0x28) = 0;
  lVar2 = malloc(0x30);
  *(i64 *)lVar2 = lVar2;
  *(i64 *)(lVar2 + 8) = lVar2;
  *(i64 *)(lVar2 + 0x10) = lVar2;
  *(u16 *)(lVar2 + 0x18) = 0x101;
  *(i64 *)(param_1 + 0x20) = lVar2;
  puVar1 = (u64 *)(param_1 + 0x30);
  *puVar1 = 0;
  *(u64 *)(param_1 + 0x38) = 0;
  *(u64 *)(param_1 + 0x40) = 0;
  *(u64 *)(param_1 + 0x48) = 0;
  *(u64 *)(param_1 + 0x50) = 0;
  puVar3 = (u64 *)malloc(0x10);
  puVar3[1] = 0;
  *puVar1 = puVar3;
  *puVar3 = puVar1;
  *(u64 *)(param_1 + 0x58) = 0;
  *(u64 *)(param_1 + 0x60) = 0;
  *(u64 *)(param_1 + 0x68) = 0;
  *(u64 *)(param_1 + 0x70) = 0xf;
  param_1[0x58] = 0;
  *(u64 *)(param_1 + 0x78) = 0;
  *(u64 *)(param_1 + 0x80) = 0;
  *(u64 *)(param_1 + 0x88) = 0;
  *(u32 *)(param_1 + 0x90) = 0;
  *(u64 *)(param_1 + 0x98) = 0;
  *(u64 *)(param_1 + 0xa0) = 0;
  *(u64 *)(param_1 + 0xa8) = 0;
  param_1[0xb0] = 2;
  *(u32 *)(param_1 + 0xb4) = 0;
  *(u64 *)(param_1 + 0xb8) = 0;
  *(u64 *)(param_1 + 0xc0) = 0;
  *(u16 *)(param_1 + 200) = 1;
  param_1[0xca] = 0;
  *(u64 *)(param_1 + 0xd0) = 0;
  *(u64 *)(param_1 + 0xd8) = 0;
  *(u32 *)(param_1 + 0xe0) = 0;
  *(u64 *)(param_1 + 0x100) = 0;
  *(u64 *)(param_1 + 0x108) = 0;
  *(u64 *)(param_1 + 0x110) = 0;
  *(u64 *)(param_1 + 0x118) = 0;
  *(u64 *)(param_1 + 0x120) = 0;
  *(u64 *)(param_1 + 0x128) = 0;
  *(u64 *)(param_1 + 0xf0) = 0;
  *(u64 *)(param_1 + 0xf8) = 0;
  *(u32 *)(param_1 + 0x130) = 0xffffffff;
  *(u32 *)(param_1 + 0xe8) = 2;
  *(u32 *)(param_1 + 0x134) = 0;
  puVar1 = (u64 *)(param_1 + 0x138);
  *puVar1 = 0;
  *(u64 *)(param_1 + 0x140) = 0;
  *(u64 *)(param_1 + 0x148) = 0;
  *(u64 *)(param_1 + 0x150) = 0;
  *(u64 *)(param_1 + 0x158) = 0;
  puVar3 = (u64 *)malloc(0x10);
  puVar3[1] = 0;
  *puVar1 = puVar3;
  *puVar3 = puVar1;
  *(u64 *)(param_1 + 0x178) = 0;
  *(u64 *)(param_1 + 0x180) = 0;
  *(u64 *)(param_1 + 0x188) = 0;
  *(u64 *)(param_1 + 400) = 0;
  *(u64 *)(param_1 + 0x198) = 0;
  *(u64 *)(param_1 + 0x1a0) = 0;
  *(u64 *)(param_1 + 0x168) = 0;
  *(u64 *)(param_1 + 0x170) = 0;
  *(u32 *)(param_1 + 0x1a8) = 0xffffffff;
  *(u32 *)(param_1 + 0x160) = 2;
  *(u32 *)(param_1 + 0x1ac) = 0;
  puVar1 = (u64 *)(param_1 + 0x1b0);
  *puVar1 = 0;
  *(u64 *)(param_1 + 0x1b8) = 0;
  *(u64 *)(param_1 + 0x1c0) = 0;
  *(u64 *)(param_1 + 0x1c8) = 0;
  *(u64 *)(param_1 + 0x1d0) = 0;
  puVar3 = (u64 *)malloc(0x10);
  puVar3[1] = 0;
  *puVar1 = puVar3;
  *puVar3 = puVar1;
  *(u64 *)(param_1 + 0x1f0) = 0;
  *(u64 *)(param_1 + 0x1f8) = 0;
  *(u64 *)(param_1 + 0x200) = 0;
  *(u64 *)(param_1 + 0x208) = 0;
  *(u64 *)(param_1 + 0x210) = 0;
  *(u64 *)(param_1 + 0x218) = 0;
  *(u64 *)(param_1 + 0x1e0) = 0;
  *(u64 *)(param_1 + 0x1e8) = 0;
  *(u32 *)(param_1 + 0x220) = 0xffffffff;
  *(u32 *)(param_1 + 0x1d8) = 2;
  *(u32 *)(param_1 + 0x224) = 0;
  *(u64 *)(param_1 + 0x228) = 0;
  *(u64 *)(param_1 + 0x230) = 0;
  *(u64 *)(param_1 + 0x238) = 0;
  *(u64 *)(param_1 + 0x240) = 7;
  *(u16 *)(param_1 + 0x228) = 0;
  *(u64 *)(param_1 + 0x248) = 0;
  *(u64 *)(param_1 + 0x250) = 0;
  *(u64 *)(param_1 + 600) = 0;
  *(u64 *)(param_1 + 0x260) = 7;
  *(u16 *)(param_1 + 0x248) = 0;
  *(u64 *)(param_1 + 0x268) = 0;
  *(u64 *)(param_1 + 0x270) = 0;
  *(u64 *)(param_1 + 0x278) = 0;
  *(u64 *)(param_1 + 0x280) = 7;
  *(u16 *)(param_1 + 0x268) = 0;
  *(u32 *)(param_1 + 0x288) = 0;
  *(u64 *)(param_1 + 0x290) = 0;
  *(u64 *)(param_1 + 0x298) = 0;
  *(u64 *)(param_1 + 0x2a0) = 0;
  *(u64 *)(param_1 + 0x2a8) = 7;
  *(u16 *)(param_1 + 0x290) = 0;
  return param_1;
}


/* ════════════════════════════════════════════════════════════
 * parse_connection_string
 * Original: fn_14000b1e0  (0x14000b1e0)
 * ════════════════════════════════════════════════════════════ */

// KOPacketLogger function at 0x14000b1e0






u64 parse_connection_string(u64 *param_1,i64 *param_2,u64 *param_3)



{

  u16 uVar1;

  u8 *puVar2;

  i64 lVar3;

  u64 ***pppuVar4;

  u64 ****ppppuVar5;

  u64 *puVar6;

  undefined *puVar7;

  u64 uVar8;

  u64 uVar9;

  u64 uVar10;

  u64 uVar11;

  u8 auStack_98 [32];

  u8 local_78 [8];

  u64 ***local_70;

  u64 uStack_68;

  u64 local_60;

  u64 local_58;

  u16 local_50;

  u16 local_4e;

  u16 local_4c;

  u64 local_48;

  

  local_48 = g_stack_cookie ^ (u64)auStack_98;

  if (*param_2 != param_2[1]) {

    param_2[1] = *param_2;

  }

  param_3[2] = 0;

  puVar6 = param_3;

  if (7 < (u64)param_3[3]) {

    puVar6 = (u64 *)*param_3;

  }

  *(u16 *)puVar6 = 0;

  uStack_68 = 0;

  uVar8 = 0;

  local_60 = 0;

  uVar10 = 7;

  local_58 = 7;

  local_70 = (u64 ****)0x0;

  uVar11 = 0;

  if (param_1[2] == 0) {

label_14000b426:

    puVar7 = &g_dat_140044060;

    uVar9 = 0x1b;

  }

  else {

    do {

      puVar6 = param_1;

      if (7 < (u64)param_1[3]) {

        puVar6 = (u64 *)*param_1;

      }

      uVar1 = *(u16 *)((i64)puVar6 + uVar11 * 2);

      if ((((0x3a < uVar1) || ((0x400300100002600U >> ((u64)uVar1 & 0x3f) & 1) == 0)) &&

          (uVar1 != 0x5f)) && (uVar1 != 0x7c)) {

        if (((uVar1 - 0x58 & 0xffdf) == 0) && (uVar8 != 0)) {

          ppppuVar5 = &local_70;

          if (7 < uVar10) {

            ppppuVar5 = (u64 ****)local_70;

          }

          if (*(short *)((i64)ppppuVar5 + uVar8 * 2 + -2) == 0x30) {

            local_60 = uVar8 - 1;

            ppppuVar5 = &local_70;

            if (7 < uVar10) {

              ppppuVar5 = (u64 ****)local_70;

            }

            *(u16 *)((i64)ppppuVar5 + (uVar8 - 1) * 2) = 0;

            uVar8 = local_60;

            uVar10 = local_58;

            goto label_14000b356;

          }

        }

        if ((0x36 < (u16)(uVar1 - 0x30)) ||

           ((0x7e0000007e03ffU >> ((u64)(uVar1 - 0x30 & 0xffff) & 0x3f) & 1) == 0)) {

          puVar7 = &g_dat_140044020;

          uVar9 = 0x1e;

          goto label_14000b433;

        }

        if (uVar8 < uVar10) {

          local_60 = uVar8 + 1;

          ppppuVar5 = &local_70;

          if (7 < uVar10) {

            ppppuVar5 = (u64 ****)local_70;

          }

          *(u16 *)((i64)ppppuVar5 + uVar8 * 2) = uVar1;

          *(u16 *)((i64)ppppuVar5 + uVar8 * 2 + 2) = 0;

          uVar8 = local_60;

          uVar10 = local_58;

        }

        else {

          fn_140015f80();

          uVar8 = local_60;

          uVar10 = local_58;

        }

      }

label_14000b356:

      uVar11 = uVar11 + 1;

    } while (uVar11 < (u64)param_1[2]);

    if (uVar8 == 0) goto label_14000b426;

    if ((uVar8 & 1) == 0) {

      fn_140014a90(param_2,uVar8 >> 1);

      pppuVar4 = local_70;

      uVar11 = 0;

      if (uVar8 != 0) {

        do {

          lVar3 = uVar11 * 2;

          if (uVar10 < 8) {

            local_50 = *(u16 *)((i64)&local_70 + lVar3);

            ppppuVar5 = &local_70;

          }

          else {

            local_50 = *(u16 *)((i64)pppuVar4 + lVar3);

            ppppuVar5 = (u64 ****)pppuVar4;

          }

          local_4e = *(u16 *)((i64)ppppuVar5 + lVar3 + 2);

          local_4c = 0;

          local_78[0] = fn_140024d00(&local_50,0,0x10);

          puVar2 = (u8 *)param_2[1];

          if (puVar2 == (u8 *)param_2[2]) {

            fn_140018140(param_2,puVar2,local_78);

          }

          else {

            *puVar2 = local_78[0];

            param_2[1] = param_2[1] + 1;

          }

          uVar11 = uVar11 + 2;

        } while (uVar11 < uVar8);

      }

      uVar9 = 1;

      goto label_14000b43d;

    }

    puVar7 = &g_dat_140044098;

    uVar9 = 0x1c;

  }

label_14000b433:

  string_set(param_3,puVar7,uVar9);

  uVar9 = 0;

label_14000b43d:

  wstring_free(&local_70);

  return uVar9;

}


/* ════════════════════════════════════════════════════════════
 * connect_handler
 * Original: fn_14000d570  (0x14000d570)
 * ════════════════════════════════════════════════════════════ */

void connect_handler(void)

{
  void *pcVar1;
  char cVar2;
  char *pcVar3;
  u64 ****ppppuVar4;
  u8 *puVar5;
  u8 auStack_3e8 [8];
  u8 auStack_3e0 [24];
  u64 ***local_3c8;
  i64 local_3c0;
  char *local_3b8;
  i64 lStack_3b0;
  i64 local_3a8;
  u64 ***local_3a0 [2];
  u64 local_390;
  u64 local_388;
  u64 ***local_380;
  u64 uStack_378;
  u64 local_370;
  u64 local_368;
  u8 local_358 [320];
  u8 local_218 [512];
  u64 local_18;

  puVar5 = auStack_3e8;
  local_18 = g_stack_cookie ^ (u64)auStack_3e8;
  memset(local_218,0,0x200);
  VM_CALL()(g_input_field,local_218,0x100);
  local_3b8 = (char *)0x0;
  lStack_3b0 = 0;
  local_3a8 = 0;
  uStack_378 = 0;
  local_370 = 0;
  local_368 = 7;
  local_380 = (u64 ****)0x0;
  wstring_from_multibyte(local_3a0,local_218);
  cVar2 = parse_connection_string(local_3a0,&local_3b8,&local_380);
  wstring_free(local_3a0);
  if (cVar2 != '\0') {
    pcVar3 = local_3b8 + 1;
    if ((u64)(lStack_3b0 - (i64)local_3b8) < 2) {
      pcVar3 = (char *)0x0;
    }
    if (g_connected_mode_flag == '\0') {
      string_set(&local_380,&g_dat_140043f30,0x31);
    }
    else {
      local_3c8 = &local_380;
      cVar2 = establish_connection(&g_dat_14004fb98,*local_3b8,pcVar3,(lStack_3b0 - (i64)local_3b8) - 1)
      ;
      if (cVar2 != '\0') {
        pcVar3 = "";
        do {
          if (*pcVar3 == *local_3b8) {
            local_3c8 = *(u64 ****)(pcVar3 + 8);
            local_3c0 = (lStack_3b0 - (i64)local_3b8) + -1;
            if ((u64 ****)local_3c8 == (u64 ****)0x0) goto label_14000d6ca;
            goto label_14000d6c5;
          }
          pcVar3 = pcVar3 + 0x10;
        } while (pcVar3 != "");
        local_3c8 = (u64 ***)&g_dat_14004370c;
        local_3c0 = (lStack_3b0 - (i64)local_3b8) + -1;
label_14000d6c5:
        if (*(char *)local_3c8 == '\0') {
label_14000d6ca:
          local_3c8 = (u64 ***)&g_dat_14004370c;
        }
        snwprintf(local_358,0xa0,&g_dat_140044340,*local_3b8);
        wstring_from_multibyte(local_3a0,local_358);
        ppppuVar4 = local_3a0;
        if (7 < local_388) {
          ppppuVar4 = (u64 ****)local_3a0[0];
        }
        string_set(&g_dat_14004d578,ppppuVar4,local_390);
        g_ui_state = 0;
        VM_CALL()(g_richedit,&g_dat_140050090,0);
        wstring_free(local_3a0);
        goto label_14000d7a6;
      }
    }
  }
  ppppuVar4 = &local_380;
  if (7 < local_368) {
    ppppuVar4 = (u64 ****)local_380;
  }
  string_set(&g_dat_14004d578,ppppuVar4,local_370);
  g_ui_state = 1;
  VM_CALL()(g_richedit,&g_dat_140050090,0);
label_14000d7a6:
  wstring_free(&local_380);
  if (local_3b8 != (char *)0x0) {
    pcVar3 = local_3b8;
    puVar5 = auStack_3e8;
    if ((0xfff < (u64)(local_3a8 - (i64)local_3b8)) &&
       (pcVar3 = *(char **)(local_3b8 + -8), puVar5 = auStack_3e8,
       (char *)0x1f < local_3b8 + (-8 - (i64)pcVar3))) {
      pcVar1 = (void *)swi(0x29);
      pcVar3 = (char *)(*pcVar1)(5);
      puVar5 = auStack_3e0;
    }
    *(u64 *)(puVar5 + -8) = 0x14000d7f2;
    free(pcVar3);
  }
  *(u64 *)(puVar5 + -8) = 0x14000d801;
  return;
}


/* ════════════════════════════════════════════════════════════
 * get_connection_info
 * Original: fn_1400057d0  (0x1400057d0)
 * ════════════════════════════════════════════════════════════ */

u64 get_connection_info(i64 param_1,u64 param_2)



{

  int iVar1;

  i64 lVar2;

  

  iVar1 = mutex_lock(param_1 + 0x1d8);

  if (iVar1 != 0) {

                    

    fn_14001a120(5);

  }

  if (*(int *)(param_1 + 0x224) != 0x7fffffff) {

    lVar2 = param_1 + 0x248;

    if (*(i64 *)(param_1 + 600) == 0) {

      lVar2 = param_1 + 0x228;

    }

    fn_140015160(param_2,lVar2);

    mutex_unlock(param_1 + 0x1d8);

    return param_2;

  }

  *(u32 *)(param_1 + 0x224) = 0x7ffffffe;

                    

  fn_14001a120(6);

}


/* ════════════════════════════════════════════════════════════
 * establish_connection
 * Original: fn_140006300  (0x140006300)
 * ════════════════════════════════════════════════════════════ */

// KOPacketLogger function at 0x140006300


u64

establish_connection(i64 param_1,u8 param_2,i64 param_3,i64 param_4,

             u64 *param_5)



{

  i64 *plVar1;

  void *pcVar2;

  i64 lVar3;

  u8 *puVar4;

  int iVar5;

  u64 uVar6;

  i64 lVar7;

  u8 *puVar8;

  u64 uVar9;

  u64 uVar10;

  u8 local_res10 [24];

  u8 auStack_78 [8];

  u8 auStack_70 [24];

  i64 local_58;

  u8 *puStack_50;

  u8 *local_48;

  i64 local_40;

  

  local_res10[0] = param_2;

  if (*(int *)(param_1 + 0x288) != 1) {

    string_set(param_5,&g_dat_140043860,0xc);

    return 0;

  }

  if (*(char *)(param_1 + 0xca) == '\0') {

    string_set(param_5,&g_dat_140043880,0x2d);

    return 0;

  }

  if (0x1ffa < param_4 + 2U) {

    string_set(param_5,&g_dat_1400438e0,0xf);

    return 0;

  }

  local_58 = 0;

  puStack_50 = (u8 *)0x0;

  local_48 = (u8 *)0x0;

  fn_140014a90(&local_58,param_4 + 1);

  if (puStack_50 == local_48) {

    fn_140018140(&local_58,puStack_50,local_res10);

  }

  else {

    *puStack_50 = param_2;

    puStack_50 = puStack_50 + 1;

  }

  if ((param_3 != 0) && (param_4 != 0)) {

    buffer_append(&local_58,puStack_50,param_3,param_4);

  }

  lVar7 = param_1 + 0x160;

  local_40 = lVar7;

  iVar5 = mutex_lock(lVar7);

  if (iVar5 == 0) {

    if (*(int *)(param_1 + 0x1ac) != 0x7fffffff) {

      if (*(u64 *)(param_1 + 0x1c0) <= *(i64 *)(param_1 + 0x1d0) + 1U) {

        fn_1400189f0(param_1 + 0x1b0);

      }

      uVar9 = *(i64 *)(param_1 + 0x1c0) - 1;

      *(u64 *)(param_1 + 0x1c8) = *(u64 *)(param_1 + 0x1c8) & uVar9;

      uVar10 = *(i64 *)(param_1 + 0x1d0) + *(i64 *)(param_1 + 0x1c8);

      uVar9 = uVar9 & uVar10;

      if (*(i64 *)(*(i64 *)(param_1 + 0x1b8) + uVar9 * 8) == 0) {

        uVar6 = malloc(0x18);

        *(u64 *)(*(i64 *)(param_1 + 0x1b8) + uVar9 * 8) = uVar6;

      }

      puVar4 = local_48;

      puVar8 = puStack_50;

      lVar3 = local_58;

      plVar1 = *(i64 **)

                (*(i64 *)(param_1 + 0x1b8) + (*(i64 *)(param_1 + 0x1c0) - 1U & uVar10) * 8

                );

      local_48 = (u8 *)0x0;

      puStack_50 = (u8 *)0x0;

      local_58 = 0;

      *plVar1 = lVar3;

      plVar1[1] = (i64)puVar8;

      plVar1[2] = (i64)puVar4;

      *(i64 *)(param_1 + 0x1d0) = *(i64 *)(param_1 + 0x1d0) + 1;

      mutex_unlock(lVar7);

      param_5[2] = 0;

      if (7 < (u64)param_5[3]) {

        param_5 = (u64 *)*param_5;

      }

      *(u16 *)param_5 = 0;

      if (local_58 != 0) {

        lVar7 = local_58;

        puVar8 = auStack_78;

        if ((0xfff < (u64)((i64)local_48 - local_58)) &&

           (lVar7 = *(i64 *)(local_58 + -8), puVar8 = auStack_78,

           0x1f < (local_58 - lVar7) - 8U)) {

          pcVar2 = (void *)swi(0x29);

          lVar7 = (*pcVar2)(5);

          puVar8 = auStack_70;

        }

        *(u64 *)(puVar8 + -8) = 0x140006552;

        free(lVar7);

      }

      return 1;

    }

    *(u32 *)(param_1 + 0x1ac) = 0x7ffffffe;

                    

    fn_14001a120(6);

  }

                    

  fn_14001a120(5);

}

