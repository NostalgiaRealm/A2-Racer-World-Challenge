
/* ==== FUN_00420ed0 @ 00420ed0 ==== 
 * signature: undefined FUN_00420ed0(void)
 * body: 00420ed0-00420fa0
 */

void FUN_00420ed0(uint *param_1,int *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  
  iVar9 = *param_2;
  iVar7 = (*param_1 & 0xffff) * 0x10 + iVar9;
  fVar1 = *(float *)(iVar7 + 4 + (int)param_2);
  fVar2 = *(float *)((int)param_2 + iVar7 + 8);
  pfVar8 = (float *)((*(uint *)((int)param_1 + *(int *)(&DAT_0062d8fc + ((uint)param_1 & 0xc))) &
                     0xffff) * 0x10 + iVar9 + (int)param_2);
  iVar9 = (*(uint *)((int)param_1 + *(int *)(&DAT_0062d90c + ((uint)param_1 & 0xc))) & 0xffff) *
          0x10 + iVar9;
  fVar3 = *(float *)(iVar9 + (int)param_2) - *(float *)(iVar7 + (int)param_2);
  fVar5 = *(float *)((int)param_2 + iVar9 + 4) - fVar1;
  fVar6 = *(float *)((int)param_2 + iVar9 + 8) - fVar2;
  fVar4 = *pfVar8 - *(float *)(iVar7 + (int)param_2);
  fVar1 = pfVar8[1] - fVar1;
  fVar2 = pfVar8[2] - fVar2;
  *param_3 = fVar1 * fVar6 - fVar2 * fVar5;
  param_3[1] = fVar2 * fVar3 - fVar4 * fVar6;
  param_3[2] = fVar4 * fVar5 - fVar1 * fVar3;
  return;
}


