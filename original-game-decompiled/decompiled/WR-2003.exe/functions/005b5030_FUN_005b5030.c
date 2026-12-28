
/* ==== FUN_005b5030 @ 005b5030 ==== 
 * signature: undefined FUN_005b5030(void)
 * body: 005b5030-005b5080
 */

void __thiscall FUN_005b5030(float *param_1,float *param_2,float *param_3)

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
  
  fVar1 = param_1[8];
  fVar2 = param_3[2];
  fVar3 = param_1[6];
  fVar4 = *param_3;
  fVar5 = param_1[7];
  fVar6 = param_3[1];
  fVar7 = param_1[5];
  fVar8 = param_3[2];
  fVar9 = param_1[3];
  fVar10 = *param_3;
  fVar11 = param_1[4];
  fVar12 = param_3[1];
  *param_2 = *param_3 * *param_1 + param_1[1] * param_3[1] + param_1[2] * param_3[2];
  param_2[1] = fVar11 * fVar12 + fVar9 * fVar10 + fVar7 * fVar8;
  param_2[2] = fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2;
  return;
}


