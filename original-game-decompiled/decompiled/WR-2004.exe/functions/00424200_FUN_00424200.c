
/* ==== FUN_00424200 @ 00424200 ==== 
 * signature: undefined FUN_00424200(void)
 * body: 00424200-004242be
 */

void __thiscall FUN_00424200(float *param_1,float *param_2,float *param_3)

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
  
  fVar14 = -*param_2;
  fVar15 = -param_2[1];
  fVar13 = param_2[3];
  fVar16 = -param_2[2];
  fVar1 = *param_3;
  fVar2 = param_3[3];
  fVar3 = param_3[1];
  fVar4 = param_3[2];
  fVar5 = param_3[2];
  fVar6 = param_3[3];
  fVar7 = param_3[1];
  fVar8 = *param_3;
  fVar9 = param_3[2];
  fVar10 = *param_3;
  fVar11 = param_3[3];
  fVar12 = param_3[1];
  param_1[3] = ((fVar13 * param_3[3] - fVar14 * *param_3) - fVar15 * param_3[1]) -
               fVar16 * param_3[2];
  *param_1 = (fVar14 * fVar11 + fVar13 * fVar10 + fVar15 * fVar9) - fVar16 * fVar12;
  param_1[1] = (fVar13 * fVar3 + fVar15 * fVar2 + fVar16 * fVar1) - fVar14 * fVar4;
  param_1[2] = (fVar14 * fVar7 + fVar16 * fVar6 + fVar13 * fVar5) - fVar15 * fVar8;
  return;
}


