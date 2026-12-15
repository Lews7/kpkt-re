
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_14000a6c0(longlong param_1,int param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  short *psVar3;
  code *pcVar4;
  longlong *plVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 uVar13;
  undefined8 *******pppppppuVar14;
  short sVar15;
  ulonglong uVar16;
  undefined1 *puVar17;
  bool bVar18;
  undefined1 auStack_2b8 [32];
  undefined1 *local_298;
  longlong *local_288;
  longlong local_280;
  undefined8 ******local_278;
  undefined8 uStack_270;
  longlong local_268;
  ulonglong local_260;
  undefined1 local_258 [256];
  undefined1 local_158 [256];
  ulonglong local_58;

  local_58 = DAT_14004ca80 ^ (ulonglong)auStack_2b8;
  uStack_270 = 0;
  bVar18 = false;
  local_268 = 0;
  local_260 = 0xf;
  local_278 = (undefined8 *******)0x0;
  cVar6 = FUN_140005260();
  if (cVar6 != '\0') {
    local_288 = (longlong *)0x0;
    FUN_140034280(local_258,0,0x100);
    iVar7 = (*DAT_14004eb10)(&local_288,local_258);
    if ((iVar7 == 0) && (plVar5 = local_288, local_288 != (longlong *)0x0)) {
      while ((plVar5 != (longlong *)0x0 && (!bVar18))) {
        for (puVar2 = (undefined8 *)plVar5[3]; puVar2 != (undefined8 *)0x0;
            puVar2 = (undefined8 *)*puVar2) {
          psVar3 = (short *)puVar2[1];
          if (((psVar3 != (short *)0x0) && (*psVar3 == 2)) && (*(int *)(psVar3 + 2) == param_2)) {
            puVar17 = &DAT_14004370c;
            if ((undefined1 *)plVar5[1] != (undefined1 *)0x0) {
              puVar17 = (undefined1 *)plVar5[1];
            }
            uVar13 = FUN_1400346b0(puVar17);
            FUN_1400187d0(&local_278,puVar17,uVar13);
            bVar18 = local_268 != 0;
            break;
          }
        }
        plVar5 = (longlong *)*plVar5;
      }
      (*DAT_14004eb30)(local_288);
      if (bVar18) {
        FUN_140034280(local_158,0,0x100);
        pppppppuVar14 = &local_278;
        if (0xf < local_260) {
          pppppppuVar14 = (undefined8 *******)local_278;
        }
        local_298 = local_158;
        lVar10 = (*DAT_14004eb18)(pppppppuVar14,0x10000,1,100);
        if (lVar10 != 0) {
          iVar8 = (*DAT_14004eb28)(lVar10);
          FUN_140018640(param_1 + 0x300,&DAT_140043e38,5);
          iVar7 = (*(code *)0x8948000000f82484)();
          cVar6 = *(char *)(param_1 + 0x2f0);
          while (cVar6 == '\0') {
            iVar9 = (*(code *)0x8948000000f82484)();
            if (500 < (uint)(iVar9 - iVar7)) {
              FUN_140009b10(param_1);
              LOCK();
              *(bool *)(param_1 + 0x2f1) =
                   *(longlong *)(param_1 + 8) != *(longlong *)(param_1 + 0x10);
              UNLOCK();
              if ((*(int **)(param_1 + 8) == *(int **)(param_1 + 0x10)) ||
                 (iVar7 = iVar9, **(int **)(param_1 + 8) != param_2)) break;
            }
            local_288 = (longlong *)0x0;
            local_280 = 0;
            iVar9 = (*DAT_14004eb00)(lVar10,&local_288,&local_280);
            if (iVar9 != 0) {
              if (iVar9 < 0) break;
              if ((local_288 != (longlong *)0x0) && (local_280 != 0)) {
                uVar1 = *(uint *)(local_288 + 1);
                if (iVar8 == 0) {
                  iVar9 = 4;
                }
                else {
                  if (iVar8 == 1) {
LAB_14000a937:
                    if (0xd < uVar1) {
                      iVar9 = 0xe;
                      sVar15 = CONCAT11(*(undefined1 *)(local_280 + 0xc),
                                        *(undefined1 *)(local_280 + 0xd));
                      while ((sVar15 == -0x7f00 || (sVar15 == -0x7758))) {
                        if ((ulonglong)uVar1 < (longlong)iVar9 + 4U) goto LAB_14000a9d1;
                        lVar11 = (longlong)iVar9;
                        lVar12 = (longlong)iVar9;
                        iVar9 = iVar9 + 4;
                        sVar15 = CONCAT11(*(undefined1 *)(lVar11 + 2 + local_280),
                                          *(undefined1 *)(lVar12 + 3 + local_280));
                      }
                      if (sVar15 == 0x800) goto LAB_14000a9b2;
                    }
                    goto LAB_14000a9d1;
                  }
                  if ((iVar8 == 0xc) || (iVar8 == 0x65)) {
                    iVar9 = 0;
                  }
                  else if (iVar8 == 0x71) {
                    iVar9 = 0x10;
                  }
                  else {
                    iVar9 = 0xe;
                    if (iVar8 == 1) goto LAB_14000a937;
                  }
                }
LAB_14000a9b2:
                if ((-1 < iVar9) && ((ulonglong)(longlong)iVar9 < (ulonglong)uVar1)) {
                  FUN_14000a4c0(param_1,iVar9 + local_280,uVar1 - iVar9);
                }
              }
            }
LAB_14000a9d1:
            cVar6 = *(char *)(param_1 + 0x2f0);
          }
          (*DAT_14004eb20)(lVar10);
          uVar13 = 1;
          goto LAB_14000a9ef;
        }
      }
    }
  }
  uVar13 = 0;
LAB_14000a9ef:
  if (0xf < local_260) {
    uVar16 = local_260 + 1;
    pppppppuVar14 = (undefined8 *******)local_278;
    if (0xfff < uVar16) {
      pppppppuVar14 = (undefined8 *******)local_278[-1];
      if (0x1f < (ulonglong)((longlong)local_278 + (-8 - (longlong)pppppppuVar14))) {
        pcVar4 = (code *)swi(0x29);
        (*pcVar4)(5);
        pcVar4 = (code *)swi(3);
        uVar13 = (*pcVar4)();
        return uVar13;
      }
      uVar16 = local_260 + 0x28;
    }
    thunk_FUN_140025150(pppppppuVar14,uVar16);
  }
  return uVar13;
}

