
/* ==== FUN_0041f1c0 @ 0041f1c0 ==== 
 * signature: undefined FUN_0041f1c0(void)
 * body: 0041f1c0-0041f202
 */

void __fastcall FUN_0041f1c0(float *param_1)

{
  float fVar1;
  
  fVar1 = 1.0 / SQRT(param_1[2] * param_1[2] + param_1[1] * param_1[1] + *param_1 * *param_1);
  *param_1 = fVar1 * *param_1;
  param_1[1] = fVar1 * param_1[1];
  param_1[2] = fVar1 * param_1[2];
  param_1[3] = fVar1 * param_1[3];
  return;
}


