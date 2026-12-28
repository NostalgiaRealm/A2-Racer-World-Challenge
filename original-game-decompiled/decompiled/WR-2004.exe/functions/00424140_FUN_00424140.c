
/* ==== FUN_00424140 @ 00424140 ==== 
 * signature: undefined FUN_00424140(void)
 * body: 00424140-004241fe
 */

void __thiscall FUN_00424140(float *param_1,float *param_2,float *param_3)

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
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  fVar14 = -*param_3;
  fVar15 = -param_3[1];
  fVar13 = param_3[3];
  fVar16 = -param_3[2];
  fVar1 = param_2[2];
  fVar2 = param_2[3];
  fVar3 = param_2[1];
  fVar4 = *param_2;
  fVar5 = param_2[2];
  fVar6 = *param_2;
  fVar7 = param_2[3];
  fVar8 = param_2[1];
  fVar9 = *param_2;
  fVar10 = param_2[1];
  fVar11 = param_2[3];
  fVar12 = param_2[2];
  param_1[3] = ((fVar13 * param_2[3] - fVar14 * *param_2) - fVar15 * param_2[1]) -
               fVar16 * param_2[2];
  *param_1 = (fVar14 * fVar11 + fVar16 * fVar10 + fVar13 * fVar9) - fVar15 * fVar12;
  param_1[1] = (fVar13 * fVar3 + fVar15 * fVar2 + fVar14 * fVar1) - fVar16 * fVar4;
  param_1[2] = (fVar16 * fVar7 + fVar15 * fVar6 + fVar13 * fVar5) - fVar14 * fVar8;
  return;
}


