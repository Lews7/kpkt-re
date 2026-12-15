// KOPacketLogger function at 0x140009100

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_140008dd0(longlong param_1)

{
  longlong **pplVar1;
  longlong *plVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  code *pcVar6;
  char cVar7;
  int iVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong *plVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined4 extraout_XMM0_Da;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [8];
  undefined1 auStack_e0 [24];
  longlong *local_c8;
  undefined1 local_c0;
  undefined1 local_b8;
  longlong local_a8;
  longlong lStack_a0;
  longlong local_98;
  longlong local_90;
  longlong lStack_88;
  longlong local_80;
  longlong *local_78;
  longlong lStack_70;
  longlong local_68;
  ulonglong uStack_60;
  longlong local_58;
  ulonglong local_50;
  
  puVar14 = auStack_e8;
  puVar13 = auStack_e8;
  local_50 = DAT_14004ca80 ^ (ulonglong)auStack_e8;
  local_78 = (longlong *)0x0;
  lStack_70 = 0;
  plVar12 = (longlong *)0x0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  local_78 = (longlong *)FUN_14001ac60(0x10);
  local_78[1] = 0;
  *local_78 = (longlong)&local_78;
  iVar8 = FUN_14001a5e0(param_1 + 0x160);
  if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_14001a120(5);
  }
  iVar8 = *(int *)(param_1 + 0x1ac);
  if (iVar8 == 0x7fffffff) {
LAB_14000918d:
    *(int *)(param_1 + 0x1ac) = iVar8 + -1;
                    /* WARNING: Subroutine does not return */
    *(undefined **)(puVar14 + -8) = &UNK_14000919f;
    FUN_14001a120(6);
  }
  if (*(longlong *)(param_1 + 0x1d0) == 0) {
    FUN_14001a670(param_1 + 0x160);
  }
  else {
    pplVar1 = (longlong **)(param_1 + 0x1b0);
    if (&local_78 != pplVar1) {
      plVar2 = *pplVar1;
      *pplVar1 = local_78;
      if (plVar2 != (longlong *)0x0) {
        *plVar2 = (longlong)&local_78;
      }
      if (*pplVar1 != (longlong *)0x0) {
        **pplVar1 = (longlong)pplVar1;
      }
      lVar9 = *(longlong *)(param_1 + 0x1b8);
      *(longlong *)(param_1 + 0x1b8) = lStack_70;
      lVar3 = *(longlong *)(param_1 + 0x1c0);
      *(longlong *)(param_1 + 0x1c0) = local_68;
      uVar4 = *(ulonglong *)(param_1 + 0x1c8);
      *(ulonglong *)(param_1 + 0x1c8) = uStack_60;
      lVar5 = *(longlong *)(param_1 + 0x1d0);
      *(longlong *)(param_1 + 0x1d0) = local_58;
      local_78 = plVar2;
      lStack_70 = lVar9;
      local_68 = lVar3;
      uStack_60 = uVar4;
      local_58 = lVar5;
    }
    FUN_14001a670(param_1 + 0x160);
    if (*(longlong *)(param_1 + 0x50) != 0) {
      uVar10 = *(ulonglong *)(param_1 + 0x48);
      uVar4 = *(longlong *)(param_1 + 0x50) + uVar10;
      do {
        plVar2 = *(longlong **)
                  (*(longlong *)(param_1 + 0x38) + (*(longlong *)(param_1 + 0x40) - 1U & uVar10) * 8
                  );
        if ((((*(char *)((longlong)plVar2 + 0x14) == '\0') &&
             (*(char *)((longlong)plVar2 + 0x11) == '\0')) && ((char)plVar2[2] == '\0')) &&
           ((char)plVar2[0xf] != '\0')) {
          plVar12 = plVar2;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 != uVar4);
      if ((plVar12 != (longlong *)0x0) && (local_58 != 0)) {
        uVar4 = local_58 + uStack_60;
        uVar10 = uStack_60;
        do {
          plVar2 = *(longlong **)(lStack_70 + (local_68 - 1U & uVar10) * 8);
          local_90 = 0;
          lStack_88 = 0;
          local_80 = 0;
          if (*(char *)((longlong)plVar12 + 0x7a) != '\0') {
            *(undefined1 *)((longlong)plVar12 + 0x86) = 1;
            cVar7 = '\x01';
            if (*(byte *)((longlong)plVar12 + 0x85) < 0xfa) {
              cVar7 = *(byte *)((longlong)plVar12 + 0x85) + 1;
            }
            *(char *)((longlong)plVar12 + 0x85) = cVar7;
            FUN_140018140(&local_90,0,(longlong)plVar12 + 0x85);
          }
          lVar9 = *plVar2;
          FUN_140015600(&local_90,lStack_88,lVar9,plVar2[1] - lVar9);
          local_a8 = 0;
          lStack_a0 = 0;
          local_98 = 0;
          local_c8 = &local_a8;
          cVar7 = FUN_140004b70(local_90,lStack_88 - local_90,1,plVar12 + 0xd);
          if (cVar7 != '\0') {
            if (lStack_a0 != local_a8) {
              if ((char)plVar12[2] == '\0') {
                local_c8 = plVar12;
                FUN_140007d40(extraout_XMM0_Da,plVar12[1]);
              }
              else {
                FUN_140015600(plVar12 + 10,plVar12[0xb]);
              }
            }
            local_b8 = 1;
            local_c0 = *(undefined1 *)((longlong)plVar12 + 0x7a);
            local_c8 = plVar12;
            FUN_1400091b0(param_1,1,local_a8,lStack_a0 - local_a8);
            LOCK();
            *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + 1;
            UNLOCK();
            if (local_a8 == 0) goto LAB_140009136;
            uVar11 = local_98 - local_a8;
            lVar9 = local_a8;
            if (uVar11 < 0x1000) {
LAB_140009125:
              thunk_FUN_140025150(lVar9,uVar11);
              local_a8 = 0;
              lStack_a0 = 0;
              local_98 = 0;
              goto LAB_140009136;
            }
            if ((local_a8 - *(longlong *)(local_a8 + -8)) - 8U < 0x20) {
              uVar11 = uVar11 + 0x27;
              lVar9 = *(longlong *)(local_a8 + -8);
              goto LAB_140009125;
            }
LAB_14000917f:
            pcVar6 = (code *)swi(0x29);
            (*pcVar6)(5);
            puVar13 = auStack_e0;
LAB_140009186:
            pcVar6 = (code *)swi(0x29);
            iVar8 = (*pcVar6)(5);
            puVar14 = puVar13 + 8;
            goto LAB_14000918d;
          }
          if (local_a8 != 0) {
            uVar11 = local_98 - local_a8;
            lVar9 = local_a8;
            if (0xfff < uVar11) {
              if (0x1f < (local_a8 - *(longlong *)(local_a8 + -8)) - 8U) goto LAB_14000917f;
              uVar11 = uVar11 + 0x27;
              lVar9 = *(longlong *)(local_a8 + -8);
            }
            goto LAB_140009125;
          }
LAB_140009136:
          if (local_90 != 0) {
            uVar11 = local_80 - local_90;
            lVar9 = local_90;
            if (0xfff < uVar11) {
              if (0x1f < (local_90 - *(longlong *)(local_90 + -8)) - 8U) goto LAB_140009186;
              uVar11 = uVar11 + 0x27;
              lVar9 = *(longlong *)(local_90 + -8);
            }
            thunk_FUN_140025150(lVar9,uVar11);
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 != uVar4);
      }
    }
  }
  FUN_140016460(&local_78);
  plVar12 = local_78;
  local_78 = (longlong *)0x0;
  thunk_FUN_140025150(plVar12,0x10);
  return;
}

