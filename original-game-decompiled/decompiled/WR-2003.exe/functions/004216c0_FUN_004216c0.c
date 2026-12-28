
/* ==== FUN_004216c0 @ 004216c0 ==== 
 * signature: undefined FUN_004216c0(void)
 * body: 004216c0-004217e1
 */

float10 FUN_004216c0(int *param_1,uint *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  float10 fVar10;
  float10 fVar11;
  
  iVar7 = (*param_2 & 0xffff) * 0x10 + *param_1;
  fVar1 = *(float *)(iVar7 + (int)param_1);
  pfVar8 = (float *)(iVar7 + (int)param_1);
  iVar7 = (*(uint *)(*(int *)(&DAT_0063b9ec + ((uint)param_2 & 0xc)) + (int)param_2) & 0xffff) *
          0x10 + *param_1;
  pfVar9 = (float *)(iVar7 + (int)param_1);
  fVar3 = *(float *)(iVar7 + (int)param_1) - fVar1;
  fVar4 = pfVar9[1] - pfVar8[1];
  fVar5 = pfVar9[2] - pfVar8[2];
  fVar1 = *param_3 - fVar1;
  fVar6 = param_3[1] - pfVar8[1];
  fVar10 = (float10)param_3[2] - (float10)pfVar8[2];
  fVar2 = (float)((float10)fVar6 * (float10)fVar5 - fVar10 * (float10)fVar4);
  fVar11 = fVar10 * (float10)fVar3 - (float10)fVar1 * (float10)fVar5;
  fVar10 = (float10)(fVar1 * fVar4 - fVar6 * fVar3);
  return ((float10)fVar2 * (float10)fVar2 + fVar11 * fVar11 + fVar10 * fVar10) *
         ((float10)1.0 /
         ((float10)(pfVar8[1] - pfVar9[1]) * (float10)(pfVar8[1] - pfVar9[1]) +
         (float10)(*pfVar8 - *pfVar9) * (float10)(*pfVar8 - *pfVar9) +
         (float10)(pfVar8[2] - pfVar9[2]) * (float10)(pfVar8[2] - pfVar9[2])));
}


