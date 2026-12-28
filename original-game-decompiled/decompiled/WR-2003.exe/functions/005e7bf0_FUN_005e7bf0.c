
/* ==== FUN_005e7bf0 @ 005e7bf0 ==== 
 * signature: undefined FUN_005e7bf0(void)
 * body: 005e7bf0-005e7f0a
 */

void __thiscall
FUN_005e7bf0(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  bool bVar14;
  int *piVar15;
  uint *puVar16;
  float10 fVar17;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  int local_44;
  float local_40 [4];
  float local_30 [4];
  float local_20 [4];
  float local_10 [4];
  
  piVar15 = param_2;
  puVar16 = (uint *)(param_3 + 4);
  FUN_004215f0(puVar16,param_2,local_10);
  FUN_0041ee80();
  pfVar1 = local_10 + param_5;
  if (ABS(*pfVar1) <= ABS(local_10[param_6])) {
    bVar14 = true;
    if (ABS(local_10[param_6]) <= 1e-06) {
      param_2 = (int *)0x0;
    }
    else {
      param_2 = (int *)((*pfVar1 * -0.5) / local_10[param_6]);
    }
    local_58 = 0.0;
  }
  else {
    bVar14 = false;
    param_2 = (int *)0x0;
    local_58 = (local_10[param_6] * 0.5) / *pfVar1;
  }
  local_54 = 0.0;
  local_50 = 0.0;
  local_4c = 0.0;
  local_44 = 3;
  do {
    iVar4 = *piVar15;
    uVar5 = *(uint *)(*(int *)(&DAT_0063b9ec + ((uint)puVar16 & 0xc)) + (int)puVar16);
    FUN_0041ff80((*puVar16 & 0xffff) * 0x10 + iVar4 + (int)piVar15,local_30);
    FUN_0041ff80((uVar5 & 0xffff) * 0x10 + iVar4 + (int)piVar15,local_20);
    local_40[0] = local_20[0] - local_30[0];
    local_40[1] = local_20[1] - local_30[1];
    local_40[2] = local_20[2] - local_30[2];
    fVar2 = local_40[param_4];
    fVar17 = (float10)FUN_0041f010();
    if (fVar17 * (float10)1e-06 <= (float10)ABS(fVar2)) {
      fVar2 = local_40[param_5] / local_40[param_4];
      fVar6 = local_30[param_5] - fVar2 * local_30[param_4];
      if (bVar14) {
        fVar7 = fVar6 * fVar6 * (float)param_2;
        fVar6 = fVar6 * fVar2 * (float)param_2;
        fVar6 = fVar6 + fVar6;
        fVar8 = fVar2 * fVar2 * (float)param_2;
      }
      else {
        fVar8 = local_40[param_6] / local_40[param_4];
        fVar9 = local_30[param_6] - fVar8 * local_30[param_4];
        fVar7 = (fVar9 * local_58 + fVar6) * fVar9;
        fVar3 = fVar9 * fVar8 * local_58;
        fVar6 = fVar9 * fVar2 + fVar8 * fVar6 + fVar3 + fVar3;
        fVar8 = (fVar8 * local_58 + fVar2) * fVar8;
      }
      fVar2 = local_30[param_4];
      fVar3 = local_20[param_4];
      fVar12 = (fVar3 * fVar3 - fVar2 * fVar2) * 0.5;
      fVar10 = fVar3 * fVar3 * fVar3;
      fVar13 = fVar2 * fVar2 * fVar2;
      fVar11 = (fVar10 - fVar13) * 0.33333334;
      fVar10 = fVar10 * fVar3;
      fVar13 = fVar13 * fVar2;
      fVar9 = (fVar10 - fVar13) * 0.25;
      local_54 = fVar12 * fVar6 + fVar11 * fVar8 + (fVar3 - fVar2) * fVar7 + local_54;
      local_50 = fVar12 * fVar7 + fVar11 * fVar6 + fVar9 * fVar8 + local_50;
      local_4c = fVar11 * fVar7 + fVar9 * fVar6 + (fVar10 * fVar3 - fVar13 * fVar2) * 0.2 * fVar8 +
                 local_4c;
    }
    puVar16 = puVar16 + 1;
    local_44 = local_44 + -1;
  } while (local_44 != 0);
  *(float *)(param_1 + 4) = local_54 + *(float *)(param_1 + 4);
  *(float *)(param_1 + 8) = local_50 + *(float *)(param_1 + 8);
  *(float *)(param_1 + 0xc) = local_4c + *(float *)(param_1 + 0xc);
  return;
}


