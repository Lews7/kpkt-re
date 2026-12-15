// KOPacketLogger function at 0x14000fc90

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14000fc90(undefined8 param_1)

{
  uint uVar1;
  short *psVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined2 **ppuVar16;
  float fVar17;
  undefined1 auStack_178 [32];
  float local_158;
  float local_150;
  int local_148;
  undefined8 local_140;
  undefined2 **local_138;
  undefined2 *local_128;
  undefined4 local_120;
  undefined4 local_11c;
  undefined *local_118;
  undefined4 local_110;
  undefined4 local_10c;
  undefined *local_108;
  undefined4 local_100;
  undefined4 local_fc;
  undefined *local_f8;
  int local_f0;
  undefined4 local_ec;
  undefined2 *local_e8;
  int local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  short *local_d0;
  int local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  short local_98 [32];
  ulonglong local_58;
  
  local_58 = DAT_14004ca80 ^ (ulonglong)auStack_178;
  local_e0 = DAT_1400500a0;
  local_dc = DAT_1400500a4;
  local_d8 = DAT_1400500a8;
  local_d4 = DAT_1400500ac;
  local_140 = param_1;
  uVar14 = (*(code *)0x15e878246c894c48)(0x15110f);
  (*(code *)0x8b4801b20a74c085)(param_1,&local_e0,uVar14);
  (*(code *)0x246c894c28688b4c)(uVar14);
  local_128 = &DAT_1400445c8;
  iVar6 = FUN_14001a5e0(&DAT_14004d8d0);
  uVar12 = DAT_14004d948;
  if (iVar6 == 0) {
    if (DAT_14004d91c != 0x7fffffff) {
      FUN_14001a670(&DAT_14004d8d0);
      local_120 = uVar12;
      local_118 = &DAT_1400445d8;
      local_11c = 0xffb26e;
      iVar6 = FUN_14001a5e0(&DAT_14004d8d0);
      uVar12 = DAT_14004d94c;
      if (iVar6 != 0) goto LAB_1400103ff;
      if (DAT_14004d91c != 0x7fffffff) {
        FUN_14001a670(&DAT_14004d8d0);
        local_110 = uVar12;
        local_108 = &DAT_1400445e8;
        local_10c = 0x4ab0fb;
        iVar6 = FUN_14001a5e0(&DAT_14004d8d0);
        uVar12 = DAT_14004d950;
        if (iVar6 != 0) goto LAB_1400103ff;
        if (DAT_14004d91c != 0x7fffffff) {
          FUN_14001a670(&DAT_14004d8d0);
          local_100 = uVar12;
          local_f8 = &DAT_140044600;
          local_fc = 0x7a6c64;
          iVar7 = FUN_14001a5e0(&DAT_14004d8d0);
          iVar6 = DAT_14004d954;
          if (iVar7 != 0) goto LAB_1400103ff;
          if (DAT_14004d91c != 0x7fffffff) {
            FUN_14001a670(&DAT_14004d8d0);
            local_f0 = DAT_14004fe90;
            if (DAT_14004fe48 != '\0') {
              local_f0 = DAT_14004fc70;
            }
            local_f0 = local_f0 + iVar6;
            local_ec = 0x7171f8;
            iVar6 = (*(code *)0x894c60246c894c28)(2,DAT_14004d510,0x60);
            iVar6 = iVar6 + local_e0;
            local_148 = (*(code *)0x894c60246c894c28)(5,DAT_14004d510,0x60);
            ppuVar16 = &local_128;
            fVar17 = (float)local_148;
            do {
              iVar7 = local_148;
              local_e8 = (undefined2 *)0x0;
              local_138 = ppuVar16;
              (*(code *)0x7702f88319930520)(param_1,&local_e8);
              puVar3 = local_e8;
              (*(code *)0x1b800000001)(local_e8,5);
              (*(code *)0x100c741077528)(puVar3,4);
              (*(code *)0x7363398141000000)(puVar3,5);
              uVar1 = *(uint *)((longlong)ppuVar16 + 0xc);
              local_e8 = (undefined2 *)0x0;
              (*(code *)0x7702f98319930520)
                        (uVar1 >> 0x10 & 0xff | (uVar1 & 0xff | 0xffffff00) << 0x10 | uVar1 & 0xff00
                         ,&local_e8);
              puVar4 = local_e8;
              local_158 = fVar17;
              local_150 = fVar17;
              (*(code *)0x2d20418b411f7504)(puVar3,local_e8);
              (*(code *)0x48c033c35b20c483)(puVar4);
              (*(code *)0x6d73633981410000)(puVar3);
              iVar8 = (*(code *)0x894c60246c894c28)(6,DAT_14004d510,0x60);
              uVar5 = local_d4;
              uVar13 = local_d8;
              uVar12 = local_dc;
              uVar14 = local_140;
              iVar6 = iVar7 + iVar8 + iVar6;
              local_e8 = (undefined2 *)CONCAT44(local_e8._4_4_,iVar6);
              if ((*ppuVar16 == (short *)0x0) || (**ppuVar16 == 0)) {
LAB_1400100fb:
                iVar7 = 0;
              }
              else {
                uVar15 = (*(code *)0x48000000d824b489)(local_140,DAT_14004eaf0);
                uVar9 = (*(code *)0x6024448948000000)(uVar14,1);
                uVar10 = (*(code *)0x8948000000d02484)(uVar14,0x7a6c64);
                uVar11 = (*(code *)0x2444894840244489)(uVar14,0);
                ppuVar16 = local_138;
                param_1 = local_140;
                local_a4 = uVar5;
                local_ac = uVar12;
                local_a8 = uVar13;
                psVar2 = *local_138;
                local_b0 = (int)local_e8;
                local_158 = 2.92031e-42;
                (*(code *)0x39e701984be0f)(local_140,psVar2,0xffffffff,&local_b0);
                (*(code *)0x2444894840244489)(param_1,uVar11);
                (*(code *)0x8948000000d02484)(param_1,uVar10);
                (*(code *)0x6024448948000000)(param_1,uVar9);
                (*(code *)0x48000000d824b489)(param_1,uVar15);
                iVar6 = (int)local_e8;
                if (*psVar2 == 0) goto LAB_1400100fb;
                uVar14 = (*(code *)0x48000000d824b489)(param_1,DAT_14004eaf0);
                uVar12 = (*(code *)0x2444894840244489)(param_1,0);
                local_b8 = 0;
                uVar13 = (*(code *)0x4850247c8b484824)(psVar2);
                (*(code *)0x8920244489f88b44)(param_1,psVar2,uVar13,&local_b8);
                (*(code *)0x2444894840244489)(param_1,uVar12);
                (*(code *)0x48000000d824b489)(param_1,uVar14);
                iVar7 = (int)local_b8;
              }
              iVar8 = (*(code *)0x894c60246c894c28)(5,DAT_14004d510,0x60);
              iVar6 = iVar6 + iVar8 + iVar7;
              local_e8 = (undefined2 *)CONCAT44(local_e8._4_4_,iVar6);
              FUN_140001c40(local_98,0x20,&DAT_14004460c,*(undefined4 *)(ppuVar16 + 1));
              uVar5 = local_d4;
              uVar13 = local_d8;
              uVar12 = local_dc;
              uVar14 = local_140;
              if (local_98[0] == 0) {
LAB_14001026b:
                iVar7 = 0;
              }
              else {
                uVar15 = (*(code *)0x48000000d824b489)(local_140,DAT_14004eaf0);
                uVar9 = (*(code *)0x6024448948000000)(uVar14,1);
                uVar10 = (*(code *)0x8948000000d02484)(uVar14,0xada098);
                uVar11 = (*(code *)0x2444894840244489)(uVar14,0);
                param_1 = local_140;
                local_c4 = uVar12;
                local_c0 = uVar13;
                local_c8 = (int)local_e8;
                local_bc = uVar5;
                local_158 = 2.92031e-42;
                (*(code *)0x39e701984be0f)(local_140,local_98,0xffffffff,&local_c8);
                (*(code *)0x2444894840244489)(param_1,uVar11);
                (*(code *)0x8948000000d02484)(param_1,uVar10);
                (*(code *)0x6024448948000000)(param_1,uVar9);
                (*(code *)0x48000000d824b489)(param_1,uVar15);
                ppuVar16 = local_138;
                iVar6 = (int)local_e8;
                if (local_98[0] == 0) goto LAB_14001026b;
                uVar14 = (*(code *)0x48000000d824b489)(param_1,DAT_14004eaf0);
                uVar12 = (*(code *)0x2444894840244489)(param_1,0);
                local_d0 = (short *)0x0;
                uVar13 = (*(code *)0x4850247c8b484824)(local_98);
                (*(code *)0x8920244489f88b44)(param_1,local_98,uVar13,&local_d0);
                (*(code *)0x2444894840244489)(param_1,uVar12);
                (*(code *)0x48000000d824b489)(param_1,uVar14);
                iVar7 = (int)local_d0;
              }
              iVar8 = (*(code *)0x894c60246c894c28)(0x12,DAT_14004d510,0x60);
              uVar5 = local_d4;
              uVar13 = local_d8;
              uVar12 = local_dc;
              uVar14 = local_140;
              ppuVar16 = ppuVar16 + 2;
              iVar6 = iVar7 + iVar8 + iVar6;
              if (ppuVar16 == &local_e8) {
                if (DAT_14004d970 != 0) {
                  if (DAT_14004d978 < 8) {
                    local_d0 = &DAT_14004d960;
                  }
                  else {
                    local_d0 = _DAT_14004d960;
                    if (_DAT_14004d960 == (short *)0x0) {
                      return;
                    }
                  }
                  if (*local_d0 != 0) {
                    local_148 = iVar6;
                    local_138 = ppuVar16;
                    uVar15 = (*(code *)0x48000000d824b489)(local_140,DAT_14004eaf0);
                    uVar9 = (*(code *)0x6024448948000000)(uVar14,1);
                    uVar10 = (*(code *)0x8948000000d02484)(uVar14,0x15ccfa);
                    uVar11 = (*(code *)0x2444894840244489)(uVar14,0);
                    uVar14 = local_140;
                    local_c4 = uVar12;
                    local_c8 = local_148;
                    local_c0 = uVar13;
                    local_bc = uVar5;
                    local_158 = 4.88409e-41;
                    (*(code *)0x39e701984be0f)(local_140,local_d0,0xffffffff,&local_c8);
                    (*(code *)0x2444894840244489)(uVar14,uVar11);
                    (*(code *)0x8948000000d02484)(uVar14,uVar10);
                    (*(code *)0x6024448948000000)(uVar14,uVar9);
                    (*(code *)0x48000000d824b489)(uVar14,uVar15);
                  }
                }
                return;
              }
            } while( true );
          }
        }
      }
    }
    DAT_14004d91c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_14001a120(6);
  }
LAB_1400103ff:
                    /* WARNING: Subroutine does not return */
  FUN_14001a120(5);
}

