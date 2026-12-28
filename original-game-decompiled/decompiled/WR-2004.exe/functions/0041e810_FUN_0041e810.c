
/* ==== FUN_0041e810 @ 0041e810 ==== 
 * signature: undefined FUN_0041e810(void)
 * body: 0041e810-0041e861
 */

undefined4 __fastcall FUN_0041e810(float *param_1)

{
  float fVar1;
  
  fVar1 = param_1[2] * param_1[2] + param_1[1] * param_1[1] + *param_1 * *param_1;
  if (fVar1 < 1e-10) {
    return 0;
  }
  fVar1 = 1.0 / SQRT(fVar1);
  *param_1 = fVar1 * *param_1;
  param_1[1] = fVar1 * param_1[1];
  param_1[2] = fVar1 * param_1[2];
  return 1;
}


