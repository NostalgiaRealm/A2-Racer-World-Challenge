
/* ==== FUN_00420b80 @ 00420b80 ==== 
 * signature: undefined FUN_00420b80(void)
 * body: 00420b80-00420d1d
 */

void FUN_00420b80(int *param_1,uint param_2,float *param_3,int param_4)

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
  uint uVar11;
  int iVar12;
  float *pfVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  
  uVar11 = param_2 & 0xfffffff0;
  iVar15 = *param_1;
  iVar14 = (*(uint *)(uVar11 + 4) & 0xffff) * 0x10 + iVar15;
  iVar12 = (*(uint *)(uVar11 + 8) & 0xffff) * 0x10 + iVar15;
  fVar1 = *(float *)(iVar14 + (int)param_1) - *(float *)(iVar12 + (int)param_1);
  pfVar13 = (float *)(iVar12 + (int)param_1);
  fVar5 = *(float *)((int)param_1 + iVar14 + 4) - pfVar13[1];
  fVar4 = *(float *)((int)param_1 + iVar14 + 8) - pfVar13[2];
  uVar16 = (int)param_2 >> 2 & 3;
  iVar15 = (*(uint *)(uVar11 + 0xc) & 0xffff) * 0x10 + iVar15;
  fVar6 = *(float *)(iVar15 + (int)param_1) - *pfVar13;
  fVar7 = *(float *)((int)param_1 + iVar15 + 4) - pfVar13[1];
  fVar8 = *(float *)((int)param_1 + iVar15 + 8) - pfVar13[2];
  fVar3 = fVar5 * fVar5 + fVar1 * fVar1 + fVar4 * fVar4;
  fVar9 = fVar6 * fVar6 + fVar7 * fVar7 + fVar8 * fVar8;
  fVar2 = fVar6 * fVar1 + fVar7 * fVar5 + fVar8 * fVar4;
  fVar10 = fVar9 * fVar3 - fVar2 * fVar2;
  fVar1 = (*param_3 - *pfVar13) * fVar1 +
          (param_3[1] - pfVar13[1]) * fVar5 + (param_3[2] - pfVar13[2]) * fVar4;
  fVar4 = (*param_3 - *pfVar13) * fVar6 +
          (param_3[1] - pfVar13[1]) * fVar7 + (param_3[2] - pfVar13[2]) * fVar8;
  fVar5 = fVar1 * fVar9 - fVar4 * fVar2;
  fVar1 = fVar4 * fVar3 - fVar1 * fVar2;
  *(float *)(param_4 + 0xc) = fVar10;
  *(float *)((char)(&DAT_0063ba37)[uVar16] + param_4) = fVar1;
  *(float *)((char)(&DAT_0063ba38)[uVar16] + param_4) = (fVar10 - fVar5) - fVar1;
  *(float *)((char)(&DAT_0063ba39)[uVar16] + param_4) = fVar5;
  return;
}


