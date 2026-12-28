
/* ==== FUN_004e00a0 @ 004e00a0 ==== 
 * signature: undefined FUN_004e00a0(void)
 * body: 004e00a0-004e00b7
 */

void __thiscall FUN_004e00a0(int *param_1,int *param_2)

{
  param_1[8] = *param_2;
  param_1[9] = param_2[1];
  (**(code **)(*param_1 + 8))(param_2);
  return;
}


