
/* ==== FUN_00417ba0 @ 00417ba0 ==== 
 * signature: undefined FUN_00417ba0(void)
 * body: 00417ba0-00417c9b
 */

void __thiscall FUN_00417ba0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0xf0);
  if ((iVar2 == 2) || (iVar2 == 4)) {
    iVar2 = *(int *)(param_1 + 0x18);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    if ((iVar2 != 0) && (iVar3 = *(int *)(iVar2 + 4) + -1, *(int *)(iVar2 + 4) = iVar3, iVar3 == 0))
    {
      FUN_00401e00();
    }
    if (iVar2 != 0) {
      puVar1 = *(undefined4 **)(param_1 + 0x18);
      if (puVar1 != (undefined4 *)0x0) {
        puVar1[1] = puVar1[1] + 1;
      }
      FUN_004ffda0(param_2);
      if ((puVar1 != (undefined4 *)0x0) &&
         (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
        puVar1[1] = 0xffffffff;
        (**(code **)*puVar1)(1);
      }
    }
  }
  else {
    if (iVar2 != 7) {
      FUN_00517592(param_2);
      return;
    }
    puVar1 = *(undefined4 **)(param_1 + 0x18);
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = puVar1[1] + 1;
    }
    FUN_004ffda0(param_2);
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
      puVar1[1] = 0xffffffff;
      (**(code **)*puVar1)(1);
    }
    if ((*(int *)(param_1 + 0x100) != 0) && (*(char *)(param_1 + 0x108) != '\0')) {
      iVar2 = thunk_FUN_00480530();
      (**(code **)(**(int **)(iVar2 + 0xc) + 0x44))(0,4);
      FUN_004ffda0(param_2);
      return;
    }
  }
  return;
}


