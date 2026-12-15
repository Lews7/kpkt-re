// KOPacketLogger function at 0x14000b1e0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_14000b1e0(undefined8 *param_1,longlong *param_2,undefined8 *param_3)

{
  ushort uVar1;
  undefined1 *puVar2;
  longlong lVar3;
  undefined8 ***pppuVar4;
  undefined8 ****ppppuVar5;
  undefined8 *puVar6;
  undefined *puVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined1 auStack_98 [32];
  undefined1 local_78 [8];
  undefined8 ***local_70;
  undefined8 uStack_68;
  ulonglong local_60;
  ulonglong local_58;
  undefined2 local_50;
  undefined2 local_4e;
  undefined2 local_4c;
  ulonglong local_48;
  
  local_48 = DAT_14004ca80 ^ (ulonglong)auStack_98;
  if (*param_2 != param_2[1]) {
    param_2[1] = *param_2;
  }
  param_3[2] = 0;
  puVar6 = param_3;
  if (7 < (ulonglong)param_3[3]) {
    puVar6 = (undefined8 *)*param_3;
  }
  *(undefined2 *)puVar6 = 0;
  uStack_68 = 0;
  uVar8 = 0;
  local_60 = 0;
  uVar10 = 7;
  local_58 = 7;
  local_70 = (undefined8 ****)0x0;
  uVar11 = 0;
  if (param_1[2] == 0) {
LAB_14000b426:
    puVar7 = &DAT_140044060;
    uVar9 = 0x1b;
  }
  else {
    do {
      puVar6 = param_1;
      if (7 < (ulonglong)param_1[3]) {
        puVar6 = (undefined8 *)*param_1;
      }
      uVar1 = *(ushort *)((longlong)puVar6 + uVar11 * 2);
      if ((((0x3a < uVar1) || ((0x400300100002600U >> ((ulonglong)uVar1 & 0x3f) & 1) == 0)) &&
          (uVar1 != 0x5f)) && (uVar1 != 0x7c)) {
        if (((uVar1 - 0x58 & 0xffdf) == 0) && (uVar8 != 0)) {
          ppppuVar5 = &local_70;
          if (7 < uVar10) {
            ppppuVar5 = (undefined8 ****)local_70;
          }
          if (*(short *)((longlong)ppppuVar5 + uVar8 * 2 + -2) == 0x30) {
            local_60 = uVar8 - 1;
            ppppuVar5 = &local_70;
            if (7 < uVar10) {
              ppppuVar5 = (undefined8 ****)local_70;
            }
            *(undefined2 *)((longlong)ppppuVar5 + (uVar8 - 1) * 2) = 0;
            uVar8 = local_60;
            uVar10 = local_58;
            goto LAB_14000b356;
          }
        }
        if ((0x36 < (ushort)(uVar1 - 0x30)) ||
           ((0x7e0000007e03ffU >> ((ulonglong)(uVar1 - 0x30 & 0xffff) & 0x3f) & 1) == 0)) {
          puVar7 = &DAT_140044020;
          uVar9 = 0x1e;
          goto LAB_14000b433;
        }
        if (uVar8 < uVar10) {
          local_60 = uVar8 + 1;
          ppppuVar5 = &local_70;
          if (7 < uVar10) {
            ppppuVar5 = (undefined8 ****)local_70;
          }
          *(ushort *)((longlong)ppppuVar5 + uVar8 * 2) = uVar1;
          *(undefined2 *)((longlong)ppppuVar5 + uVar8 * 2 + 2) = 0;
          uVar8 = local_60;
          uVar10 = local_58;
        }
        else {
          FUN_140015f80();
          uVar8 = local_60;
          uVar10 = local_58;
        }
      }
LAB_14000b356:
      uVar11 = uVar11 + 1;
    } while (uVar11 < (ulonglong)param_1[2]);
    if (uVar8 == 0) goto LAB_14000b426;
    if ((uVar8 & 1) == 0) {
      FUN_140014a90(param_2,uVar8 >> 1);
      pppuVar4 = local_70;
      uVar11 = 0;
      if (uVar8 != 0) {
        do {
          lVar3 = uVar11 * 2;
          if (uVar10 < 8) {
            local_50 = *(undefined2 *)((longlong)&local_70 + lVar3);
            ppppuVar5 = &local_70;
          }
          else {
            local_50 = *(undefined2 *)((longlong)pppuVar4 + lVar3);
            ppppuVar5 = (undefined8 ****)pppuVar4;
          }
          local_4e = *(undefined2 *)((longlong)ppppuVar5 + lVar3 + 2);
          local_4c = 0;
          local_78[0] = FUN_140024d00(&local_50,0,0x10);
          puVar2 = (undefined1 *)param_2[1];
          if (puVar2 == (undefined1 *)param_2[2]) {
            FUN_140018140(param_2,puVar2,local_78);
          }
          else {
            *puVar2 = local_78[0];
            param_2[1] = param_2[1] + 1;
          }
          uVar11 = uVar11 + 2;
        } while (uVar11 < uVar8);
      }
      uVar9 = 1;
      goto LAB_14000b43d;
    }
    puVar7 = &DAT_140044098;
    uVar9 = 0x1c;
  }
LAB_14000b433:
  FUN_140018640(param_3,puVar7,uVar9);
  uVar9 = 0;
LAB_14000b43d:
  FUN_140014f00(&local_70);
  return uVar9;
}

