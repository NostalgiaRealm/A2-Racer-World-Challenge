
/* ==== FUN_0041ea90 @ 0041ea90 ==== 
 * signature: undefined FUN_0041ea90(void)
 * body: 0041ea90-0041eb35
 */

void __thiscall FUN_0041ea90(float *param_1,float *param_2,float *param_3,float *param_4)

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
  float fVar10;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = *param_3;
  fVar5 = param_3[1];
  fVar6 = param_3[2];
  fVar7 = *param_4;
  fVar8 = param_4[1];
  fVar9 = param_4[2];
  fVar10 = (fVar8 - fVar2) * (fVar6 - fVar3) - (fVar9 - fVar3) * (fVar5 - fVar2);
  *param_1 = fVar10;
  fVar6 = (fVar9 - fVar3) * (fVar4 - fVar1) - (fVar7 - fVar1) * (fVar6 - fVar3);
  param_1[1] = fVar6;
  fVar4 = (fVar7 - fVar1) * (fVar5 - fVar2) - (fVar8 - fVar2) * (fVar4 - fVar1);
  param_1[2] = fVar4;
  param_1[3] = -(fVar10 * fVar1 + fVar6 * fVar2 + fVar4 * fVar3);
  return;
}


