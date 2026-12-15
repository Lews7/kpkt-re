// KOPacketLogger function at 0x140007580

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_140007310(longlong param_1)

{
  ulonglong *puVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  ulonglong uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  longlong *plVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  undefined1 auStack_4e8 [32];
  longlong *local_4c8;
  ulonglong local_4b8;
  undefined8 local_4b0;
  longlong local_4a8;
  ulonglong local_4a0;
  undefined8 local_498;
  longlong local_490;
  undefined1 local_488 [24];
  int local_470;
  undefined4 local_46c;
  undefined4 local_468;
  undefined4 local_464;
  int local_458 [2];
  longlong alStack_450 [65];
  int local_248 [2];
  longlong alStack_240 [65];
  ulonglong local_38;
  
  local_38 = DAT_14004ca80 ^ (ulonglong)auStack_4e8;
  if (*(char *)(param_1 + 200) == '\0') {
    uVar18 = 0;
    puVar1 = (ulonglong *)(param_1 + 0x30);
    do {
      plVar2 = *(longlong **)(param_1 + 0x10);
      plVar15 = *(longlong **)(param_1 + 8);
      local_458[0] = 0;
      local_248[0] = 0;
      uVar12 = uVar18;
      for (; plVar15 != plVar2; plVar15 = plVar15 + 1) {
        uVar9 = (uint)uVar12;
        uVar16 = uVar18;
        if (uVar9 != 0) {
          do {
            if (alStack_450[uVar16] == *plVar15) break;
            uVar7 = (int)uVar16 + 1;
            uVar16 = (ulonglong)uVar7;
          } while (uVar7 < uVar9);
        }
        if (((uint)uVar16 == uVar9) && (uVar9 < 0x40)) {
          alStack_450[uVar16] = *plVar15;
          uVar12 = (ulonglong)(local_458[0] + 1);
        }
        local_458[0] = (int)uVar12;
      }
      uVar16 = *(ulonglong *)(param_1 + 0x48);
      uVar17 = *(longlong *)(param_1 + 0x50) + uVar16;
      uVar10 = uVar18;
      for (; uVar16 != uVar17; uVar16 = uVar16 + 1) {
        plVar2 = *(longlong **)
                  (*(longlong *)(param_1 + 0x38) + (*(longlong *)(param_1 + 0x40) - 1U & uVar16) * 8
                  );
        if (*(char *)((longlong)plVar2 + 0x11) == '\0') {
          lVar3 = *plVar2;
          if (lVar3 != -1) {
            uVar9 = (uint)uVar12;
            uVar8 = uVar18;
            if (uVar9 != 0) {
              do {
                if (alStack_450[uVar8] == lVar3) break;
                uVar7 = (int)uVar8 + 1;
                uVar8 = (ulonglong)uVar7;
              } while (uVar7 < uVar9);
            }
            if (((uint)uVar8 == uVar9) && (uVar9 < 0x40)) {
              alStack_450[uVar8] = lVar3;
              uVar12 = (ulonglong)(local_458[0] + 1);
            }
            local_458[0] = (int)uVar12;
          }
          lVar3 = plVar2[1];
          if (lVar3 != -1) {
            if ((char)plVar2[2] == '\0') {
              uVar9 = (uint)uVar12;
              uVar8 = uVar18;
              if (uVar9 != 0) {
                do {
                  if (alStack_450[uVar8] == lVar3) break;
                  uVar7 = (int)uVar8 + 1;
                  uVar8 = (ulonglong)uVar7;
                } while (uVar7 < uVar9);
              }
              if (((uint)uVar8 == uVar9) && (uVar9 < 0x40)) {
                alStack_450[uVar8] = lVar3;
                uVar12 = (ulonglong)(local_458[0] + 1);
              }
              local_458[0] = (int)uVar12;
            }
            else {
              uVar9 = (uint)uVar10;
              uVar8 = uVar18;
              if (uVar9 != 0) {
                do {
                  if (alStack_240[uVar8] == lVar3) break;
                  uVar7 = (int)uVar8 + 1;
                  uVar8 = (ulonglong)uVar7;
                } while (uVar7 < uVar9);
              }
              if (((uint)uVar8 == uVar9) && (uVar9 < 0x40)) {
                alStack_240[uVar8] = lVar3;
                uVar10 = (ulonglong)(local_248[0] + 1);
              }
              local_248[0] = (int)uVar10;
            }
          }
        }
      }
      local_4c8 = (longlong *)&local_468;
      local_468 = 0;
      local_464 = 30000;
      iVar6 = (*(code *)0x2b4c00039e80198c)(0,local_458,local_248,0);
      if (iVar6 == -1) {
        (*(code *)0x8b48177702f88319)();
      }
      else {
        puVar4 = *(undefined8 **)(param_1 + 0x10);
        for (puVar11 = *(undefined8 **)(param_1 + 8); puVar11 != puVar4; puVar11 = puVar11 + 1) {
          uVar5 = *puVar11;
          iVar6 = (*(code *)0x80198cb60f420003)(uVar5,local_458);
          if (iVar6 != 0) {
            FUN_140007810(param_1,uVar5);
          }
        }
        uVar12 = *(ulonglong *)(param_1 + 0x48);
        uVar16 = *(longlong *)(param_1 + 0x50) + uVar12;
        for (; uVar12 != uVar16; uVar12 = uVar12 + 1) {
          plVar2 = *(longlong **)
                    (*(longlong *)(param_1 + 0x38) +
                    (*(longlong *)(param_1 + 0x40) - 1U & uVar12) * 8);
          if (*(char *)((longlong)plVar2 + 0x11) == '\0') {
            if (((char)plVar2[2] != '\0') &&
               (iVar6 = (*(code *)0x80198cb60f420003)(plVar2[1],local_248), iVar6 != 0)) {
              local_4c8 = (longlong *)&local_46c;
              local_470 = 0;
              local_46c = 4;
              iVar6 = (*(code *)0xc338488949084089)(plVar2[1],0xffff);
              if ((iVar6 == -1) || (local_470 != 0)) {
                *(undefined1 *)((longlong)plVar2 + 0x11) = 1;
              }
              else {
                *(undefined1 *)(plVar2 + 2) = 0;
                if (plVar2[10] != plVar2[0xb]) {
                  local_4c8 = plVar2;
                  FUN_140007d40();
                  if (plVar2[10] != plVar2[0xb]) {
                    plVar2[0xb] = plVar2[10];
                  }
                }
              }
            }
            if (*(char *)((longlong)plVar2 + 0x11) == '\0') {
              if ((*plVar2 != -1) &&
                 (iVar6 = (*(code *)0x80198cb60f420003)(*plVar2,local_458), iVar6 != 0)) {
                FUN_140007ed0(param_1,plVar2);
              }
              if ((((*(char *)((longlong)plVar2 + 0x11) == '\0') && ((char)plVar2[2] == '\0')) &&
                  (plVar2[1] != -1)) &&
                 (iVar6 = (*(code *)0x80198cb60f420003)(plVar2[1],local_458), iVar6 != 0)) {
                FUN_140007ed0(param_1,plVar2);
              }
            }
          }
        }
        FUN_140008dd0(param_1);
        uVar12 = 0;
        uVar16 = uVar18;
        if (*(longlong *)(param_1 + 0x50) != 0) {
          do {
            plVar2 = *(longlong **)
                      (*(longlong *)(param_1 + 0x38) +
                      (*(longlong *)(param_1 + 0x48) + uVar16 & *(longlong *)(param_1 + 0x40) - 1U)
                      * 8);
            if (*(char *)((longlong)plVar2 + 0x11) == '\0') {
              uVar16 = uVar16 + 1;
            }
            else {
              if (*plVar2 != -1) {
                (*(code *)0x4de8d3fc418b41c8)();
                *plVar2 = -1;
              }
              if (plVar2[1] != -1) {
                (*(code *)0x4de8d3fc418b41c8)();
                plVar2[1] = -1;
              }
              *(undefined1 *)((longlong)plVar2 + 0x11) = 1;
              local_4b8 = uVar18;
              if (puVar1 != (ulonglong *)0x0) {
                local_4b8 = *puVar1;
              }
              local_490 = uVar16 + *(longlong *)(param_1 + 0x48);
              local_4a8 = local_490 + 1;
              local_4b0 = 0;
              local_498 = 0;
              local_4a0 = local_4b8;
              FUN_140016740(puVar1,local_488);
            }
            uVar12 = *(ulonglong *)(param_1 + 0x50);
          } while (uVar16 < uVar12);
        }
        LOCK();
        *(ulonglong *)(param_1 + 0xd0) = uVar12;
        UNLOCK();
        uVar13 = 0;
        uVar14 = 0;
        LOCK();
        *(bool *)(param_1 + 0xc9) = *(longlong *)(param_1 + 0x50) != 0;
        UNLOCK();
        uVar12 = *(ulonglong *)(param_1 + 0x48);
        uVar16 = *(longlong *)(param_1 + 0x50) + uVar12;
        if (uVar12 != uVar16) {
          do {
            lVar3 = *(longlong *)
                     (*(longlong *)(param_1 + 0x38) +
                     (*(longlong *)(param_1 + 0x40) - 1U & uVar12) * 8);
            if (((*(char *)(lVar3 + 0x14) == '\0') && (*(char *)(lVar3 + 0x10) == '\0')) &&
               (uVar14 = uVar13, *(char *)(lVar3 + 0x78) != '\0')) {
              uVar13 = 1;
              uVar14 = 1;
            }
            uVar12 = uVar12 + 1;
          } while (uVar12 != uVar16);
        }
        LOCK();
        *(undefined1 *)(param_1 + 0xca) = uVar14;
        UNLOCK();
      }
    } while (*(char *)(param_1 + 200) == '\0');
  }
  return;
}

