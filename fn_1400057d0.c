
undefined8 FUN_1400057d0(longlong param_1,undefined8 param_2)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = FUN_14001a5e0(param_1 + 0x1d8);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_14001a120(5);
  }
  if (*(int *)(param_1 + 0x224) != 0x7fffffff) {
    lVar2 = param_1 + 0x248;
    if (*(longlong *)(param_1 + 600) == 0) {
      lVar2 = param_1 + 0x228;
    }
    FUN_140015160(param_2,lVar2);
    FUN_14001a670(param_1 + 0x1d8);
    return param_2;
  }
  *(undefined4 *)(param_1 + 0x224) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  FUN_14001a120(6);
}

