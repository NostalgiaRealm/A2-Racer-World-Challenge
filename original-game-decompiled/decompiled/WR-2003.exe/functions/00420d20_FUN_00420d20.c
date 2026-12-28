
/* ==== FUN_00420d20 @ 00420d20 ==== 
 * signature: undefined FUN_00420d20(void)
 * body: 00420d20-00420e9c
 */

undefined4 * __thiscall
FUN_00420d20(undefined4 *param_1,uint *param_2,undefined4 param_3,int *param_4,int *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  float local_20;
  float local_1c;
  float local_18;
  undefined1 local_10 [16];
  
  param_1[0x12] = param_2;
  param_1[0x13] = param_3;
  iVar5 = *param_4;
  iVar10 = (*(uint *)(*(int *)(&DAT_0063b9ec + ((uint)param_2 & 0xc)) + (int)param_2) & 0xffff) *
           0x10;
  pfVar11 = (float *)(iVar10 + iVar5);
  iVar8 = (*param_2 & 0xffff) * 0x10;
  local_1c = *(float *)(iVar10 + 4 + iVar5) - *(float *)(iVar8 + 4 + iVar5);
  pfVar9 = (float *)(iVar8 + iVar5);
  local_18 = pfVar11[2] - pfVar9[2];
  local_20 = *pfVar11 - *pfVar9;
  FUN_004202f0(&local_20,local_10);
  FUN_00420350(local_10,param_1 + 10);
  param_1[0x14] = param_4;
  param_1[0x15] = param_5;
  FUN_00422150((*(uint *)param_1[0x12] & 0xffff) * 0x10 + *param_4,local_10);
  FUN_004220e0(local_10,param_1 + 2);
  FUN_00422150((*(uint *)(*(int *)(&DAT_0063b9ec + (param_1[0x12] & 0xc)) + param_1[0x12]) & 0xffff)
               * 0x10 + *param_4,local_10);
  FUN_004220e0(local_10,param_1 + 6);
  puVar6 = (uint *)param_1[0x13];
  iVar5 = *param_5;
  uVar7 = *(uint *)(*(int *)(&DAT_0063b9ec + ((uint)puVar6 & 0xc)) + (int)puVar6);
  pfVar9 = (float *)((*puVar6 & 0xffff) * 0x10 + iVar5);
  *param_1 = pfVar9;
  pfVar11 = (float *)((uVar7 & 0xffff) * 0x10 + iVar5);
  param_1[1] = pfVar11;
  fVar1 = pfVar11[1];
  fVar2 = pfVar9[1];
  fVar3 = *pfVar11;
  fVar4 = *pfVar9;
  param_1[0x10] = pfVar11[2] - pfVar9[2];
  param_1[0xe] = fVar3 - fVar4;
  param_1[0xf] = fVar1 - fVar2;
  FUN_0041ef30(param_1 + 10,param_1 + 0xe);
  return param_1;
}


