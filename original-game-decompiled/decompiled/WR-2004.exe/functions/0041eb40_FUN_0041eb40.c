
/* ==== FUN_0041eb40 @ 0041eb40 ==== 
 * signature: undefined FUN_0041eb40(void)
 * body: 0041eb40-0041eb82
 */

void __fastcall FUN_0041eb40(float *param_1)

{
  float fVar1;
  
  fVar1 = 1.0 / SQRT(param_1[2] * param_1[2] + param_1[1] * param_1[1] + *param_1 * *param_1);
  *param_1 = fVar1 * *param_1;
  param_1[1] = fVar1 * param_1[1];
  param_1[2] = fVar1 * param_1[2];
  param_1[3] = fVar1 * param_1[3];
  return;
}


