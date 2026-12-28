
/* ==== FUN_00415440 @ 00415440 ==== 
 * signature: undefined FUN_00415440(void)
 * body: 00415440-004154da
 */

void __thiscall FUN_00415440(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (*(char *)((int)*(int **)(param_1 + 0x24) + 0xd) == '\0') {
    (**(code **)(**(int **)(param_1 + 0x24) + 0x10))(param_2);
  }
  if (*(short *)(*(int *)(param_1 + 0x24) + 0x5c) != 0) {
    FUN_00571960(4);
  }
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + 1;
  }
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = *(undefined4 **)(param_1 + 0x18);
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = puVar1[1] + 1;
    }
    FUN_00504860(param_2);
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
      puVar1[1] = 0xffffffff;
      (**(code **)*puVar1)(1);
    }
  }
  return;
}


