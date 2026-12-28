
/* ==== FUN_00547070 @ 00547070 ==== 
 * signature: undefined FUN_00547070(void)
 * body: 00547070-005473ee
 */

void __fastcall FUN_00547070(uint param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  bool bVar8;
  float10 fVar9;
  undefined1 local_69;
  float local_68;
  int local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_28;
  float local_24 [4];
  float local_14;
  float local_c;
  float local_8;
  
  iVar1 = *(int *)(param_1 + 0x94);
  bVar8 = (param_1 & 0x1fff) < 0x800;
  *(undefined4 *)(iVar1 + 0x1d0) = 0;
  *(undefined4 *)(iVar1 + 0x1d4) = 0;
  if ((bVar8) || (*(char *)(*(int *)(*(int *)(param_1 + 0x28) + 0x98) + 0x18) != '\0')) {
    bVar4 = 1;
  }
  else {
    bVar4 = 0;
  }
  *(uint *)(iVar1 + 0x1d8) = (uint)bVar4;
  if ((bVar8) || (*(char *)(*(int *)(*(int *)(param_1 + 0x28) + 0x98) + 0x18) != '\0')) {
    bVar4 = 1;
  }
  else {
    bVar4 = 0;
  }
  *(undefined4 *)(iVar1 + 0x1e0) = 0;
  fVar2 = 0.0;
  *(uint *)(iVar1 + 0x1dc) = (uint)bVar4;
  *(undefined4 *)(iVar1 + 0x1e4) = 0;
  *(undefined4 *)(iVar1 + 0x1e8) = 0;
  local_64 = *(int *)(param_1 + 0x254);
  *(undefined4 *)(param_1 + 0x290) = 0;
  *(undefined4 *)(param_1 + 0x294) = 0;
  local_68 = 0.0;
  if (local_64 == 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x29c) + 0x45) = 0;
  }
  else {
    local_54 = *(float *)(local_64 + 0x24);
    local_50 = *(float *)(local_64 + 0x28);
    local_4c = *(float *)(local_64 + 0x2c);
    iVar5 = FUN_004b74f0(param_1 + 600,param_1,1);
    if (iVar5 != 0) {
      local_28 = local_4c + *(float *)(iVar5 + 0x2c);
      local_54 = (*(float *)(iVar5 + 0x24) + local_54) * 0.5;
      local_50 = (local_50 + *(float *)(iVar5 + 0x28)) * 0.5;
      local_4c = local_28 * 0.5;
      local_3c = local_54;
      local_38 = local_50;
      local_34 = local_4c;
    }
    local_60 = local_54 - *(float *)(param_1 + 0x1c0);
    local_5c = local_50 - *(float *)(param_1 + 0x1c4);
    local_58 = local_4c - *(float *)(param_1 + 0x1c8);
    fVar9 = (float10)FUN_00408710();
    if (fVar9 <= (float10)1e-06) {
      local_60 = 0.0;
      local_5c = 0.0;
      local_58 = 0.0;
    }
    else {
      fVar9 = (float10)1.0 / fVar9;
      local_60 = (float)((float10)local_60 * fVar9);
      local_5c = (float)((float10)local_5c * fVar9);
      local_58 = (float)((float10)local_58 * fVar9);
    }
    pfVar6 = (float *)(param_1 + 0x1cc);
    pfVar7 = local_24;
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar7 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar7 = pfVar7 + 1;
    }
    local_48 = local_24[1];
    local_44 = local_14;
    local_40 = local_8;
    local_69 = 0;
    fVar9 = (float10)FUN_00547640(local_64,4,param_1 + 0x1c0,&local_48,param_1 + 0x240,&local_69);
    local_68 = (float)fVar9;
    *(undefined1 *)(*(int *)(param_1 + 0x29c) + 0x45) = 1;
    fVar2 = -(local_24[0] * local_60 + local_24[3] * local_5c + local_c * local_58);
    if (local_48 * local_60 + local_44 * local_5c + local_40 * local_58 < 0.0) {
      if (0.0 <= fVar2) {
        fVar2 = 1.0;
      }
      else {
        fVar2 = -1.0;
      }
    }
  }
  if (*(float *)(param_1 + 0x28c) < local_68) {
    local_68 = *(float *)(param_1 + 0x28c);
  }
  fVar3 = (local_68 - *(float *)(param_1 + 0x200)) / (ABS(local_68) + 1.0);
  *(float *)(param_1 + 0x290) = fVar3;
  if (-1.0 <= fVar3) {
    if (1.0 < fVar3) {
      fVar3 = 1.0;
    }
  }
  else {
    fVar3 = -1.0;
  }
  *(float *)(param_1 + 0x290) = fVar3;
  if (-1.0 <= fVar2) {
    if (1.0 < fVar2) {
      fVar2 = 1.0;
    }
  }
  else {
    fVar2 = -1.0;
  }
  *(float *)(param_1 + 0x294) = fVar2;
  if (*(int *)(iVar1 + 0x1d4) != 1) {
    if (*(float *)(param_1 + 0x290) < 0.01) {
      *(undefined4 *)(iVar1 + 0x1d4) = 1;
      return;
    }
    *(undefined4 *)(iVar1 + 0x1d4) = 0;
  }
  return;
}


