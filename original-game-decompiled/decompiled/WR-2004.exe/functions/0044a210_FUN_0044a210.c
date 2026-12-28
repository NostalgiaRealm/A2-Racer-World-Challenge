
/* ==== FUN_0044a210 @ 0044a210 ==== 
 * signature: undefined FUN_0044a210(void)
 * body: 0044a210-0044a277
 */

int __thiscall FUN_0044a210(int param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar2 = *(int *)(param_1 + 0x3c);
  iVar3 = *(int *)(param_1 + 0x40);
  *(undefined ***)(param_1 + 0x38) = &PTR_FUN_0060991c;
  if (iVar2 != 0) {
    iVar5 = 0;
    if (0 < iVar3) {
      do {
        puVar4 = *(undefined4 **)(iVar2 + iVar5 * 4);
        if (puVar4 != (undefined4 *)0x0) {
          piVar1 = puVar4 + 1;
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            (**(code **)*puVar4)(1);
          }
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar3);
    }
    FUN_00479a20(iVar2,iVar3 * 4);
  }
  FUN_0059d2c0();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


