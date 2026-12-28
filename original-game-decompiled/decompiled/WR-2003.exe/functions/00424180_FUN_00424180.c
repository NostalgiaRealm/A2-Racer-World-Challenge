
/* ==== FUN_00424180 @ 00424180 ==== 
 * signature: undefined FUN_00424180(void)
 * body: 00424180-004241f9
 */

void __thiscall FUN_00424180(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  
  param_3 = param_3 * 0.5;
  fVar2 = param_3 * *param_2;
  fVar2 = fVar2 - fVar2 * fVar2 * fVar2 * 0.16666667;
  *param_1 = fVar2;
  fVar1 = param_3 * param_2[1];
  fVar1 = fVar1 - fVar1 * fVar1 * fVar1 * 0.16666667;
  param_1[1] = fVar1;
  param_3 = param_3 * param_2[2];
  param_3 = param_3 - param_3 * param_3 * param_3 * 0.16666667;
  param_1[2] = param_3;
  param_1[3] = SQRT(1.0 - (fVar2 * fVar2 + fVar1 * fVar1 + param_3 * param_3));
  return;
}


