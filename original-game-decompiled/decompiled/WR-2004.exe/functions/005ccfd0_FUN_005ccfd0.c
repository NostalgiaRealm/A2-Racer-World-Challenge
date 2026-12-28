
/* ==== FUN_005ccfd0 @ 005ccfd0 ==== 
 * signature: undefined FUN_005ccfd0(void)
 * body: 005ccfd0-005cd022
 */

void __thiscall FUN_005ccfd0(float *param_1,float *param_2,float *param_3)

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
  float fVar11;
  float fVar12;
  
  fVar1 = param_2[1];
  fVar2 = *param_3;
  fVar3 = param_2[9];
  fVar4 = param_3[2];
  fVar5 = param_2[5];
  fVar6 = param_3[1];
  fVar7 = param_2[2];
  fVar8 = *param_3;
  fVar9 = param_2[10];
  fVar10 = param_3[2];
  fVar11 = param_2[6];
  fVar12 = param_3[1];
  *param_1 = *param_2 * *param_3 + param_2[4] * param_3[1] + param_2[8] * param_3[2];
  param_1[1] = fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2;
  param_1[2] = fVar11 * fVar12 + fVar9 * fVar10 + fVar7 * fVar8;
  return;
}


