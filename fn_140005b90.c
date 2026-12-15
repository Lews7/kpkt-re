// KOPacketLogger function at 0x140005b90

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_140005870(undefined1 *param_1,undefined8 *param_2)

{
  code *pcVar1;
  char cVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  undefined8 *puVar10;
  undefined2 *puVar11;
  undefined1 *puVar12;
  longlong lVar13;
  undefined1 *puVar14;
  undefined8 *puVar15;
  longlong lVar16;
  undefined2 uVar17;
  undefined1 auStack_318 [8];
  undefined1 auStack_310 [32];
  undefined8 local_2f0;
  undefined8 *local_2e8;
  undefined4 local_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 local_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined1 local_2c0 [32];
  undefined1 local_2a0 [40];
  undefined1 *local_278;
  undefined4 local_270;
  undefined4 local_26c;
  undefined4 local_268;
  undefined4 local_264;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  ulonglong local_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined1 local_208 [416];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  
  puVar14 = auStack_318;
  local_48 = DAT_14004ca80 ^ (ulonglong)auStack_318;
  local_2e8 = param_2;
  FUN_140005f80();
  *(undefined4 *)(param_1 + 0x288) = 2;
  puVar15 = (undefined8 *)(param_1 + 0x290);
  *(undefined8 *)(param_1 + 0x2a0) = 0;
  puVar8 = puVar15;
  if (7 < *(ulonglong *)(param_1 + 0x2a8)) {
    puVar8 = (undefined8 *)*puVar15;
  }
  *(undefined2 *)puVar8 = 0;
  FUN_140034280(local_208,0,0x198);
  iVar4 = (*(code *)0x848894dc203ead3)(0x202,local_208);
  if (iVar4 == 0) {
    *param_1 = 1;
    cVar2 = FUN_1400066b0(param_1 + 0x58,puVar15);
    puVar12 = auStack_318;
    if (cVar2 != '\0') {
      if (*(longlong *)(param_1 + 0x78) != *(longlong *)(param_1 + 0x80)) {
        *(longlong *)(param_1 + 0x80) = *(longlong *)(param_1 + 0x78);
      }
      local_230 = 0;
      uStack_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_240 = 0x200000000;
      uStack_238 = 1;
      local_278 = (undefined1 *)0x0;
      if (*(ulonglong *)(param_1 + 0x70) < 0x10) {
        puVar12 = param_1 + 0x58;
      }
      else {
        puVar12 = *(undefined1 **)(param_1 + 0x58);
      }
      iVar4 = (*(code *)0x75203cc330408949)(puVar12,0,&local_240,&local_278);
      puVar12 = local_278;
      if (iVar4 == 0) {
        for (; puVar12 != (undefined1 *)0x0; puVar12 = *(undefined1 **)(puVar12 + 0x28)) {
          if (*(int *)(puVar12 + 4) == 2) {
            local_268 = *(undefined4 *)(*(longlong *)(puVar12 + 0x20) + 4);
            puVar9 = *(undefined4 **)(param_1 + 0x80);
            if (puVar9 == *(undefined4 **)(param_1 + 0x88)) {
              FUN_140017ac0(param_1 + 0x78,puVar9,&local_268);
            }
            else {
              *puVar9 = local_268;
              *(longlong *)(param_1 + 0x80) = *(longlong *)(param_1 + 0x80) + 4;
            }
          }
        }
        (*(code *)0x848894de8d3fc41)(local_278);
        if (*(longlong *)(param_1 + 0x78) != *(longlong *)(param_1 + 0x80)) {
          puVar12 = param_1 + 0x1d8;
          local_278 = puVar12;
          iVar4 = FUN_14001a5e0(puVar12);
          if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_14001a120(5);
          }
          if (*(int *)(param_1 + 0x224) == 0x7fffffff) {
            *(undefined4 *)(param_1 + 0x224) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
            FUN_14001a120(6);
          }
          local_268 = **(undefined4 **)(param_1 + 0x78);
          local_68 = 0;
          uStack_60 = 0;
          local_58 = 0;
          uStack_50 = 0;
          (*(code *)0x4518d4901634900)(2,&local_268,&local_68,0x20);
          local_260 = 0;
          uStack_258 = 0;
          uVar17 = 0;
          local_250 = 0;
          local_248 = 0;
          uVar7 = FUN_1400346b0(&local_68);
          FUN_1400162d0(&local_260,&local_68,uVar7);
          puVar8 = (undefined8 *)FUN_140006fd0(&local_240,&local_260);
          uVar7 = FUN_140006fd0(local_2a0,param_1 + 0x58);
          puVar9 = (undefined4 *)FUN_140016110(uVar7,&DAT_140043854,2);
          local_2e0 = *puVar9;
          uStack_2dc = puVar9[1];
          uStack_2d8 = puVar9[2];
          uStack_2d4 = puVar9[3];
          local_2d0 = puVar9[4];
          uStack_2cc = puVar9[5];
          uStack_2c8 = puVar9[6];
          uStack_2c4 = puVar9[7];
          *(undefined8 *)(puVar9 + 4) = 0;
          *(undefined8 *)(puVar9 + 6) = 7;
          *(undefined2 *)puVar9 = 0;
          FUN_1400169c0(local_2c0,local_2d0,&local_2e0,puVar8);
          puVar10 = (undefined8 *)FUN_140016110(local_2c0,&DAT_140043850,1);
          local_68 = *puVar10;
          uStack_60 = puVar10[1];
          local_58 = puVar10[2];
          uStack_50 = puVar10[3];
          puVar10[2] = 0;
          puVar10[3] = 7;
          *(undefined2 *)puVar10 = 0;
          FUN_140014f70(param_1 + 0x228,&local_68);
          FUN_140014f00(&local_68);
          FUN_140014f00(local_2c0);
          FUN_140014f00(&local_2e0);
          FUN_140014f00(local_2a0);
          FUN_140014f00(&local_240);
          if (0xf < local_248) {
            uVar6 = local_248 + 1;
            lVar13 = local_260;
            if (0xfff < uVar6) {
              lVar13 = *(longlong *)(local_260 + -8);
              if (0x1f < (local_260 - lVar13) - 8) {
                pcVar1 = (code *)swi(0x29);
                (*pcVar1)(5);
                puVar14 = auStack_310;
                goto LAB_140005cd8;
              }
              uVar6 = local_248 + 0x28;
            }
            thunk_FUN_140025150(lVar13,uVar6);
          }
          FUN_14001a670(puVar12);
          puVar8 = (undefined8 *)&DAT_140045808;
          param_2 = (undefined8 *)0x2;
          puVar15 = (undefined8 *)&DAT_14004582a;
          do {
            uVar17 = *(undefined2 *)puVar8;
            *(undefined8 *)(puVar14 + -8) = 0x140005c18;
            local_278 = (undefined1 *)
                        (*(code *)0x8cb60f4200039e70)((ulonglong)param_2 & 0xffffffff,1,6);
            if (local_278 != (undefined1 *)0xffffffffffffffff) {
              local_268 = 1;
              *(undefined4 *)(puVar14 + 0x20) = 4;
              *(undefined8 *)(puVar14 + -8) = 0x140005c4d;
              (*(code *)0x4418d4909634910)(local_278,0xffff,4,&local_268);
              uStack_258 = 0;
              local_260 = (ulonglong)param_2 & 0xffff;
              *(undefined8 *)(puVar14 + -8) = 0x140005c63;
              uVar3 = (*(code *)0xb6850f203cc3)(uVar17);
              local_260._0_4_ = CONCAT22(uVar3,(undefined2)local_260);
              *(undefined8 *)(puVar14 + -8) = 0x140005c6f;
              uVar5 = (*(code *)0x490a634804428d48)(0);
              local_260 = CONCAT44(uVar5,(undefined4)local_260);
              *(undefined8 *)(puVar14 + -8) = 0x140005c86;
              iVar4 = (*(code *)0xe18309b60f413048)(local_278,&local_260,0x10);
              if (iVar4 != -1) {
                *(undefined8 *)(puVar14 + -8) = 0x140005c9a;
                iVar4 = (*(code *)0x84be0f4a0fe18348)(local_278,8);
                if (iVar4 != -1) {
                  local_264 = 1;
                  *(undefined8 *)(puVar14 + -8) = 0x140005cb9;
                  (*(code *)0x3040894908508949)(local_278,0x8004667e,&local_264);
                  if (*(undefined8 **)(param_1 + 0x10) == *(undefined8 **)(param_1 + 0x18)) {
LAB_140005cd8:
                    *(undefined8 *)(puVar14 + -8) = 0x140005ce5;
                    FUN_1400175e0(param_1 + 8);
                  }
                  else {
                    **(undefined8 **)(param_1 + 0x10) = local_278;
                    *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + 8;
                  }
                  *(undefined8 *)(puVar14 + -8) = 0x140005cf2;
                  puVar11 = (undefined2 *)FUN_140014810(param_1 + 0x20,&local_278);
                  *puVar11 = uVar17;
                  goto LAB_140005d02;
                }
              }
              *(undefined8 *)(puVar14 + -8) = 0x140005d02;
              (*(code *)0x4de8d3fc418b41c8)(local_278);
            }
LAB_140005d02:
            puVar8 = (undefined8 *)((longlong)puVar8 + (longlong)param_2);
          } while (puVar8 != puVar15);
          param_2 = *(undefined8 **)(puVar14 + 0x30);
          if (*(longlong *)(param_1 + 8) != *(longlong *)(param_1 + 0x10)) {
            LOCK();
            param_1[200] = 0;
            UNLOCK();
            *(undefined4 *)(param_1 + 0x288) = 1;
            *(undefined8 *)(puVar14 + -8) = 0x140005d5c;
            puVar15 = (undefined8 *)FUN_14001ac60(8);
            *puVar15 = param_1;
            *(undefined8 **)(puVar14 + 0x30) = puVar15;
            *(undefined4 **)(puVar14 + 0x28) = &local_270;
            *(undefined4 *)(puVar14 + 0x20) = 0;
            *(undefined8 *)(puVar14 + -8) = 0x140005d84;
            local_278 = (undefined1 *)FUN_140020eec(0,0,FUN_140016d30,puVar15);
            if (local_278 == (undefined1 *)0x0) {
              local_270 = 0;
                    /* WARNING: Subroutine does not return */
              *(undefined8 *)(puVar14 + -8) = 0x140005f56;
              FUN_14001a120(6);
            }
            if (*(int *)(param_1 + 0xc0) != 0) {
                    /* WARNING: Subroutine does not return */
              *(undefined **)(puVar14 + -8) = &UNK_140005f7a;
              FUN_140024db4();
            }
            *(undefined1 **)(param_1 + 0xb8) = local_278;
            *(undefined4 *)(param_1 + 0xc0) = local_270;
            *(undefined4 *)(param_1 + 0xc4) = local_26c;
            param_2[2] = 0;
            if (7 < (ulonglong)param_2[3]) {
              param_2 = (undefined8 *)*param_2;
            }
            *(undefined2 *)param_2 = 0;
            uVar6 = CONCAT71((uint7)(uint3)((uint)local_26c >> 8),1);
            goto LAB_140005f1f;
          }
          *(undefined8 *)(puVar14 + -8) = 0x140005d39;
          FUN_140018640(param_1 + 0x290,&DAT_140043cd0,0x32);
          puVar12 = puVar14;
          goto LAB_140005ef1;
        }
      }
      puVar8 = (undefined8 *)FUN_140006fd0(&local_240,param_1 + 0x58);
      lVar13 = puVar8[2];
      if ((ulonglong)(puVar8[3] - lVar13) < 0x1b) {
        local_2f0 = 0x1b;
        puVar8 = (undefined8 *)FUN_140019480(puVar8);
      }
      else {
        puVar8[2] = lVar13 + 0x1b;
        puVar10 = puVar8;
        if (7 < (ulonglong)puVar8[3]) {
          puVar10 = (undefined8 *)*puVar8;
        }
        lVar16 = 0x1b;
        if (((puVar10 < &DAT_14004384e) &&
            (&UNK_140043817 < (undefined2 *)(lVar13 * 2 + (longlong)puVar10))) &&
           (lVar16 = 0, &DAT_140043818 < puVar10)) {
          lVar16 = (longlong)(puVar10 + -0x28008703) >> 1;
        }
        FUN_140033bb0((undefined2 *)((longlong)puVar10 + 0x36),puVar10,lVar13 * 2 + 2);
        FUN_140033bb0(puVar10,&DAT_140043818,lVar16 * 2);
        FUN_140033bb0((undefined2 *)(lVar16 * 2 + (longlong)puVar10),&DAT_14004384e + lVar16 * 2,
                      (0x1b - lVar16) * 2);
      }
      local_2e0 = *(undefined4 *)puVar8;
      uStack_2dc = *(undefined4 *)((longlong)puVar8 + 4);
      uStack_2d8 = *(undefined4 *)(puVar8 + 1);
      uStack_2d4 = *(undefined4 *)((longlong)puVar8 + 0xc);
      local_2d0 = *(undefined4 *)(puVar8 + 2);
      uStack_2cc = *(undefined4 *)((longlong)puVar8 + 0x14);
      uStack_2c8 = *(undefined4 *)(puVar8 + 3);
      uStack_2c4 = *(undefined4 *)((longlong)puVar8 + 0x1c);
      puVar8[2] = 0;
      puVar8[3] = 7;
      *(undefined2 *)puVar8 = 0;
      FUN_140014f70(puVar15,&local_2e0);
      FUN_140014f00(&local_2e0);
      FUN_140014f00(&local_240);
      puVar12 = auStack_318;
    }
LAB_140005ef1:
    puVar15 = (undefined8 *)(param_1 + 0x290);
    if (param_2 != puVar15) {
      if (7 < *(ulonglong *)(param_1 + 0x2a8)) {
        puVar15 = (undefined8 *)*puVar15;
      }
      uVar7 = *(undefined8 *)(param_1 + 0x2a0);
      *(undefined8 *)(puVar12 + -8) = 0x140005f15;
      FUN_140018640(param_2,puVar15,uVar7);
    }
    *(undefined8 *)(puVar12 + -8) = 0x140005f1d;
    uVar6 = FUN_140005f80(param_1);
    puVar14 = puVar12;
  }
  else {
    uVar6 = FUN_140018640(puVar15,&DAT_1400437e8,0x15);
    puVar14 = auStack_318;
    if (param_2 != puVar15) {
      if (7 < *(ulonglong *)(param_1 + 0x2a8)) {
        puVar15 = (undefined8 *)*puVar15;
      }
      uVar6 = FUN_140018640(param_2,puVar15,*(undefined8 *)(param_1 + 0x2a0));
      puVar14 = auStack_318;
    }
  }
  uVar6 = uVar6 & 0xffffffffffffff00;
LAB_140005f1f:
  *(undefined8 *)(puVar14 + -8) = 0x140005f2e;
  return uVar6;
}

