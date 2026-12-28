
/* ==== FUN_0058b260 @ 0058b260 ==== 
 * signature: undefined FUN_0058b260(void)
 * body: 0058b260-0058b29b
 */

void __thiscall FUN_0058b260(float *param_1,float *param_2,float *param_3)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = *param_2 * *param_3 + param_2[1] * param_3[1] + param_2[2] * param_3[2];
  return;
}


