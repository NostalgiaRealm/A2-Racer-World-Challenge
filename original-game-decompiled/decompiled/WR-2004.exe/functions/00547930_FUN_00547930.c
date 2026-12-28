
/* ==== FUN_00547930 @ 00547930 ==== 
 * signature: undefined FUN_00547930(void)
 * body: 00547930-00547b68
 */

void __fastcall FUN_00547930(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  float10 fVar11;
  float local_18;
  float local_14;
  float local_10;
  float local_8;
  float local_4;
  
  iVar9 = 0;
  fVar4 = *(float *)(param_1 + 0x1f0);
  fVar5 = *(float *)(param_1 + 500);
  fVar6 = *(float *)(param_1 + 0x1f8);
  fVar11 = (float10)FUN_00408710();
  if (fVar11 <= (float10)1e-06) {
    local_18 = 0.0;
    local_14 = 0.0;
    local_10 = 0.0;
  }
  else {
    fVar11 = (float10)1.0 / fVar11;
    local_18 = (float)((float10)fVar4 * fVar11);
    local_14 = (float)((float10)fVar5 * fVar11);
    local_10 = (float)((float10)fVar6 * fVar11);
  }
  fVar4 = *(float *)(param_1 + 0x240);
  fVar5 = *(float *)(param_1 + 0x1c0);
  fVar6 = *(float *)(param_1 + 0x244);
  fVar1 = *(float *)(param_1 + 0x1c4);
  fVar2 = *(float *)(param_1 + 0x248);
  fVar3 = *(float *)(param_1 + 0x1c8);
  fVar11 = (float10)FUN_00408710();
  if (fVar11 <= (float10)1e-06) {
    fVar4 = 0.0;
    local_8 = 0.0;
    local_4 = 0.0;
  }
  else {
    local_4 = (float)((float10)1.0 / fVar11);
    fVar4 = local_4 * (fVar4 - fVar5);
    local_8 = (fVar6 - fVar1) * local_4;
    local_4 = (fVar2 - fVar3) * local_4;
  }
  if (fVar4 * local_18 + local_14 * local_8 + local_10 * local_4 < 0.98) {
    FUN_004fa7b0(local_10 * local_8 - local_14 * local_4,local_4 * local_18 - local_10 * fVar4,
                 local_14 * fVar4 - local_8 * local_18);
    if (0.0 <= local_4) {
      iVar9 = 2;
    }
    else {
      iVar9 = 1;
    }
  }
  if ((iVar9 != *(int *)(param_1 + 0x23c)) && (*(int *)(param_1 + 0x23c) = iVar9, iVar9 != 0)) {
    *(undefined4 *)(param_1 + 0x24c) = *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x4c);
  }
  iVar9 = *(int *)(param_1 + 0x94);
  iVar7 = *(int *)(param_1 + 0x23c);
  if (iVar7 != 0) {
    uVar8 = __ftol();
    bVar10 = uVar8 % 0x50 < 0x28;
    if (iVar7 != 2) {
      *(uint *)(iVar9 + 0x1e4) = (uint)bVar10;
      *(undefined4 *)(iVar9 + 0x1e8) = 0;
      return;
    }
    *(undefined4 *)(iVar9 + 0x1e4) = 0;
    *(uint *)(iVar9 + 0x1e8) = (uint)bVar10;
    return;
  }
  *(undefined4 *)(iVar9 + 0x1e4) = 0;
  *(undefined4 *)(iVar9 + 0x1e8) = 0;
  return;
}


