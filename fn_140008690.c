// KOPacketLogger function at 0x140008690

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

char FUN_140008600(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong lVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 *puVar8;
  undefined2 *puVar9;
  longlong lVar10;
  undefined8 *****pppppuVar11;
  ulonglong uVar12;
  undefined1 *puVar13;
  longlong lVar14;
  undefined1 auStack_138 [8];
  undefined1 auStack_130 [24];
  longlong local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  ulonglong local_100;
  undefined8 ****local_f8 [2];
  undefined8 local_e8;
  ulonglong local_e0;
  longlong local_d8;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 local_b0 [32];
  undefined1 local_90 [32];
  undefined4 local_70 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  
  puVar13 = auStack_138;
  local_48 = DAT_14004ca80 ^ (ulonglong)auStack_138;
  cVar4 = FUN_140008aa0(param_2,param_1 + 0x98);
  if (cVar4 != '\0') {
    lVar1 = param_1 + 0x1d8;
    local_d8 = lVar1;
    iVar5 = FUN_14001a5e0(lVar1);
    if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_14001a120(5);
    }
    if (*(int *)(param_1 + 0x224) == 0x7fffffff) {
      *(undefined4 *)(param_1 + 0x224) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      FUN_14001a120(6);
    }
    *(undefined8 *)(param_1 + 0x278) = 0;
    if (*(ulonglong *)(param_1 + 0x280) < 8) {
      puVar9 = (undefined2 *)(param_1 + 0x268);
    }
    else {
      puVar9 = *(undefined2 **)(param_1 + 0x268);
    }
    *puVar9 = 0;
    lVar2 = *(longlong *)(param_1 + 0xa0);
    for (lVar14 = *(longlong *)(param_1 + 0x98); puVar13 = auStack_138, lVar14 != lVar2;
        lVar14 = lVar14 + 0x28) {
      if (*(longlong *)(param_1 + 0x278) != 0) {
        FUN_140016110(param_1 + 0x268,&DAT_140043d38,2);
      }
      local_70[0] = *(undefined4 *)(lVar14 + 4);
      local_68 = 0;
      uStack_60 = 0;
      local_58 = 0;
      uStack_50 = 0;
      (*(code *)0x4518d4901634900)(2,local_70,&local_68,0x20);
      local_118 = 0;
      uStack_110 = 0;
      local_108 = 0;
      local_100 = 0;
      uVar6 = FUN_1400346b0(&local_68);
      FUN_1400162d0(&local_118,&local_68,uVar6);
      uVar6 = FUN_140006fd0(local_90,&local_118);
      uVar7 = FUN_140006fd0(local_b0,lVar14 + 8);
      puVar8 = (undefined4 *)FUN_140016110(uVar7,&DAT_140043d40,1);
      local_d0 = *puVar8;
      uStack_cc = puVar8[1];
      uStack_c8 = puVar8[2];
      uStack_c4 = puVar8[3];
      local_c0 = puVar8[4];
      uStack_bc = puVar8[5];
      uStack_b8 = puVar8[6];
      uStack_b4 = puVar8[7];
      *(undefined8 *)(puVar8 + 4) = 0;
      *(undefined8 *)(puVar8 + 6) = 7;
      *(undefined2 *)puVar8 = 0;
      FUN_1400169c0(local_f8,local_c0,&local_d0,uVar6);
      pppppuVar11 = local_f8;
      if (7 < local_e0) {
        pppppuVar11 = (undefined8 *****)local_f8[0];
      }
      FUN_140016110(param_1 + 0x268,pppppuVar11,local_e8);
      FUN_140014f00(local_f8);
      FUN_140014f00(&local_d0);
      FUN_140014f00(local_b0);
      FUN_140014f00(local_90);
      if (0xf < local_100) {
        uVar12 = local_100 + 1;
        lVar10 = local_118;
        if (0xfff < uVar12) {
          lVar10 = *(longlong *)(local_118 + -8);
          if (0x1f < (local_118 - lVar10) - 8U) {
            pcVar3 = (code *)swi(0x29);
            (*pcVar3)(5);
            puVar13 = auStack_130;
            break;
          }
          uVar12 = local_100 + 0x28;
        }
        thunk_FUN_140025150(lVar10,uVar12);
      }
    }
    *(undefined8 *)(puVar13 + -8) = 0x14000883d;
    FUN_14001a670(lVar1);
  }
  *(undefined8 *)(puVar13 + -8) = 0x14000884d;
  return cVar4;
}

