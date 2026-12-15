
void FUN_14000b530(byte param_1)

{
  int *piVar1;
  undefined4 *puVar2;

  puVar2 = &DAT_14004d5a0;
  piVar1 = &DAT_14004d5a0;
  do {
    if (*piVar1 == 0x3e9) {
      *(undefined1 *)((longlong)piVar1 + 0x1f) = 1;
      piVar1[8] = param_1 ^ 1 | 4;
      break;
    }
    piVar1 = piVar1 + 0xc;
  } while (piVar1 != &DAT_14004d8a0);
  piVar1 = &DAT_14004d5a0;
  do {
    if (*piVar1 == 0x3ea) {
      *(byte *)((longlong)piVar1 + 0x1f) = param_1;
      break;
    }
    piVar1 = piVar1 + 0xc;
  } while (piVar1 != &DAT_14004d8a0);
  do {
    if (*(longlong *)(puVar2 + 2) != 0) {
      (*(code *)0x8b0e7402c2f64108)(*(longlong *)(puVar2 + 2),0,0);
    }
    puVar2 = puVar2 + 0xc;
  } while (puVar2 != &DAT_14004d8a0);
  return;
}

