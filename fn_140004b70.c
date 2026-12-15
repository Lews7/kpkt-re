// KOPacketLogger function at 0x140004b70

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_140004b70(longlong param_1,ulonglong param_2,char param_3,undefined *param_4,
                       undefined8 *param_5)

{
  char *pcVar1;
  code *pcVar2;
  char cVar3;
  undefined *puVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined1 *puVar7;
  longlong lVar8;
  char local_res18 [8];
  undefined8 uStack_c0;
  undefined1 auStack_b8 [8];
  undefined1 auStack_b0 [24];
  undefined1 *local_98;
  longlong *local_90;
  undefined1 local_88 [8];
  longlong local_80;
  longlong lStack_78;
  longlong local_70;
  undefined1 local_68 [8];
  longlong local_60;
  longlong lStack_58;
  longlong local_50;
  ulonglong local_48;
  
  puVar7 = auStack_b8;
  local_48 = DAT_14004ca80 ^ (ulonglong)auStack_b8;
  puVar4 = (undefined *)*param_5;
  if (puVar4 != (undefined *)param_5[1]) {
    param_5[1] = puVar4;
  }
  if ((param_1 != 0) && (param_2 != 0)) {
    puVar4 = &DAT_140044b10;
    if (param_3 == '\x02') {
      param_4 = &DAT_140044b10;
    }
    if (param_4 != (undefined *)0x0) {
      local_60 = 0;
      lStack_58 = 0;
      local_50 = 0;
      local_res18[0] = param_3;
      if (0x7fffffffffffffff < param_2) {
                    /* WARNING: Subroutine does not return */
        FUN_1400169a0();
      }
      lVar8 = 0x10 - (ulonglong)((uint)param_2 & 0xf);
      FUN_1400196d0(&local_60);
      lVar5 = local_60;
      FUN_140033bb0(local_60,param_1,param_2);
      lStack_58 = param_2 + lVar5;
      local_88[0] = (undefined1)lVar8;
      local_98 = local_88;
      FUN_140014ba0(&local_60,local_68,lStack_58,lVar8);
      local_80 = 0;
      lStack_78 = 0;
      local_70 = 0;
      local_98 = (undefined1 *)(lStack_58 - local_60);
      local_90 = &local_80;
      cVar3 = FUN_140003ce0(param_4);
      if (cVar3 == '\0') {
LAB_140004dc5:
        uVar6 = 0;
      }
      else {
        uVar6 = (lStack_78 - local_80) + 1;
        if (0x1ffa < uVar6) goto LAB_140004dc5;
        FUN_140014a90(param_5,(lStack_78 - local_80) + 7);
        puVar7 = (undefined1 *)param_5[1];
        if (puVar7 == (undefined1 *)param_5[2]) {
          FUN_140018140(param_5,puVar7,&DAT_140045801);
        }
        else {
          *puVar7 = 0xaa;
          param_5[1] = param_5[1] + 1;
        }
        puVar7 = (undefined1 *)param_5[1];
        if (puVar7 == (undefined1 *)param_5[2]) {
          FUN_140018140(param_5,puVar7,&DAT_140045800);
        }
        else {
          *puVar7 = 0x55;
          param_5[1] = param_5[1] + 1;
        }
        local_88[0] = (undefined1)uVar6;
        puVar7 = (undefined1 *)param_5[1];
        if (puVar7 == (undefined1 *)param_5[2]) {
          FUN_140018140(param_5,puVar7,local_88);
        }
        else {
          *puVar7 = local_88[0];
          param_5[1] = param_5[1] + 1;
        }
        local_88[0] = (undefined1)(uVar6 >> 8);
        puVar7 = (undefined1 *)param_5[1];
        if (puVar7 == (undefined1 *)param_5[2]) {
          FUN_140018140(param_5,puVar7,local_88);
        }
        else {
          *puVar7 = local_88[0];
          param_5[1] = param_5[1] + 1;
        }
        pcVar1 = (char *)param_5[1];
        if (pcVar1 == (char *)param_5[2]) {
          FUN_140018140(param_5,pcVar1,local_res18);
        }
        else {
          *pcVar1 = param_3;
          param_5[1] = param_5[1] + 1;
        }
        FUN_140015600(param_5,param_5[1],local_80,lStack_78 - local_80);
        puVar7 = (undefined1 *)param_5[1];
        if (puVar7 == (undefined1 *)param_5[2]) {
          FUN_140018140(param_5,puVar7,&DAT_1400455e0);
        }
        else {
          *puVar7 = 0x55;
          param_5[1] = param_5[1] + 1;
        }
        puVar7 = (undefined1 *)param_5[1];
        if (puVar7 == (undefined1 *)param_5[2]) {
          FUN_140018140(param_5,puVar7,&DAT_140044afa);
          uVar6 = 1;
        }
        else {
          *puVar7 = 0xaa;
          param_5[1] = param_5[1] + 1;
          uVar6 = 1;
        }
      }
      puVar7 = auStack_b8;
      if (local_80 != 0) {
        lVar5 = local_80;
        puVar7 = auStack_b8;
        if ((0xfff < (ulonglong)(local_70 - local_80)) &&
           (lVar5 = *(longlong *)(local_80 + -8), puVar7 = auStack_b8,
           0x1f < (local_80 - lVar5) - 8U)) {
          lVar5 = 5;
          pcVar2 = (code *)swi(0x29);
          (*pcVar2)(5);
          puVar7 = auStack_b0;
        }
        *(undefined8 *)(puVar7 + -8) = 0x140004e05;
        thunk_FUN_140025150(lVar5);
        local_80 = 0;
        lStack_78 = 0;
        local_70 = 0;
      }
      if (local_60 != 0) {
        lVar5 = local_60;
        if (0xfff < (ulonglong)(local_50 - local_60)) {
          lVar5 = *(longlong *)(local_60 + -8);
          if ((local_60 - lVar5) - 8U < 0x20) {
            *(undefined8 *)(puVar7 + -8) = 0x140004e44;
            thunk_FUN_140025150(lVar5,(local_50 - local_60) + 0x27);
            goto LAB_140004e5f;
          }
          pcVar2 = (code *)swi(0x29);
          lVar5 = (*pcVar2)(5);
          puVar7 = puVar7 + 8;
        }
        *(undefined8 *)(puVar7 + -8) = 0x140004e58;
        thunk_FUN_140025150(lVar5);
      }
      goto LAB_140004e5f;
    }
  }
  uVar6 = (ulonglong)puVar4 & 0xffffffffffffff00;
LAB_140004e5f:
  *(undefined8 *)(puVar7 + -8) = 0x140004e6b;
  return uVar6;
}

