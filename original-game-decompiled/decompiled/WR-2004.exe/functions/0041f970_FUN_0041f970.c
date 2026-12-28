
/* ==== FUN_0041f970 @ 0041f970 ==== 
 * signature: undefined FUN_0041f970(void)
 * body: 0041f970-0041fa03
 */

void __thiscall FUN_0041f970(float *param_1,float *param_2,float *param_3)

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
  
  fVar1 = *param_2;
  fVar10 = param_2[1];
  fVar2 = param_1[4];
  fVar11 = param_2[2];
  fVar3 = param_1[8];
  fVar4 = param_1[5];
  fVar5 = param_1[9];
  fVar6 = param_1[6];
  fVar7 = param_1[0xd];
  fVar8 = param_1[10];
  fVar9 = param_1[0xe];
  *param_3 = param_1[2] * fVar11 + param_1[1] * fVar10 + *param_1 * fVar1 + param_1[0xc];
  param_3[1] = fVar6 * fVar11 + fVar4 * fVar10 + fVar2 * fVar1 + fVar7;
  param_3[2] = fVar8 * fVar11 + fVar5 * fVar10 + fVar3 * fVar1 + fVar9;
  return;
}


