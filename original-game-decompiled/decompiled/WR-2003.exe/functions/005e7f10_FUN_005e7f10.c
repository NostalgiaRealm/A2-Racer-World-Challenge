
/* ==== FUN_005e7f10 @ 005e7f10 ==== 
 * signature: undefined FUN_005e7f10(void)
 * body: 005e7f10-005e80b4
 */

void __thiscall FUN_005e7f10(float *param_1,int *param_2,int param_3)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  float *pfVar13;
  
  puVar1 = (uint *)(param_3 + 4);
  iVar12 = *param_2;
  iVar9 = (*puVar1 & 0xffff) * 0x10 + iVar12;
  fVar2 = *(float *)(iVar9 + (int)param_2);
  pfVar10 = (float *)(iVar9 + (int)param_2);
  pfVar11 = (float *)((*(uint *)(*(int *)(&DAT_0063b9ec + ((uint)puVar1 & 0xc)) + (int)puVar1) &
                      0xffff) * 0x10 + iVar12 + (int)param_2);
  iVar12 = (*(uint *)((int)puVar1 + *(int *)(&DAT_0063b9fc + ((uint)puVar1 & 0xc))) & 0xffff) * 0x10
           + iVar12;
  pfVar13 = (float *)(iVar12 + (int)param_2);
  fVar3 = *(float *)(iVar12 + (int)param_2) - fVar2;
  fVar8 = pfVar13[1] - pfVar10[1];
  fVar6 = pfVar13[2] - pfVar10[2];
  fVar2 = *pfVar11 - fVar2;
  fVar7 = pfVar11[1] - pfVar10[1];
  fVar4 = pfVar11[2] - pfVar10[2];
  fVar5 = fVar7 * fVar6 - fVar4 * fVar8;
  fVar6 = fVar4 * fVar3 - fVar2 * fVar6;
  fVar2 = fVar2 * fVar8 - fVar7 * fVar3;
  fVar4 = fVar6 * pfVar10[1] + fVar5 * *pfVar10 + fVar2 * pfVar10[2];
  param_1[4] = fVar5 * fVar5 + fVar6 * fVar6 + fVar2 * fVar2 + param_1[4];
  param_1[5] = fVar4 + param_1[5];
  fVar4 = fVar4 * 0.25;
  fVar6 = fVar4 * pfVar10[1] + param_1[1];
  fVar5 = fVar4 * pfVar10[2] + param_1[2];
  fVar2 = *pfVar10;
  param_1[1] = fVar6;
  param_1[2] = fVar5;
  *param_1 = fVar4 * fVar2 + *param_1;
  fVar6 = fVar4 * pfVar11[1] + fVar6;
  fVar5 = fVar4 * pfVar11[2] + fVar5;
  fVar2 = *pfVar11;
  param_1[1] = fVar6;
  param_1[2] = fVar5;
  *param_1 = fVar4 * fVar2 + *param_1;
  fVar2 = pfVar13[1];
  fVar3 = *pfVar13;
  param_1[2] = fVar4 * pfVar13[2] + fVar5;
  *param_1 = fVar4 * fVar3 + *param_1;
  param_1[1] = fVar4 * fVar2 + fVar6;
  return;
}


