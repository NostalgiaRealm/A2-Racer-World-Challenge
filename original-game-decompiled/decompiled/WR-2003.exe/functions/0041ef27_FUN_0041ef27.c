
/* ==== FUN_0041ef27 @ 0041ef27 ==== 
 * signature: undefined FUN_0041ef27(void)
 * body: 0041ef27-0041ef2f
 */

void FUN_0041ef27(float *param_1,undefined4 param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = *param_3;
  fVar2 = param_4[1];
  fVar3 = param_3[1];
  fVar4 = *param_4;
  fVar5 = *param_4;
  fVar6 = param_3[2];
  fVar7 = *param_3;
  fVar8 = param_4[2];
  *param_1 = param_3[1] * param_4[2] - param_3[2] * param_4[1];
  param_1[1] = fVar5 * fVar6 - fVar7 * fVar8;
  param_1[2] = fVar1 * fVar2 - fVar3 * fVar4;
  return;
}


