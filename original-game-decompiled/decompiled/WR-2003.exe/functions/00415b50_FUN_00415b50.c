
/* ==== FUN_00415b50 @ 00415b50 ==== 
 * signature: undefined FUN_00415b50(void)
 * body: 00415b50-00415bc9
 */

void __thiscall FUN_00415b50(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (*(char *)((int)*(int **)(param_1 + 0x38) + 0xd) == '\0') {
    (**(code **)(**(int **)(param_1 + 0x38) + 0x10))(param_2);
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


