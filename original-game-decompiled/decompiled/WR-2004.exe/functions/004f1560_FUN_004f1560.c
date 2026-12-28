
/* ==== FUN_004f1560 @ 004f1560 ==== 
 * signature: undefined FUN_004f1560(void)
 * body: 004f1560-004f159f
 */

void __thiscall FUN_004f1560(float *param_1,float *param_2,float param_3)

{
  *param_1 = *param_2 + *param_1;
  param_1[1] = param_2[1] + param_1[1];
  param_1[2] = param_2[2] + param_1[2];
  param_1[4] = param_1[4] + 1.0;
  if (param_1[3] < param_3) {
    param_1[3] = param_3;
  }
  return;
}


