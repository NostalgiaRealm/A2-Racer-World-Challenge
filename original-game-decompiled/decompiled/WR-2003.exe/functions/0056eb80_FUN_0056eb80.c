
/* ==== FUN_0056eb80 @ 0056eb80 ==== 
 * signature: undefined FUN_0056eb80(void)
 * body: 0056eb80-0056eba2
 */

void __thiscall FUN_0056eb80(float *param_1,float param_2)

{
  param_2 = 1.0 / param_2;
  *param_1 = param_2 * *param_1;
  param_1[1] = param_2 * param_1[1];
  param_1[2] = param_2 * param_1[2];
  return;
}


