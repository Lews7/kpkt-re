
void FUN_1400051b0(longlong param_1)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined1 *puVar5;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [24];
  
  puVar5 = auStack_28;
  lVar3 = *(longlong *)(param_1 + 0x40);
  if (lVar3 == 0) {
LAB_140005203:
    lVar3 = *(longlong *)(param_1 + 0x28);
    if (lVar3 == 0) {
      return;
    }
    if (((ulonglong)(*(longlong *)(param_1 + 0x38) - lVar3) < 0x1000) ||
       (lVar2 = lVar3 - *(longlong *)(lVar3 + -8), lVar3 = *(longlong *)(lVar3 + -8),
       puVar5 = auStack_28, lVar2 - 8U < 0x20)) goto LAB_14000523d;
  }
  else {
    uVar4 = *(longlong *)(param_1 + 0x50) - lVar3;
    if (uVar4 < 0x1000) {
LAB_1400051f2:
      thunk_FUN_140025150(lVar3,uVar4);
      *(undefined8 *)(param_1 + 0x40) = 0;
      *(undefined8 *)(param_1 + 0x48) = 0;
      *(undefined8 *)(param_1 + 0x50) = 0;
      goto LAB_140005203;
    }
    if ((lVar3 - *(longlong *)(lVar3 + -8)) - 8U < 0x20) {
      uVar4 = uVar4 + 0x27;
      lVar3 = *(longlong *)(lVar3 + -8);
      goto LAB_1400051f2;
    }
  }
  pcVar1 = (code *)swi(0x29);
  lVar3 = (*pcVar1)(5);
  puVar5 = auStack_20;
LAB_14000523d:
  *(undefined8 *)(puVar5 + -8) = 0x140005242;
  thunk_FUN_140025150(lVar3);
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  return;
}

