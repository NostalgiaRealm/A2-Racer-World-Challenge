
/* ==== FUN_0056c8e0 @ 0056c8e0 ==== 
 * signature: undefined FUN_0056c8e0(void)
 * body: 0056c8e0-0056c941
 */

void __thiscall FUN_0056c8e0(int param_1,int *param_2)

{
  int *piVar1;
  
  if (*(int **)(param_1 + 0xa0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xa0) + 8))(1);
  }
  if (*(int **)(param_1 + 0xb0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xb0) + 8))(1);
  }
  *(int **)(param_1 + 0xa0) = param_2;
  if (param_2 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*param_2 + 0x18))();
    *(int **)(param_1 + 0xb0) = piVar1;
    (**(code **)(*piVar1 + 0x14))(*(undefined4 *)(param_1 + 0xa0),param_1 + 0x60);
    return;
  }
  *(undefined4 *)(param_1 + 0xb0) = 0;
  return;
}


