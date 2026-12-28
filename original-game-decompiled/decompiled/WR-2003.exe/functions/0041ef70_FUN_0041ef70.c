
/* ==== FUN_0041ef70 @ 0041ef70 ==== 
 * signature: undefined FUN_0041ef70(void)
 * body: 0041ef70-0041f00a
 */

void __thiscall FUN_0041ef70(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  if (1e-10 <= ABS(*param_2)) {
    fVar1 = param_2[1] * param_2[1] - param_2[2] * *param_2 * 4.0;
    *param_1 = fVar1;
    if (0.0 <= fVar1) {
      fVar2 = *param_2;
      fVar3 = param_2[1];
      param_1[1] = (-param_2[1] - SQRT(fVar1)) * (0.5 / fVar2);
      param_1[2] = (SQRT(fVar1) - fVar3) * (0.5 / fVar2);
    }
    return;
  }
  *param_1 = 0.0;
  if (ABS(param_2[1]) < 1e-10) {
    *param_1 = -1.0;
    return;
  }
  fVar1 = param_2[2];
  fVar2 = param_2[1];
  param_1[2] = -(fVar1 / fVar2);
  param_1[1] = -(fVar1 / fVar2);
  return;
}


