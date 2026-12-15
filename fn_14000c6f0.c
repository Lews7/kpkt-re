
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_14000c6f0(void)

{
  code *pcVar1;
  char cVar2;
  undefined1 *puVar3;
  undefined8 *puVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined1 *puVar7;
  ulonglong uVar8;
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [24];
  undefined8 local_68;
  undefined8 *local_60;
  longlong local_58;
  undefined1 local_48 [16];
  longlong local_38;
  ulonglong local_30;
  uint local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  ulonglong uStack_10;
  
  puVar7 = auStack_88;
  lVar5 = 0;
  if (DAT_14004ff10 != 1) {
    return (undefined8 *)&DAT_1400440f8;
  }
  if (DAT_140050001 != '\0') {
    return (undefined8 *)&DAT_140044108;
  }
  cVar2 = DAT_14004fe61;
  if (DAT_14004fe48 != '\0') {
    cVar2 = DAT_14004fc61;
  }
  if (cVar2 == '\0') {
    return (undefined8 *)&DAT_140044120;
  }
  uVar8 = 7;
  if ((*(int *)(*(longlong *)ThreadLocalStoragePointer + 4) < DAT_14004eb58) &&
     (FUN_14001aba0(&DAT_14004eb58), DAT_14004eb58 == -1)) {
    uRam000000014004eb40 = 0;
    _DAT_14004eb48 = 0;
    DAT_14004eb50 = 7;
    DAT_14004eb38 = (undefined8 *)0x0;
    FUN_14001afc0(0x140035ad0);
    _Init_thread_footer(&DAT_14004eb58);
  }
  if (0x7ffffffffffffffeU - DAT_14004fe80 < 0x10) {
                    /* WARNING: Subroutine does not return */
    FUN_140001e40();
  }
  local_60 = &DAT_14004fe70;
  if (7 < DAT_14004fe88) {
    local_60 = DAT_14004fe70;
  }
  local_58 = DAT_14004fe80;
  local_68 = 0x10;
  FUN_140016be0(&local_28);
  if (DAT_14004eb50 < 8) {
LAB_14000c865:
    DAT_14004eb38 = (undefined8 *)CONCAT44(uStack_24,local_28);
    uRam000000014004eb40 = CONCAT44(uStack_1c,uStack_20);
    _DAT_14004eb48 = local_18;
    DAT_14004eb50 = uStack_10;
    local_18 = 0;
    uStack_10 = 7;
    local_28 = local_28 & 0xffff0000;
    FUN_140014f00(&local_28);
    if (DAT_14004fe48 != '\0') {
      FUN_1400057d0(&DAT_14004fb98,local_48);
      lVar5 = local_38;
      puVar7 = auStack_88;
      uVar8 = local_30;
      goto LAB_14000c8dc;
    }
  }
  else {
    uVar6 = DAT_14004eb50 * 2 + 2;
    puVar4 = DAT_14004eb38;
    if (uVar6 < 0x1000) {
LAB_14000c860:
      thunk_FUN_140025150(puVar4,uVar6);
      goto LAB_14000c865;
    }
    puVar4 = (undefined8 *)DAT_14004eb38[-1];
    if ((ulonglong)((longlong)DAT_14004eb38 + (-8 - (longlong)puVar4)) < 0x20) {
      uVar6 = DAT_14004eb50 * 2 + 0x29;
      goto LAB_14000c860;
    }
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(5);
    puVar7 = auStack_80;
  }
  *(undefined8 *)(puVar7 + 0x40) = 0;
  *(undefined8 *)(puVar7 + 0x48) = 0;
  *(undefined8 *)(puVar7 + 0x50) = 0;
  *(undefined8 *)(puVar7 + 0x58) = 7;
  *(undefined2 *)(puVar7 + 0x40) = 0;
LAB_14000c8dc:
  if (lVar5 != 0) {
    if (0x7ffffffffffffffeU - lVar5 < 3) {
                    /* WARNING: Subroutine does not return */
      *(undefined **)(puVar7 + -8) = &UNK_14000c989;
      FUN_140001e40();
    }
    puVar3 = puVar7 + 0x40;
    if (7 < uVar8) {
      puVar3 = *(undefined1 **)(puVar7 + 0x40);
    }
    *(longlong *)(puVar7 + 0x30) = lVar5;
    *(undefined1 **)(puVar7 + 0x28) = puVar3;
    *(undefined8 *)(puVar7 + 0x20) = 3;
    *(undefined8 *)(puVar7 + -8) = 0x14000c928;
    FUN_140016be0(puVar7 + 0x60);
    puVar3 = puVar7 + 0x60;
    if (7 < *(ulonglong *)(puVar7 + 0x78)) {
      puVar3 = *(undefined1 **)(puVar7 + 0x60);
    }
    *(undefined8 *)(puVar7 + -8) = 0x14000c947;
    FUN_140016110(&DAT_14004eb38,puVar3,*(undefined8 *)(puVar7 + 0x70));
    *(undefined8 *)(puVar7 + -8) = 0x14000c952;
    FUN_140014f00(puVar7 + 0x60);
  }
  puVar4 = &DAT_14004eb38;
  if (7 < DAT_14004eb50) {
    puVar4 = DAT_14004eb38;
  }
  *(undefined8 *)(puVar7 + -8) = 0x14000c96c;
  FUN_140014f00(puVar7 + 0x40);
  return puVar4;
}

