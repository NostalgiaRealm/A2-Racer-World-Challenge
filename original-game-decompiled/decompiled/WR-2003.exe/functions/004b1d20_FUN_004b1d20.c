
/* ==== FUN_004b1d20 @ 004b1d20 ==== 
 * signature: undefined FUN_004b1d20(void)
 * body: 004b1d20-004b1d45
 */

void __thiscall FUN_004b1d20(int *param_1,int *param_2)

{
  param_1[8] = *param_2;
  param_1[9] = param_2[1];
  param_1[10] = param_2[2];
  (**(code **)(*param_1 + 0x20))(param_1 + 8);
  return;
}


