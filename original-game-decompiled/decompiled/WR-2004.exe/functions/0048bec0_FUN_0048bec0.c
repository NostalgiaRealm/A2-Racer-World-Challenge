
/* ==== FUN_0048bec0 @ 0048bec0 ==== 
 * signature: undefined FUN_0048bec0(void)
 * body: 0048bec0-0048bf47
 */

undefined1 * FUN_0048bec0(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (undefined1 *)0x0) {
      *param_3 = *param_1;
      FUN_00475e60(param_1);
      FUN_00475e60(param_1 + 4);
      FUN_00475e60(param_1 + 8);
      iVar2 = *(int *)(param_1 + 0xc);
      *(int *)(param_3 + 0xc) = iVar2;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
    }
    puVar3 = *(undefined4 **)(param_1 + 0xc);
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar3)(1);
      }
    }
    FUN_00475e70();
    FUN_00475e70();
    FUN_00475e70();
    param_1 = param_1 + 0x10;
    param_3 = param_3 + 0x10;
  } while (param_1 != param_2);
  return param_3;
}


