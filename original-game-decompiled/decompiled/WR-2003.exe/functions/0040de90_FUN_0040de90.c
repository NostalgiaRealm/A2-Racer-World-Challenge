
/* ==== FUN_0040de90 @ 0040de90 ==== 
 * signature: undefined FUN_0040de90(void)
 * body: 0040de90-0040df27
 */

void __thiscall FUN_0040de90(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = param_1[1] * param_3[2] - param_3[1] * param_1[2];
  fVar4 = param_1[2] * *param_3 - *param_1 * param_3[2];
  fVar3 = param_3[1] * *param_1 - param_1[1] * *param_3;
  fVar2 = SQRT(fVar1 * fVar1 + fVar4 * fVar4 + fVar3 * fVar3);
  if (1e-06 < fVar2) {
    fVar2 = 1.0 / fVar2;
    *param_2 = fVar2 * fVar1;
    param_2[1] = fVar4 * fVar2;
    param_2[2] = fVar2 * fVar3;
    return;
  }
  *param_2 = 0.0;
  param_2[1] = 0.0;
  param_2[2] = 0.0;
  return;
}


