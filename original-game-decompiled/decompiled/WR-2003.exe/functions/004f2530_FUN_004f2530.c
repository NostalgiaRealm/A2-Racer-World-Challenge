
/* ==== FUN_004f2530 @ 004f2530 ==== 
 * signature: undefined FUN_004f2530(void)
 * body: 004f2530-004f25c2
 */

void __thiscall FUN_004f2530(float *param_1,float *param_2,float *param_3)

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
  
  fVar1 = param_1[3];
  fVar2 = *param_3;
  fVar3 = param_1[5];
  fVar4 = param_3[2];
  fVar5 = param_1[4];
  fVar6 = param_3[1];
  fVar7 = param_1[6];
  fVar8 = *param_3;
  fVar9 = param_1[8];
  fVar10 = param_3[2];
  fVar11 = param_1[7];
  fVar12 = param_3[1];
  fVar13 = param_1[0xc];
  fVar14 = param_1[10];
  fVar15 = param_1[0xc];
  fVar16 = param_1[0xb];
  *param_2 = (*param_1 * *param_3 + param_1[1] * param_3[1] + param_1[2] * param_3[2]) *
             param_1[0xc] + param_1[9];
  param_2[1] = (fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2) * fVar13 + fVar14;
  param_2[2] = (fVar11 * fVar12 + fVar9 * fVar10 + fVar7 * fVar8) * fVar15 + fVar16;
  return;
}


