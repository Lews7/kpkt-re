
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_140009b10(uint *param_1)

{
  ulonglong *puVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  ulonglong uVar5;
  code *pcVar6;
  int iVar7;
  char extraout_var;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong uVar10;
  longlong lVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  uint *puVar17;
  undefined8 uStack_390;
  undefined1 auStack_388 [8];
  undefined1 auStack_380 [24];
  undefined4 local_368;
  undefined4 local_360;
  ulonglong local_358 [3];
  uint local_340 [2];
  uint *local_338;
  longlong lStack_330;
  longlong local_328;
  uint local_318;
  uint local_314;
  short local_310;
  short local_30e;
  longlong local_308;
  undefined8 uStack_300;
  longlong local_2f8;
  undefined8 local_2f0;
  undefined4 local_2e8;
  undefined1 local_2e4;
  longlong local_2e0;
  undefined8 local_2d8;
  longlong lStack_2d0;
  undefined8 local_2c8;
  undefined4 local_2c0;
  undefined1 local_2bc;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined1 local_2a8;
  undefined4 local_298;
  undefined1 local_294 [4];
  uint local_290;
  undefined1 local_26c [532];
  ulonglong local_58;
  
  puVar13 = auStack_388;
  puVar12 = auStack_388;
  local_58 = DAT_14004ca80 ^ (ulonglong)auStack_388;
  uVar8 = (*(code *)0x6d73633e813275ff)(2,0);
  if (uVar8 == 0xffffffffffffffff) {
LAB_140009f9d:
    lVar11 = *(longlong *)(param_1 + 2);
    lVar9 = *(longlong *)(param_1 + 4);
    if (lVar11 != lVar9) {
      do {
        FUN_14000ad20(lVar11);
        lVar11 = lVar11 + 0x78;
      } while (lVar11 != lVar9);
      uVar8 = *(ulonglong *)(param_1 + 2);
      *(ulonglong *)(param_1 + 4) = uVar8;
    }
    *param_1 = 0;
  }
  else {
    FUN_140034280(local_294,0,0x234);
    local_298 = 0x238;
    iVar7 = (*(code *)0x85e820788948ffff)(uVar8,&local_298);
    while ((uVar15 = 0, iVar7 != 0 &&
           (iVar7 = FUN_140020880(local_26c,&DAT_140044ad8), uVar15 = local_290, iVar7 != 0))) {
      iVar7 = (*(code *)0x85ffffd501e8284e)(uVar8,&local_298);
    }
    uVar8 = (*(code *)0x48000000e824848b)(uVar8);
    if (uVar15 == 0) goto LAB_140009f9d;
    *param_1 = uVar15;
    local_340[0] = 0;
    local_360 = 0;
    local_368 = 4;
    uVar8 = (*(code *)0x8b48682474894c28)(0,local_340,0,2);
    uVar16 = local_340[0];
    if ((int)uVar8 == 0x7a) {
      uVar8 = (ulonglong)local_340[0];
      local_338 = (uint *)0x0;
      lStack_330 = 0;
      local_328 = 0;
      if (uVar8 == 0) {
        puVar17 = (uint *)0x0;
      }
      else {
        FUN_1400196d0(&local_338,uVar8);
        puVar17 = local_338;
        FUN_140034280(local_338,0,uVar16);
        lStack_330 = (longlong)puVar17 + uVar8;
      }
      lVar11 = local_328;
      uVar8 = 0;
      local_360 = 0;
      local_368 = 4;
      iVar7 = (*(code *)0x8b48682474894c28)(puVar17,local_340,0,2);
      if (iVar7 == 0) {
        local_358[0] = 0;
        local_358[1] = 0;
        local_358[2] = 0;
        if (*puVar17 != 0) {
          do {
            if ((((puVar17[uVar8 * 6 + 6] == uVar15) && (puVar17[uVar8 * 6 + 1] == 5)) &&
                (puVar17[uVar8 * 6 + 2] != 0)) &&
               ((puVar17[uVar8 * 6 + 4] != 0 &&
                ((*(code *)0xb60f4200039e7019)(), extraout_var != '\x7f')))) {
              uVar16 = puVar17[uVar8 * 6 + 2];
              uVar4 = puVar17[uVar8 * 6 + 4];
              sVar2 = (short)puVar17[uVar8 * 6 + 3];
              sVar3 = (short)puVar17[uVar8 * 6 + 5];
              for (puVar14 = *(uint **)(param_1 + 2); puVar14 != *(uint **)(param_1 + 4);
                  puVar14 = puVar14 + 0x1e) {
                if (((*puVar14 == uVar16) && ((short)puVar14[2] == sVar2)) &&
                   ((puVar14[1] == uVar4 && (*(short *)((longlong)puVar14 + 10) == sVar3)))) {
                  if (local_358[1] == local_358[2]) {
                    FUN_140017330(local_358,local_358[1]);
                  }
                  else {
                    FUN_140019750(local_358[1],puVar14);
                    local_358[1] = local_358[1] + 0x78;
                  }
                  goto LAB_140009e4e;
                }
              }
              local_308 = 0;
              uStack_300 = 0;
              local_2f8 = 0;
              local_2f0 = 0;
              local_2e8 = 0;
              local_2e4 = 0;
              local_2e0 = 0;
              local_2d8 = 0;
              lStack_2d0 = 0;
              local_2c8 = 0;
              local_2c0 = 0;
              local_2bc = 0;
              local_2b8 = 0;
              uStack_2b0 = 0;
              local_2a8 = 0;
              local_318 = uVar16;
              local_314 = uVar4;
              local_310 = sVar2;
              local_30e = sVar3;
              if (local_358[1] == local_358[2]) {
                FUN_140017330(local_358,local_358[1],&local_318);
              }
              else {
                FUN_140019750(local_358[1],&local_318);
                local_358[1] = local_358[1] + 0x78;
              }
              if (local_2e0 != 0) {
                uVar10 = lStack_2d0 - local_2e0;
                lVar9 = local_2e0;
                if (uVar10 < 0x1000) {
LAB_140009e0d:
                  thunk_FUN_140025150(lVar9,uVar10);
                  goto LAB_140009e12;
                }
                if ((local_2e0 - *(longlong *)(local_2e0 + -8)) - 8U < 0x20) {
                  uVar10 = uVar10 + 0x27;
                  lVar9 = *(longlong *)(local_2e0 + -8);
                  goto LAB_140009e0d;
                }
LAB_140009f2a:
                pcVar6 = (code *)swi(0x29);
                (*pcVar6)(5);
                puVar12 = auStack_380;
                uVar8 = 0;
                goto LAB_140009f31;
              }
LAB_140009e12:
              if (local_308 != 0) {
                uVar10 = local_2f8 - local_308;
                lVar9 = local_308;
                if (0xfff < uVar10) {
                  if (0x1f < (local_308 - *(longlong *)(local_308 + -8)) - 8U) goto LAB_140009f2a;
                  uVar10 = uVar10 + 0x27;
                  lVar9 = *(longlong *)(local_308 + -8);
                }
                thunk_FUN_140025150(lVar9,uVar10);
              }
            }
LAB_140009e4e:
            uVar16 = (int)uVar8 + 1;
            uVar8 = (ulonglong)uVar16;
          } while (uVar16 < *puVar17);
        }
        puVar1 = (ulonglong *)(param_1 + 2);
        if (puVar1 != local_358) {
          uVar8 = *puVar1;
          *puVar1 = local_358[0];
          uVar10 = *(ulonglong *)(param_1 + 4);
          *(ulonglong *)(param_1 + 4) = local_358[1];
          uVar5 = *(ulonglong *)(param_1 + 6);
          *(ulonglong *)(param_1 + 6) = local_358[2];
          local_358[0] = uVar8;
          local_358[1] = uVar10;
          local_358[2] = uVar5;
        }
        uVar10 = local_358[1];
        LOCK();
        *(longlong *)(param_1 + 0xbe) =
             ((longlong)(*(longlong *)(param_1 + 4) - *puVar1) >> 3) * -0x1111111111111111;
        UNLOCK();
        param_1 = (uint *)(ulonglong)(*puVar1 != *(ulonglong *)(param_1 + 4));
        puVar13 = auStack_388;
        uVar8 = local_358[0];
        if (local_358[0] != 0) {
          for (; uVar8 != uVar10; uVar8 = uVar8 + 0x78) {
            FUN_14000ad20(uVar8);
          }
          uVar10 = local_358[0];
          puVar13 = auStack_388;
          if (0xfff < (ulonglong)(((longlong)(local_358[2] - local_358[0]) >> 3) * 8)) {
            uVar10 = *(ulonglong *)(local_358[0] - 8);
            uVar8 = (local_358[0] - uVar10) - 8;
            puVar13 = auStack_388;
            if (0x1f < uVar8) {
LAB_140009f31:
              uVar10 = uVar8;
              pcVar6 = (code *)swi(0x29);
              (*pcVar6)(5);
              puVar13 = puVar12 + 8;
            }
          }
          *(undefined8 *)(puVar13 + -8) = 0x140009f40;
          thunk_FUN_140025150(uVar10);
          *(undefined8 *)(puVar13 + 0x30) = 0;
          *(undefined8 *)(puVar13 + 0x38) = 0;
          *(undefined8 *)(puVar13 + 0x40) = 0;
        }
      }
      else {
        param_1 = (uint *)0x0;
        puVar13 = auStack_388;
      }
      if (puVar17 != (uint *)0x0) {
        uVar8 = lVar11 - (longlong)puVar17;
        if (0xfff < uVar8) {
          lVar11 = *(longlong *)(puVar17 + -2);
          puVar17 = (uint *)((longlong)puVar17 + (-8 - lVar11));
          if (puVar17 < (uint *)0x20) {
            *(undefined8 *)(puVar13 + -8) = 0x140009f7f;
            thunk_FUN_140025150(lVar11,uVar8 + 0x27);
            uVar8 = (ulonglong)param_1 & 0xff;
            goto LAB_140009fce;
          }
          pcVar6 = (code *)swi(0x29);
          (*pcVar6)(5);
          puVar13 = puVar13 + 8;
        }
        *(undefined8 *)(puVar13 + -8) = 0x140009f97;
        thunk_FUN_140025150(puVar17,uVar8);
      }
      uVar8 = (ulonglong)param_1 & 0xff;
      goto LAB_140009fce;
    }
  }
  uVar8 = uVar8 & 0xffffffffffffff00;
LAB_140009fce:
  *(undefined8 *)(puVar13 + -8) = 0x140009fdd;
  return uVar8;
}

