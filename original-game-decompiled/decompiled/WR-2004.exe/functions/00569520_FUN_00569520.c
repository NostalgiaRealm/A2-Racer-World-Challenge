
/* ==== FUN_00569520 @ 00569520 ==== 
 * signature: undefined FUN_00569520(void)
 * body: 00569520-00569542
 */

void __thiscall FUN_00569520(float *param_1,float param_2)

{
  param_2 = 1.0 / param_2;
  *param_1 = param_2 * *param_1;
  param_1[1] = param_2 * param_1[1];
  param_1[2] = param_2 * param_1[2];
  return;
}


