
/* ==== FUN_004239d0 @ 004239d0 ==== 
 * signature: undefined FUN_004239d0(void)
 * body: 004239d0-00423a43
 */

void __thiscall FUN_004239d0(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  
  param_3 = param_3 * 0.5;
  fVar1 = param_3 * *param_2;
  fVar1 = fVar1 - fVar1 * fVar1 * fVar1 * 0.16666667;
  *param_1 = fVar1;
  fVar2 = param_3 * param_2[1];
  fVar2 = fVar2 - fVar2 * fVar2 * fVar2 * 0.16666667;
  param_1[1] = fVar2;
  param_3 = param_3 * param_2[2];
  param_3 = param_3 - param_3 * param_3 * param_3 * 0.16666667;
  param_1[2] = param_3;
  param_1[3] = SQRT(1.0 - (fVar1 * fVar1 + fVar2 * fVar2 + param_3 * param_3));
  return;
}


