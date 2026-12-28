
/* ==== FUN_005b5e70 @ 005b5e70 ==== 
 * signature: undefined FUN_005b5e70(void)
 * body: 005b5e70-005b5f6c
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_005b5e70(uint param_1,float *param_2,float *param_3,float *param_4)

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
  float fVar17;
  float fVar18;
  float fVar19;
  
  fVar1 = param_4[0xc];
  fVar17 = param_4[9];
  fVar18 = param_4[10];
  fVar2 = *param_4;
  fVar19 = param_4[0xb];
  fVar3 = param_4[1];
  fVar4 = param_4[2];
  fVar5 = param_4[3];
  fVar6 = param_4[4];
  fVar7 = param_4[5];
  fVar8 = param_4[6];
  fVar9 = param_4[7];
  fVar10 = param_4[8];
  for (param_1 = param_1 & 0xffff; param_1 != 0; param_1 = param_1 - 1) {
    fVar11 = *param_2;
    fVar12 = param_2[1];
    fVar13 = param_2[2];
    fVar14 = *param_2;
    fVar15 = param_2[1];
    fVar16 = param_2[2];
    *param_3 = param_2[1] * fVar1 * fVar3 + *param_2 * fVar1 * fVar2 + param_2[2] * fVar1 * fVar4 +
               fVar17;
    param_3[1] = fVar12 * fVar1 * fVar6 + fVar11 * fVar1 * fVar5 + fVar13 * fVar1 * fVar7 + fVar18;
    param_2 = param_2 + 3;
    param_3[2] = fVar1 * fVar9 * fVar15 + fVar1 * fVar8 * fVar14 + fVar1 * fVar10 * fVar16 + fVar19;
    param_3 = param_3 + 3;
  }
  return;
}


