
/* ==== FUN_00504a70 @ 00504a70 ==== 
 * signature: undefined FUN_00504a70(void)
 * body: 00504a70-00504ada
 */

void __thiscall FUN_00504a70(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1c) + 8))();
  }
  if (param_2 != (int *)0x0) {
    param_2[1] = param_2[1] + 1;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x1c);
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  *(int **)(param_1 + 0x1c) = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))();
    iVar2 = param_2[1];
    param_2[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      param_2[1] = -1;
      (**(code **)*param_2)(1);
    }
  }
  return;
}


