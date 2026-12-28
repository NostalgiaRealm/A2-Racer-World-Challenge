
/* ==== FUN_00420420 @ 00420420 ==== 
 * signature: undefined FUN_00420420(void)
 * body: 00420420-004204d5
 */

void FUN_00420420(int *param_1,uint *param_2,float *param_3,float *param_4)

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
  float *pfVar12;
  int iVar13;
  float *pfVar14;
  
  pfVar12 = (float *)((*param_2 & 0xffff) * 0x10 + *param_1 + (int)param_1);
  iVar13 = (*(uint *)((int)param_2 + *(int *)(&DAT_0062d8fc + ((uint)param_2 & 0xc))) & 0xffff) *
           0x10 + *param_1;
  pfVar14 = (float *)(iVar13 + (int)param_1);
  fVar11 = *(float *)(iVar13 + (int)param_1) - *pfVar12;
  fVar1 = pfVar14[1];
  fVar2 = pfVar12[1];
  fVar3 = pfVar14[2];
  fVar4 = pfVar12[2];
  fVar5 = *pfVar14;
  fVar6 = *param_3;
  fVar7 = pfVar14[1];
  fVar8 = param_3[1];
  fVar9 = pfVar14[2];
  fVar10 = param_3[2];
  *param_4 = -((*pfVar12 - *param_3) * fVar11 +
              (fVar1 - fVar2) * (pfVar12[1] - param_3[1]) +
              (fVar3 - fVar4) * (pfVar12[2] - param_3[2]));
  param_4[1] = (fVar5 - fVar6) * fVar11 +
               (fVar1 - fVar2) * (fVar7 - fVar8) + (fVar3 - fVar4) * (fVar9 - fVar10);
  return;
}


