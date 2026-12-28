
/* ==== FUN_0041ea50 @ 0041ea50 ==== 
 * signature: undefined FUN_0041ea50(void)
 * body: 0041ea50-0041ea8c
 */

void __thiscall FUN_0041ea50(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = *param_2;
  fVar2 = param_3[1];
  fVar3 = param_2[1];
  fVar4 = *param_3;
  fVar5 = *param_3;
  fVar6 = param_2[2];
  fVar7 = *param_2;
  fVar8 = param_3[2];
  *param_1 = param_2[1] * param_3[2] - param_2[2] * param_3[1];
  param_1[1] = fVar5 * fVar6 - fVar7 * fVar8;
  param_1[2] = fVar1 * fVar2 - fVar3 * fVar4;
  return;
}


