
/* ==== FUN_004e4e90 @ 004e4e90 ==== 
 * signature: undefined FUN_004e4e90(void)
 * body: 004e4e90-004e4eb2
 */

void __thiscall FUN_004e4e90(int param_1,undefined4 param_2)

{
  FUN_0049af20(param_2);
  if (*(int **)(param_1 + 0x90) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x90) + 4))(param_2);
  }
  return;
}


