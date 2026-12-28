
/* ==== FUN_00422150 @ 00422150 ==== 
 * signature: undefined FUN_00422150(void)
 * body: 00422150-004221e5
 */

void __thiscall FUN_00422150(float *param_1,float *param_2,float *param_3)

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
  fVar2 = *param_1;
  fVar3 = param_1[4];
  fVar4 = param_2[1];
  fVar11 = param_2[2];
  fVar5 = param_1[1];
  fVar6 = param_1[5];
  fVar7 = param_1[2];
  fVar8 = param_1[6];
  fVar9 = param_1[0xd];
  fVar10 = param_1[0xc];
  param_3[2] = param_1[10] * fVar11 + param_1[9] * fVar4 + fVar1 * param_1[8] + param_1[0xe];
  *param_3 = fVar7 * fVar11 + fVar5 * fVar4 + fVar2 * fVar1 + fVar10;
  param_3[1] = fVar8 * fVar11 + fVar6 * fVar4 + fVar3 * fVar1 + fVar9;
  return;
}


