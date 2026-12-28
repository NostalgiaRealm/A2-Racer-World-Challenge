
/* ==== FUN_005876f0 @ 005876f0 ==== 
 * signature: undefined FUN_005876f0(void)
 * body: 005876f0-00587830
 */

void FUN_005876f0(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar1 = *param_1 - *param_3;
  fVar2 = param_1[1] - param_3[1];
  fVar3 = param_1[2] - param_3[2];
  fVar4 = *param_2 - *param_3;
  fVar7 = param_2[1] - param_3[1];
  fVar8 = param_2[2] - param_3[2];
  fVar6 = fVar2 * fVar2 + fVar3 * fVar3 + fVar1 * fVar1;
  fVar5 = fVar4 * fVar1 + fVar7 * fVar2 + fVar8 * fVar3;
  fVar9 = fVar4 * fVar4 + fVar7 * fVar7 + fVar8 * fVar8;
  fVar1 = (param_4[1] - param_3[1]) * fVar2 +
          (*param_4 - *param_3) * fVar1 + (param_4[2] - param_3[2]) * fVar3;
  fVar4 = (*param_4 - *param_3) * fVar4 +
          (param_4[1] - param_3[1]) * fVar7 + (param_4[2] - param_3[2]) * fVar8;
  fVar2 = 1.0 / (fVar9 * fVar6 - fVar5 * fVar5);
  fVar3 = (fVar1 * fVar9 - fVar4 * fVar5) * fVar2;
  *param_5 = fVar3;
  fVar2 = (fVar4 * fVar6 - fVar1 * fVar5) * fVar2;
  param_5[1] = fVar2;
  param_5[2] = (1.0 - fVar3) - fVar2;
  return;
}


