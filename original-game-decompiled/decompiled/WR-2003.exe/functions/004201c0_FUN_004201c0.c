
/* ==== FUN_004201c0 @ 004201c0 ==== 
 * signature: undefined FUN_004201c0(void)
 * body: 004201c0-00420263
 */

void __thiscall FUN_004201c0(float *param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  
  pfVar9 = param_2;
  fVar2 = param_2[1];
  fVar8 = param_2[2];
  *param_1 = *param_2;
  pfVar1 = param_1 + 2;
  iVar10 = 0;
  param_1[1] = fVar2;
  *pfVar1 = fVar8;
  param_2 = (float *)0x0;
  iVar12 = 2;
  pfVar11 = pfVar1;
  do {
    if ((float)param_2 < ABS(*pfVar11)) {
      iVar10 = iVar12;
      param_2 = (float *)ABS(*pfVar11);
    }
    iVar12 = iVar12 + -1;
    pfVar11 = pfVar11 + -1;
  } while (-1 < iVar12);
  fVar2 = param_1[iVar10];
  iVar12 = iVar10 + -1;
  param_1[iVar10] = fVar2 * -1.0;
  if (iVar12 < 0) {
    iVar12 = 2;
  }
  param_1[iVar10] = param_1[iVar12];
  param_1[iVar12] = fVar2 * -1.0;
  fVar2 = *param_1;
  fVar8 = pfVar9[1];
  fVar3 = param_1[1];
  fVar4 = *pfVar9;
  fVar5 = *pfVar9;
  fVar6 = pfVar9[2];
  fVar7 = *param_1;
  *param_1 = pfVar9[2] * param_1[1] - pfVar9[1] * *pfVar1;
  param_1[1] = fVar5 * *pfVar1 - fVar6 * fVar7;
  *pfVar1 = fVar2 * fVar8 - fVar3 * fVar4;
  return;
}


