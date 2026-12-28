
/* ==== FUN_00435500 @ 00435500 ==== 
 * signature: undefined FUN_00435500(void)
 * body: 00435500-00435752
 */

void __thiscall FUN_00435500(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38 [4];
  float local_28 [2];
  undefined1 local_20 [32];
  
  iVar3 = *(int *)(param_1 + 0x5c);
  local_40 = *(float *)(param_1 + 0x44);
  local_3c = (*(float *)(param_1 + 8) - *(float *)(iVar3 + 0x144)) * local_40;
  local_38[0] = (*(float *)(param_1 + 0xc) - *(float *)(iVar3 + 0x148)) * local_40;
  local_40 = (*(float *)(param_1 + 4) - *(float *)(iVar3 + 0x140)) * local_40;
  FUN_00429780(&local_40,iVar3 + 0xc0,-(*(float *)(param_1 + 0x48) * *param_2));
  fVar1 = param_2[1];
  fVar4 = param_2[1];
  iVar3 = *(int *)(param_1 + 0x5c);
  pfVar8 = local_38;
  pfVar9 = (float *)(param_1 + 0x2c);
  iVar10 = 3;
  do {
    if (*pfVar9 <= ABS(*(float *)(iVar3 + 0x20) * *pfVar8 * fVar1 * fVar1)) {
      fVar2 = *(float *)(iVar3 + 0x40) * *param_2 * *param_2 * *pfVar9;
      if (*pfVar8 < 0.0) {
        fVar2 = -fVar2;
      }
      *pfVar8 = fVar2;
    }
    pfVar9 = pfVar9 + -1;
    pfVar8 = pfVar8 + -1;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  FUN_00429780(iVar3 + 0xc0,&local_40,fVar4);
  FUN_00424850((float *)(param_1 + 0x14));
  FUN_00424880(local_20,*(int *)(param_1 + 0x5c) + 0x100);
  FUN_00424140(&local_50);
  iVar3 = *(int *)(param_1 + 0x5c);
  fVar1 = fVar4 * *(float *)(param_1 + 0x4c);
  if (0.0 <= *(float *)(iVar3 + 0x100) * *(float *)(param_1 + 0x14) +
             *(float *)(iVar3 + 0x104) * *(float *)(param_1 + 0x18) +
             *(float *)(iVar3 + 0x108) * *(float *)(param_1 + 0x1c) +
             *(float *)(iVar3 + 0x10c) * *(float *)(param_1 + 0x20)) {
    fVar1 = -fVar1;
  }
  local_48 = local_48 * fVar1;
  local_4c = local_4c * fVar1;
  local_50 = local_50 * fVar1;
  fVar5 = -*(float *)(param_1 + 0x50);
  pfVar9 = (float *)(param_1 + 0x3c);
  fVar1 = *(float *)(iVar3 + 0xb0);
  pfVar8 = local_28;
  iVar10 = 3;
  fVar2 = *(float *)(iVar3 + 0xb4);
  local_28[0] = fVar5 * *(float *)(iVar3 + 0xb8) + local_48;
  do {
    fVar6 = fVar4 * *(float *)((int)pfVar9 + (iVar3 - param_1) + -0x20) * *pfVar8;
    if (*pfVar9 <= ABS(fVar6)) {
      fVar7 = *(float *)((int)pfVar9 + (iVar3 - param_1)) * *param_2 * *pfVar9;
      if (fVar6 < 0.0) {
        fVar7 = -fVar7;
      }
      *pfVar8 = fVar7;
    }
    pfVar9 = pfVar9 + -1;
    pfVar8 = pfVar8 + -1;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  *(float *)(iVar3 + 0xb0) = fVar5 * fVar1 + local_50 + *(float *)(iVar3 + 0xb0);
  *(float *)(iVar3 + 0xb4) = fVar5 * fVar2 + local_4c + *(float *)(iVar3 + 0xb4);
  *(float *)(iVar3 + 0xb8) = local_28[0] + *(float *)(iVar3 + 0xb8);
  return;
}


