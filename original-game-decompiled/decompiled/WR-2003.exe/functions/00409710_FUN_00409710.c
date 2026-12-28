
/* ==== FUN_00409710 @ 00409710 ==== 
 * signature: undefined FUN_00409710(void)
 * body: 00409710-0040976c
 */

float10 __fastcall FUN_00409710(float *param_1)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = SQRT((float10)param_1[2] * (float10)param_1[2] +
               (float10)param_1[1] * (float10)param_1[1] + (float10)*param_1 * (float10)*param_1);
  if ((float10)1e-06 < fVar1) {
    fVar2 = (float10)1.0 / fVar1;
    *param_1 = (float)(fVar2 * (float10)*param_1);
    param_1[1] = (float)(fVar2 * (float10)param_1[1]);
    param_1[2] = (float)(fVar2 * (float10)param_1[2]);
    return fVar1;
  }
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  return (float10)0.0;
}


