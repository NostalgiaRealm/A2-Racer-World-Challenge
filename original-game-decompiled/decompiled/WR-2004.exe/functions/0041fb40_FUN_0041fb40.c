
/* ==== FUN_0041fb40 @ 0041fb40 ==== 
 * signature: undefined FUN_0041fb40(void)
 * body: 0041fb40-0041fbd7
 */

void __thiscall FUN_0041fb40(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  
  pfVar8 = param_2;
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  iVar9 = 0;
  *param_1 = *param_2;
  param_2 = (float *)0x0;
  param_1[1] = fVar1;
  iVar10 = 2;
  param_1[2] = fVar2;
  do {
    if ((float)param_2 < ABS(param_1[iVar10])) {
      iVar9 = iVar10;
      param_2 = (float *)ABS(param_1[iVar10]);
    }
    iVar10 = iVar10 + -1;
  } while (-1 < iVar10);
  fVar1 = param_1[iVar9];
  iVar10 = iVar9 + -1;
  param_1[iVar9] = fVar1 * -1.0;
  if (iVar10 < 0) {
    iVar10 = 2;
  }
  param_1[iVar9] = param_1[iVar10];
  param_1[iVar10] = fVar1 * -1.0;
  fVar1 = *param_1;
  fVar2 = pfVar8[1];
  fVar3 = param_1[1];
  fVar4 = *pfVar8;
  fVar5 = *pfVar8;
  fVar6 = pfVar8[2];
  fVar7 = *param_1;
  *param_1 = pfVar8[2] * param_1[1] - pfVar8[1] * param_1[2];
  param_1[1] = fVar5 * param_1[2] - fVar6 * fVar7;
  param_1[2] = fVar1 * fVar2 - fVar3 * fVar4;
  return;
}


