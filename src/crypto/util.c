/* util.c
 * /* Cryptographic utility functions */
 *
 * Reconstructed from Ghidra decompilation of KOPacketLogger.exe
 * Themida/WinLicense protected — VM stubs marked as VM_CALL()
 */

#include "../include/types.h"
#include <string.h>
#include <stdio.h>

/* ════════════════════════════════════════════════════════════
 * crypto_util_a
 * Original: fn_140002b30  (0x140002b30)
 * ════════════════════════════════════════════════════════════ */

// KOPacketLogger function at 0x140002b30






int fn_140002ac0(u64 param_1,short param_2)



{

  u64 uVar1;

  int iVar2;

  int iVar3;

  int iVar4;

  u64 uVar5;

  u8 auStack_48 [32];

  short local_28 [4];

  u64 local_20;

  

  local_20 = g_stack_cookie ^ (u64)auStack_48;

  iVar2 = VM_CALL()(0x16,g_dpi_value,0x60);

  iVar3 = fn_1400027b0(param_1,g_dat_14004eae0);

  uVar1 = g_dat_14004eac8;

  iVar2 = iVar2 + iVar3;

  if (param_2 != 0) {

    local_28[1] = 0;

    local_28[0] = param_2;

    uVar5 = VM_CALL()(0);

    iVar3 = fn_1400026f0(uVar5,local_28,uVar1);

    VM_CALL()(0,uVar5);

    iVar4 = VM_CALL()(6,g_dpi_value,0x60);

    iVar2 = iVar4 + iVar3 + iVar2;

  }

  return iVar2;

}


/* ════════════════════════════════════════════════════════════
 * crypto_util_b
 * Original: fn_1400027e0  (0x1400027e0)
 * ════════════════════════════════════════════════════════════ */

// KOPacketLogger function at 0x1400027e0






u32 fn_1400027b0(short *param_1,i64 param_2)



{

  u32 uVar1;

  u32 uVar2;

  u64 uVar3;

  u64 uVar4;

  i64 lVar5;

  u8 auStack_48 [32];

  u64 local_28;

  u64 local_20;

  

  local_20 = g_stack_cookie ^ (u64)auStack_48;

  uVar3 = VM_CALL()(0);

  if ((param_1 == (short *)0x0) || (*param_1 == 0)) {

    uVar1 = 0;

  }

  else {

    lVar5 = g_dat_14004eaf0;

    if (param_2 != 0) {

      lVar5 = param_2;

    }

    uVar4 = VM_CALL()(uVar3,lVar5);

    uVar1 = VM_CALL()(uVar3,0);

    local_28 = 0;

    uVar2 = VM_CALL()(param_1);

    VM_CALL()(uVar3,param_1,uVar2,&local_28);

    VM_CALL()(uVar3,uVar1);

    VM_CALL()(uVar3,uVar4);

    uVar1 = (u32)local_28;

  }

  VM_CALL()(0,uVar3);

  return uVar1;

}


/* ════════════════════════════════════════════════════════════
 * crypto_util_c
 * Original: fn_140005590  (0x140005590)
 * ════════════════════════════════════════════════════════════ */

void crypto_util_c(void)



{

                    

  fn_14001a360(&g_dat_1400437d0);

}

