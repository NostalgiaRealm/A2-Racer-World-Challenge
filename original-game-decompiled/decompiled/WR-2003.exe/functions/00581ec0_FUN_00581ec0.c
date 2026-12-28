
/* ==== FUN_00581ec0 @ 00581ec0 ==== 
 * signature: undefined FUN_00581ec0(void)
 * body: 00581ec0-00581ef4
 */

void __thiscall FUN_00581ec0(int param_1,int param_2)

{
  undefined4 uVar1;
  
  FUN_00580110(param_2);
  uVar1 = FUN_00423d90(*(undefined2 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))(uVar1,*(undefined2 *)(param_1 + 8));
  return;
}


