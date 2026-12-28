
/* ==== FUN_00421030 @ 00421030 ==== 
 * signature: undefined FUN_00421030(void)
 * body: 00421030-00421574
 */

undefined4 FUN_00421030(undefined4 *param_1,float *param_2)

{
  int *piVar1;
  float fVar2;
  uint *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  float10 fVar12;
  float10 fVar13;
  float *local_b4;
  float local_b0;
  int local_a8;
  int local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_8c;
  float local_88;
  float local_84;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_68;
  float local_64 [2];
  float local_5c;
  float local_54 [13];
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  pfVar11 = (float *)(param_1 + 0x16);
  if ((float)param_1[0x18] * (float)param_1[0x18] +
      (float)param_1[0x17] * (float)param_1[0x17] + *pfVar11 * *pfVar11 <= 1e-06) {
    local_b4 = local_54;
    piVar1 = *(int **)(param_1[0x15] + 4);
    local_b0 = 1e+20;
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
    local_a8 = 0xb;
    do {
      fVar2 = *local_b4;
      FUN_0041edc0(param_1 + 2,param_1 + 6,fVar2);
      puVar3 = (uint *)param_1[0x13];
      iVar10 = (*(uint *)(*(int *)(&DAT_0063b9ec + ((uint)puVar3 & 0xc)) + (int)puVar3) & 0xffff) *
               0x10 + *piVar1 + (int)piVar1;
      FUN_004221f0((*puVar3 & 0xffff) * 0x10 + *piVar1 + (int)piVar1,iVar10,&local_78);
      fVar12 = (float10)FUN_004220b0(iVar10);
      fVar13 = (float10)FUN_0041ea30();
      fVar13 = fVar13 * (float10)(float)((float10)1.0 / fVar12);
      if (fVar13 < (float10)local_b0) {
        local_b0 = (float)fVar13;
        param_2[1] = 1.0 - fVar2;
        *param_2 = fVar2;
        FUN_00420ac0(piVar1,param_1[0x13],&local_78,&local_9c);
        param_2[2] = local_9c;
        param_2[3] = local_98;
      }
      local_b4 = local_b4 + 1;
      local_a8 = local_a8 + -1;
    } while (local_a8 != 0);
    FUN_00420280(*param_1);
    FUN_00420280(&local_78);
    FUN_00422150(local_64,&local_8c);
    FUN_004220e0(&local_8c,local_20);
    FUN_00420280(param_1[1]);
    FUN_00420280(&local_78);
    FUN_00422150(local_64,&local_8c);
    FUN_004220e0(&local_8c,local_10);
    piVar1 = *(int **)(param_1[0x14] + 4);
    pfVar11 = local_54;
    local_a0 = 9;
    do {
      fVar2 = *pfVar11;
      FUN_0041edc0(local_20,local_10,fVar2);
      puVar3 = (uint *)param_1[0x12];
      iVar10 = (*puVar3 & 0xffff) * 0x10 + *piVar1;
      local_7c = *(float *)(iVar10 + (int)piVar1);
      pfVar8 = (float *)(iVar10 + (int)piVar1);
      iVar10 = (*(uint *)((int)puVar3 + *(int *)(&DAT_0063b9ec + ((uint)puVar3 & 0xc))) & 0xffff) *
               0x10 + *piVar1;
      fVar4 = *(float *)(iVar10 + (int)piVar1) - local_7c;
      pfVar9 = (float *)(iVar10 + (int)piVar1);
      fVar5 = pfVar9[1] - pfVar8[1];
      local_68 = pfVar9[2] - pfVar8[2];
      local_7c = local_78 - local_7c;
      fVar6 = local_74 - pfVar8[1];
      fVar7 = local_70 - pfVar8[2];
      local_64[0] = fVar6 * local_68 - fVar7 * fVar5;
      fVar7 = fVar7 * fVar4 - local_7c * local_68;
      local_5c = local_7c * fVar5 - fVar6 * fVar4;
      local_9c = pfVar8[2] - pfVar9[2];
      fVar4 = (fVar7 * fVar7 + local_5c * local_5c + local_64[0] * local_64[0]) *
              (1.0 / ((pfVar8[1] - pfVar9[1]) * (pfVar8[1] - pfVar9[1]) +
                     (*pfVar8 - *pfVar9) * (*pfVar8 - *pfVar9) + local_9c * local_9c));
      if (fVar4 < local_b0) {
        param_2[3] = 1.0 - fVar2;
        param_2[2] = fVar2;
        FUN_00420ac0(piVar1,param_1[0x12],&local_78,&local_8c);
        *param_2 = local_8c;
        param_2[1] = local_88;
        local_b0 = fVar4;
      }
      pfVar11 = pfVar11 + 1;
      local_a0 = local_a0 + -1;
    } while (local_a0 != 0);
    return 0;
  }
  FUN_0041ef30(param_1 + 10,pfVar11);
  FUN_0041ef30(param_1 + 0xe,pfVar11);
  pfVar11 = (float *)*param_1;
  pfVar8 = (float *)param_1[1];
  fVar2 = local_8c * *pfVar11 + local_84 * pfVar11[2] + local_88 * pfVar11[1];
  fVar5 = local_8c * *pfVar8 + local_84 * pfVar8[2] + local_88 * pfVar8[1];
  fVar6 = local_8c * (float)param_1[2] + local_84 * (float)param_1[4] + local_88 * (float)param_1[3]
  ;
  fVar4 = fVar2 - fVar5;
  param_2[2] = (fVar2 - fVar6) * fVar4;
  param_2[3] = (fVar6 - fVar5) * fVar4;
  fVar2 = local_9c * (float)param_1[2] + local_94 * (float)param_1[4] + local_98 * (float)param_1[3]
  ;
  pfVar11 = (float *)*param_1;
  fVar5 = local_9c * (float)param_1[6] + local_94 * (float)param_1[8] + local_98 * (float)param_1[7]
  ;
  fVar6 = local_9c * *pfVar11 + local_94 * pfVar11[2] + local_98 * pfVar11[1];
  fVar4 = fVar2 - fVar5;
  *param_2 = (fVar2 - fVar6) * fVar4;
  param_2[1] = (fVar6 - fVar5) * fVar4;
  return 1;
}


