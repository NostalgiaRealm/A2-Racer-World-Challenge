
/* ==== FUN_00420980 @ 00420980 ==== 
 * signature: undefined FUN_00420980(void)
 * body: 00420980-00420e5b
 */

undefined4 FUN_00420980(undefined4 *param_1,float *param_2)

{
  float fVar1;
  int *piVar2;
  uint *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  float10 fVar11;
  float10 fVar12;
  int local_a8;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_8c;
  float local_88;
  float local_84;
  float local_7c;
  float local_78;
  float local_74;
  float local_6c;
  float local_68;
  float local_64 [4];
  float local_54 [13];
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  pfVar8 = (float *)(param_1 + 0x16);
  if ((float)param_1[0x18] * (float)param_1[0x18] +
      (float)param_1[0x17] * (float)param_1[0x17] + *pfVar8 * *pfVar8 <= 1e-06) {
    piVar2 = *(int **)(param_1[0x15] + 4);
    local_a0 = 1e+20;
    local_54[0] = -1.0;
    local_54[1] = 0.5;
    local_54[2] = 2.0;
    local_54[3] = 0.0;
    local_54[4] = 1.0;
    local_54[5] = -0.001;
    local_54[6] = 0.001;
    local_54[7] = 0.999;
    local_54[8] = 1.001;
    local_54[9] = -1e-06;
    local_54[10] = 1e-06;
    local_54[0xb] = 0.999999;
    local_54[0xc] = 1.000001;
    local_a8 = 0;
    do {
      fVar1 = local_54[local_a8];
      FUN_0041e760(param_1 + 2,param_1 + 6,fVar1);
      puVar3 = (uint *)param_1[0x13];
      iVar10 = (*(uint *)((int)puVar3 + *(int *)(&DAT_0062d8fc + ((uint)puVar3 & 0xc))) & 0xffff) *
               0x10 + *piVar2 + (int)piVar2;
      FUN_00421a80((*puVar3 & 0xffff) * 0x10 + *piVar2 + (int)piVar2,iVar10,&local_7c);
      fVar11 = (float10)FUN_00421940(iVar10);
      fVar12 = (float10)FUN_00569550();
      fVar12 = fVar12 * (float10)(float)((float10)1.0 / fVar11);
      if (fVar12 < (float10)local_a0) {
        local_a0 = (float)fVar12;
        param_2[1] = 1.0 - fVar1;
        *param_2 = fVar1;
        FUN_00420420(piVar2,param_1[0x13],&local_7c,&local_8c);
        param_2[2] = local_8c;
        param_2[3] = local_88;
      }
      local_a8 = local_a8 + 1;
    } while (local_a8 < 0xb);
    FUN_0041fbf0(*param_1);
    FUN_0041fbf0(local_64);
    FUN_004219e0(&local_7c,&local_9c);
    FUN_00421970(&local_9c,local_20);
    FUN_0041fbf0(param_1[1]);
    FUN_0041fbf0(local_64);
    FUN_004219e0(&local_7c,&local_9c);
    FUN_00421970(&local_9c,local_10);
    piVar2 = *(int **)(param_1[0x14] + 4);
    iVar10 = 0;
    do {
      fVar1 = local_54[iVar10];
      FUN_0041e760(local_20,local_10,fVar1);
      puVar3 = (uint *)param_1[0x12];
      iVar7 = (*puVar3 & 0xffff) * 0x10 + *piVar2;
      local_68 = *(float *)(iVar7 + (int)piVar2);
      pfVar8 = (float *)(iVar7 + (int)piVar2);
      iVar7 = (*(uint *)((int)puVar3 + *(int *)(&DAT_0062d8fc + ((uint)puVar3 & 0xc))) & 0xffff) *
              0x10 + *piVar2;
      fVar4 = *(float *)(iVar7 + (int)piVar2) - local_68;
      pfVar9 = (float *)(iVar7 + (int)piVar2);
      local_8c = pfVar9[1] - pfVar8[1];
      local_6c = pfVar9[2] - pfVar8[2];
      local_68 = local_7c - local_68;
      fVar5 = local_78 - pfVar8[1];
      fVar6 = local_74 - pfVar8[2];
      local_64[0] = fVar5 * local_6c - fVar6 * local_8c;
      fVar6 = fVar6 * fVar4 - local_68 * local_6c;
      fVar4 = local_68 * local_8c - fVar5 * fVar4;
      fVar4 = (local_64[0] * local_64[0] + fVar4 * fVar4 + fVar6 * fVar6) *
              (1.0 / ((pfVar8[1] - pfVar9[1]) * (pfVar8[1] - pfVar9[1]) +
                     (*pfVar8 - *pfVar9) * (*pfVar8 - *pfVar9) +
                     (pfVar8[2] - pfVar9[2]) * (pfVar8[2] - pfVar9[2])));
      if (fVar4 < local_a0) {
        param_2[3] = 1.0 - fVar1;
        param_2[2] = fVar1;
        FUN_00420420(piVar2,param_1[0x12],&local_7c,&local_9c);
        *param_2 = local_9c;
        param_2[1] = local_98;
        local_a0 = fVar4;
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < 9);
    return 0;
  }
  FUN_0041e8b0(param_1 + 10,pfVar8);
  FUN_0041e8b0(param_1 + 0xe,pfVar8);
  pfVar8 = (float *)*param_1;
  pfVar9 = (float *)param_1[1];
  fVar1 = local_9c * *pfVar8 + local_94 * pfVar8[2] + local_98 * pfVar8[1];
  fVar5 = local_9c * *pfVar9 + local_94 * pfVar9[2] + local_98 * pfVar9[1];
  fVar6 = local_9c * (float)param_1[2] + local_94 * (float)param_1[4] + local_98 * (float)param_1[3]
  ;
  fVar4 = fVar1 - fVar5;
  param_2[2] = (fVar1 - fVar6) * fVar4;
  param_2[3] = (fVar6 - fVar5) * fVar4;
  fVar1 = local_8c * (float)param_1[2] + local_84 * (float)param_1[4] + local_88 * (float)param_1[3]
  ;
  pfVar8 = (float *)*param_1;
  fVar5 = local_8c * (float)param_1[6] + local_84 * (float)param_1[8] + local_88 * (float)param_1[7]
  ;
  fVar6 = local_8c * *pfVar8 + local_84 * pfVar8[2] + local_88 * pfVar8[1];
  fVar4 = fVar1 - fVar5;
  *param_2 = (fVar1 - fVar6) * fVar4;
  param_2[1] = (fVar6 - fVar5) * fVar4;
  return 1;
}


