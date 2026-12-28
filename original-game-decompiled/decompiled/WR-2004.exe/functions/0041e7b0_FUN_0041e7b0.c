
/* ==== FUN_0041e7b0 @ 0041e7b0 ==== 
 * signature: undefined FUN_0041e7b0(void)
 * body: 0041e7b0-0041e806
 */

float10 __fastcall FUN_0041e7b0(float *param_1)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar2 = (float10)param_1[2] * (float10)param_1[2] +
          (float10)param_1[1] * (float10)param_1[1] + (float10)*param_1 * (float10)*param_1;
  if (fVar2 < (float10)1e-10) {
    return (float10)0.0;
  }
  fVar1 = (float10)1.0 / SQRT(fVar2);
  *param_1 = (float)(fVar1 * (float10)*param_1);
  param_1[1] = (float)(fVar1 * (float10)param_1[1]);
  param_1[2] = (float)(fVar1 * (float10)param_1[2]);
  return fVar1 * fVar2;
}


