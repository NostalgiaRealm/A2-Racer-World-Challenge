
/* ==== FUN_0040f670 @ 0040f670 ==== 
 * signature: undefined FUN_0040f670(void)
 * body: 0040f670-00410a10
 */

void __thiscall FUN_0040f670(int param_1,float *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  bool bVar8;
  char cVar9;
  int iVar10;
  undefined4 uVar11;
  float *pfVar12;
  float *pfVar13;
  int *piVar14;
  float *pfVar15;
  int iVar16;
  uint uVar17;
  float fVar18;
  int *piVar19;
  float10 fVar20;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  int local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  undefined1 local_24 [36];
  
  iVar10 = thunk_FUN_004825b0();
  local_64 = (float)(iVar10 + 0x380);
  if (*(char *)(param_1 + 0xac) == '\0') {
    return;
  }
  local_68 = param_2[1];
  if (0.0 <= local_68) {
    if (local_68 <= 1.0) {
    }
    else {
      local_68 = 1.0;
    }
  }
  else {
    local_68 = 0.0;
  }
  if (*(float *)(*(int *)(param_1 + 0x108) + 0x14) <= 0.01) {
LAB_0040f725:
    local_78 = 1.0;
  }
  else {
    local_78 = local_68 / *(float *)(*(int *)(param_1 + 0x108) + 0x14);
    if (0.0 <= local_78) {
      if (1.0 < local_78) goto LAB_0040f725;
    }
    else {
      local_78 = 0.0;
    }
  }
  local_70 = *(int *)(*(int *)(param_1 + 0x104) + 8);
  local_50 = *(float *)(local_70 + 0x1dc);
  local_4c = *(float *)(local_70 + 0x1e8);
  iVar10 = *(int *)(*(int *)(local_70 + 0x88) + 0x14);
  local_74 = (float)*(int *)(iVar10 + 0x130) / (float)*(int *)(iVar10 + 0x1b8);
  fVar1 = *(float *)(local_70 + 0x1d0);
  local_60 = *(float *)(local_70 + 0x1f0);
  local_5c = *(float *)(local_70 + 500);
  local_58 = *(float *)(local_70 + 0x1f8);
  local_8c = SQRT(local_58 * local_58 + local_5c * local_5c + local_60 * local_60);
  if (local_8c <= 1e-06) {
    fVar5 = 0.0;
    fVar4 = 0.0;
    fVar3 = 0.0;
    local_8c = 0.0;
  }
  else {
    local_88 = 1.0 / local_8c;
    fVar5 = local_60 * local_88;
    fVar4 = local_5c * local_88;
    fVar3 = local_58 * local_88;
  }
  fVar6 = *(float *)(iVar10 + 0x124) * 0.2777778;
  if ((local_8c <= fVar6) || (*(float *)(iVar10 + 0x13c) <= 1.05)) {
LAB_0040f888:
    local_84 = 0.0;
  }
  else {
    local_80 = *(float *)(iVar10 + 0x13c) - 1.0;
    local_88 = local_8c / fVar6 - 1.0;
    if (local_88 <= 0.0) goto LAB_0040f888;
    if (local_88 < local_80) {
      local_84 = local_88 / local_80;
    }
    else {
      local_84 = 1.0;
    }
  }
  if (local_8c <= 55.555557) {
    if (local_8c < 0.0) {
      local_8c = 0.0;
    }
  }
  else {
    local_8c = 55.555557;
  }
  fVar6 = local_8c * 0.018;
  if (0.0 <= fVar6) {
    if (1.0 < fVar6) {
      fVar6 = 1.0;
    }
  }
  else {
    fVar6 = 0.0;
  }
  pfVar13 = (float *)(param_1 + 0x58);
  bVar8 = false;
  local_7c = 1.4013e-44;
  pfVar15 = pfVar13;
  if (9 < *(uint *)(param_1 + 0x58)) {
    pfVar15 = &local_7c;
  }
  if ((*pfVar15 == 0.0) ||
     (*(float *)(param_1 + 0x60 + (((int)*pfVar13 - 1U) % 10) * 8) + 0.04 < *param_2)) {
    fVar2 = *pfVar13;
    *pfVar13 = (float)((int)fVar2 + 1);
    uVar17 = (uint)fVar2 % 10;
    *(float *)(param_1 + 0x5c + uVar17 * 8) = fVar6;
    *(float *)(param_1 + 0x60 + uVar17 * 8) = *param_2;
    bVar8 = true;
  }
  local_7c = 1.4013e-44;
  local_8c = fVar6;
  pfVar15 = pfVar13;
  if (9 < (uint)*pfVar13) {
    pfVar15 = &local_7c;
  }
  if (*pfVar15 != 0.0) {
    if (bVar8) {
      fVar6 = 0.0;
      fVar2 = 0.0;
    }
    else {
      fVar2 = 1.0;
    }
    fVar18 = 0.0;
    local_7c = 1.4013e-44;
    while( true ) {
      pfVar15 = pfVar13;
      if (9 < (uint)*pfVar13) {
        pfVar15 = &local_7c;
      }
      if ((uint)*pfVar15 <= (uint)fVar18) break;
      uVar17 = (((int)*pfVar13 - (int)fVar18) - 1U) % 10;
      fVar7 = (*param_2 - *(float *)(param_1 + 0x60 + uVar17 * 8)) * 5.0;
      pfVar15 = (float *)(param_1 + 0x5c + uVar17 * 8);
      if (0.0 <= fVar7) {
        if (1.0 < fVar7) {
          fVar7 = 1.0;
        }
        fVar18 = (float)((int)fVar18 + 1);
        fVar6 = (1.0 - fVar7) * *pfVar15 + fVar6;
        fVar2 = (1.0 - fVar7) + fVar2;
      }
      else {
        fVar18 = (float)((int)fVar18 + 1);
        fVar6 = *pfVar15 * 1.0 + fVar6;
        fVar2 = fVar2 + 1.0;
      }
    }
    if (0.0001 < fVar2) {
      local_8c = fVar6 / fVar2;
    }
  }
  fVar6 = local_8c;
  local_7c = 1.4013e-44;
  local_6c = 0.0;
  if (0.01 < local_8c) {
    fVar1 = fVar5 * fVar1 + fVar4 * local_50 + fVar3 * local_4c;
    if (0.0 <= fVar1) {
      if (1.0 < fVar1) {
        fVar1 = 1.0;
      }
    }
    else {
      fVar1 = 0.0;
    }
    fVar1 = fVar1 * fVar1;
    if (fVar1 < 0.5) {
      fVar1 = 0.5;
    }
    fVar1 = (1.0 - fVar1) + (1.0 - fVar1);
    local_6c = (fVar1 + fVar1) * local_8c;
    if (0.0 <= local_6c) {
      if (1.0 < local_6c) {
        local_6c = 1.0;
      }
    }
    else {
      local_6c = 0.0;
    }
  }
  uVar11 = 0;
  if (*(int *)(param_1 + 0x104) != 0) {
    uVar11 = *(undefined4 *)(*(int *)(param_1 + 0x104) + 8);
  }
  pfVar13 = (float *)(param_1 + 0x44);
  fVar20 = (float10)FUN_00410a20(uVar11,0x3f000000,local_8c,1,param_2);
  *pfVar13 = (float)fVar20;
  uVar11 = 0;
  if (*(int *)(param_1 + 0x104) != 0) {
    uVar11 = *(undefined4 *)(*(int *)(param_1 + 0x104) + 8);
  }
  fVar20 = (float10)FUN_00410a20(uVar11,0x40100000,fVar6,0,param_2);
  *(float *)(param_1 + 0x48) = (float)fVar20;
  fVar1 = 0.0;
  if (0.01 < local_8c) {
    fVar1 = ABS(*(float *)(local_70 + 0x98) * 2.5);
    if (0.0 <= fVar1) {
      if (1.0 < fVar1) {
        fVar1 = 1.0;
      }
    }
    else {
      fVar1 = 0.0;
    }
    fVar3 = *(float *)(local_70 + 0xb4) * 2.5;
    if (0.0 <= fVar3) {
      if (1.0 < fVar3) {
        fVar3 = 1.0;
      }
    }
    else {
      fVar3 = 0.0;
    }
    fVar4 = (float)*(byte *)(local_70 + 0xb0) * 2.5;
    if (0.0 <= fVar4) {
      if (1.0 < fVar4) {
        fVar4 = 1.0;
      }
    }
    else {
      fVar4 = 0.0;
    }
    fVar1 = (fVar4 + fVar3 + fVar1) * 1.33 * local_8c;
    if (0.0 <= fVar1) {
      if (1.0 < fVar1) {
        fVar1 = 1.0;
      }
    }
    else {
      fVar1 = 0.0;
    }
  }
  fVar3 = local_78;
  if (*(float *)(param_1 + 0x3c) < fVar1) {
    fVar3 = local_78 + local_78;
    if (0.0 <= fVar3) {
      if (1.0 < fVar3) {
        fVar3 = 1.0;
      }
    }
    else {
      fVar3 = 0.0;
    }
  }
  local_88 = fVar3 * (fVar1 - *(float *)(param_1 + 0x3c)) + *(float *)(param_1 + 0x3c);
  if (0.0 <= local_88) {
    if (1.0 < local_88) {
      local_88 = 1.0;
    }
  }
  else {
    local_88 = 0.0;
  }
  *(float *)(param_1 + 0x3c) = local_88;
  local_80 = 1.0;
  if (*(float *)(local_70 + 0xac) <= 0.5) {
    local_80 = 0.0;
  }
  fVar1 = local_78;
  if (*(float *)(param_1 + 0x40) < local_80) {
    fVar1 = local_78 + local_78;
    if (0.0 <= fVar1) {
      if (1.0 < fVar1) {
        fVar1 = 1.0;
      }
    }
    else {
      fVar1 = 0.0;
    }
  }
  fVar1 = fVar1 * (local_80 - *(float *)(param_1 + 0x40)) + *(float *)(param_1 + 0x40);
  if (0.0 <= fVar1) {
    if (1.0 < fVar1) {
      fVar1 = 1.0;
    }
  }
  else {
    fVar1 = 0.0;
  }
  *(float *)(param_1 + 0x40) = fVar1;
  if ((local_8c < 0.05) || (0.95 < local_74)) {
    fVar3 = 1.0;
  }
  else {
    fVar3 = 0.0;
  }
  fVar4 = 0.5;
  if (1.0 - fVar3 < *(float *)(param_1 + 0x38)) {
    fVar4 = 1.0;
  }
  fVar4 = fVar4 * local_78;
  if (0.0 <= fVar4) {
    if (1.0 < fVar4) {
      fVar4 = 1.0;
    }
  }
  else {
    fVar4 = 0.0;
  }
  local_7c = 2.5;
  *(float *)(param_1 + 0x38) =
       ((1.0 - fVar3) - *(float *)(param_1 + 0x38)) * fVar4 + *(float *)(param_1 + 0x38);
  local_8c = local_8c * 0.1;
  fVar3 = local_6c + local_88;
  if (0.0 <= fVar3) {
    if (1.0 < fVar3) {
      fVar3 = 1.0;
    }
  }
  else {
    fVar3 = 0.0;
  }
  local_80 = fVar3 * 0.4;
  pfVar15 = &local_8c;
  if (local_8c <= fVar3 * 0.4) {
    pfVar15 = &local_80;
  }
  local_8c = *pfVar15;
  pfVar12 = &local_8c;
  if (*pfVar15 <= *pfVar13) {
    pfVar12 = pfVar13;
  }
  fVar3 = local_88 * 0.1 + *pfVar12;
  if (0.0 <= fVar3) {
    if (1.0 < fVar3) {
      fVar3 = 1.0;
    }
  }
  else {
    fVar3 = 0.0;
  }
  fVar3 = fVar3 - fVar1 * 0.25;
  if (0.0 <= fVar3) {
    if (1.0 < fVar3) {
      fVar3 = 1.0;
    }
  }
  else {
    fVar3 = 0.0;
  }
  fVar1 = local_84 * 0.25 * 0.25 + (local_84 * 0.25 + 1.0) * fVar3;
  if (0.0 <= fVar1) {
    if (1.0 < fVar1) {
      fVar1 = 1.0;
    }
  }
  else {
    fVar1 = 0.0;
  }
  fVar3 = 1.0 - fVar1 * 0.5;
  fVar1 = *(float *)(*(int *)(param_1 + 0x108) + 0x14);
  if (fVar3 < fVar1) {
    local_7c = 7.5;
  }
  fVar4 = local_7c * local_78;
  local_80 = fVar4;
  if (0.0 <= fVar4) {
    if (1.0 < fVar4) {
      fVar4 = 1.0;
    }
  }
  else {
    fVar4 = 0.0;
  }
  if (*(char *)(param_1 + 0xf0) != '\0') {
    FUN_0047bf90((fVar3 - fVar1) * fVar4);
  }
  fVar1 = local_6c + *(float *)(param_1 + 0x3c);
  local_8c = 0.0;
  if (0.0 <= fVar1) {
    if (1.0 < fVar1) {
      fVar1 = 1.0;
    }
  }
  else {
    fVar1 = 0.0;
  }
  local_88 = fVar1 * 0.25;
  pfVar15 = &local_8c;
  if (0.0 <= fVar1 * 0.25) {
    pfVar15 = &local_88;
  }
  local_8c = *pfVar15;
  local_88 = *pfVar13 * 0.5;
  pfVar12 = &local_8c;
  if (*pfVar15 <= *pfVar13 * 0.5) {
    pfVar12 = &local_88;
  }
  fVar1 = *(float *)(param_1 + 0x38) - 0.1;
  local_8c = *pfVar12;
  if (0.0 <= fVar1) {
    if (1.0 < fVar1) {
      fVar1 = 1.0;
    }
  }
  else {
    fVar1 = 0.0;
  }
  local_88 = fVar1 * 1.5;
  pfVar13 = &local_8c;
  if (*pfVar12 <= fVar1 * 1.5) {
    pfVar13 = &local_88;
  }
  fVar1 = *(float *)(param_1 + 0x3c) * 0.1 + *pfVar13;
  if (0.0 <= fVar1) {
    if (1.0 < fVar1) {
      fVar1 = 1.0;
    }
  }
  else {
    fVar1 = 0.0;
  }
  fVar1 = fVar1 - *(float *)(param_1 + 0x40) * 0.15;
  if (0.0 <= fVar1) {
    if (1.0 < fVar1) {
      fVar1 = 1.0;
    }
  }
  else {
    fVar1 = 0.0;
  }
  if (0.0 <= local_80) {
    fVar3 = local_80;
    if (1.0 < local_80) {
      fVar3 = 1.0;
    }
  }
  else {
    fVar3 = 0.0;
  }
  iVar10 = *(int *)(param_1 + 0xec);
  local_88 = 1.4013e-45;
  *(float *)(param_1 + 0x1c) =
       (fVar1 * 0.75 - *(float *)(param_1 + 0x1c)) * fVar3 + *(float *)(param_1 + 0x1c);
  fVar1 = local_84 + 1.0;
  if ((local_84 <= *(float *)(param_1 + 0xd0)) || (0.08 <= local_84)) {
    if ((local_84 <= *(float *)(param_1 + 0xd0)) || (0.2 <= local_84)) {
      if ((local_84 <= *(float *)(param_1 + 0xd0) - 0.002) || (iVar10 < 2)) {
        *(undefined4 *)(param_1 + 0xec) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0xec) = 3;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0xec) = 2;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0xec) = 1;
  }
  if (*(int *)(param_1 + 0xec) == 1) {
    if (0.0 < local_84) {
      if (local_84 < 0.08) {
        local_8c = local_84 * 12.5 * -0.12;
      }
      else {
        local_8c = -0.12;
      }
    }
    else {
      local_8c = 0.0;
    }
    FUN_005073a0(3,(0.08 - local_84) * 12.5 * 0.7 + 0.3);
    FUN_005073a0(2,0x3f800000);
    local_88 = 8.40779e-45;
    fVar1 = local_8c;
  }
  if (*(int *)(param_1 + 0xec) == 2) {
    local_80 = local_84 - 0.08;
    if (0.0 < local_80) {
      if (local_80 < 0.120000005) {
        local_8c = local_80 * 8.333333 * 0.32 - 0.12;
      }
      else {
        local_8c = 0.2;
      }
    }
    else {
      local_8c = -0.12;
    }
    if (iVar10 != 2) {
      FUN_004b1940(0);
    }
    if (iVar10 < 2) {
      if (2.0 < *param_2 - *(float *)(param_1 + 0xe8)) {
        cVar9 = (**(code **)(**(int **)(param_1 + 0xf8) + 0x2c))();
        if (cVar9 == '\0') {
          FUN_004b1940(0);
        }
        *(float *)(param_1 + 0xe8) = *param_2;
      }
      FUN_005073a0(3,0x3e99999a);
    }
    local_88 = 8.40779e-45;
    fVar1 = local_8c;
  }
  if (*(int *)(param_1 + 0xec) == 3) {
    local_80 = local_84 - 0.2;
    if (0.0 < local_80) {
      if (local_80 < 0.8) {
        fVar1 = local_80 * 1.25 * 0.8 + 0.2;
      }
      else {
        fVar1 = 1.0;
      }
    }
    else {
      fVar1 = 0.2;
    }
    *(undefined4 *)(param_1 + 0xec) = 3;
    local_88 = 8.40779e-45;
  }
  if (*(int *)(param_1 + 0xec) == 0) {
    if (iVar10 == 0) {
      fVar20 = (float10)FUN_005073f0(3);
      local_8c = (float)(fVar20 + (float10)local_68);
      if ((float10)1.0 < fVar20 + (float10)local_68) {
        local_8c = 1.0;
      }
      FUN_005073a0(3,local_8c);
      fVar20 = (float10)FUN_005073f0(2);
      local_8c = (float)(fVar20 - (float10)local_68);
      if (fVar20 - (float10)local_68 < (float10)0.001) {
        FUN_004b1b70();
        local_8c = 0.0;
      }
      FUN_005073a0(2,local_8c);
    }
    else {
      cVar9 = (**(code **)(**(int **)(param_1 + 0xfc) + 0x2c))();
      if (cVar9 == '\0') {
        FUN_004b1940(0);
      }
    }
    if (0.0 < local_84) {
      fVar1 = local_84;
      if (1.0 <= local_84) {
        fVar1 = 1.0;
      }
    }
    else {
      fVar1 = 0.0;
    }
    local_88 = 2.8026e-45;
  }
  fVar1 = fVar1 * 1.25;
  *(float *)(param_1 + 0xd4) = fVar1;
  if (*(int *)(param_1 + 0xd8) == -0x40800000) {
    *(float *)(param_1 + 0xd8) = fVar1;
  }
  if (0.0 <= local_78) {
    fVar3 = local_78;
    if (1.0 < local_78) {
      fVar3 = 1.0;
    }
  }
  else {
    fVar3 = 0.0;
  }
  *(float *)(param_1 + 0xd0) = local_84;
  fVar1 = (fVar1 - *(float *)(param_1 + 0xd8)) * (float)(int)local_88 * fVar3 +
          *(float *)(param_1 + 0xd8);
  *(float *)(param_1 + 0xd8) = fVar1;
  fVar1 = fVar1 + 1.0;
  FUN_00483a00(fVar1 * *(float *)(param_1 + 0xdc),fVar1 * *(float *)(param_1 + 0xe0));
  fVar1 = local_6c + *(float *)(param_1 + 0x3c);
  local_88 = 0.0;
  if (0.0 <= fVar1) {
    if (1.0 < fVar1) {
      fVar1 = 1.0;
    }
  }
  else {
    fVar1 = 0.0;
  }
  local_64 = fVar1 * 0.16666667 - 0.2;
  pfVar13 = &local_88;
  if (0.0 <= local_64) {
    pfVar13 = &local_64;
  }
  fVar1 = *(float *)(param_1 + 0x44) * 0.7;
  local_88 = *pfVar13;
  if (0.0 <= fVar1) {
    if (1.0 < fVar1) {
      fVar1 = 1.0;
    }
  }
  else {
    fVar1 = 0.0;
  }
  fVar3 = 1.0 - local_74 * 0.2;
  if (0.0 <= fVar3) {
    if (1.0 < fVar3) {
      fVar3 = 1.0;
    }
  }
  else {
    fVar3 = 0.0;
  }
  local_74 = fVar3 * fVar1;
  pfVar15 = &local_88;
  if (*pfVar13 <= fVar3 * fVar1) {
    pfVar15 = &local_74;
  }
  fVar1 = *pfVar15;
  if ((1e-06 < fVar1) && (ABS(*(float *)(param_1 + 0x20)) < 1e-06)) {
    if (0.0 <= *(float *)(local_70 + 0x1e4)) {
      uVar11 = 0x3f800000;
    }
    else {
      uVar11 = 0xbf800000;
    }
    *(undefined4 *)(param_1 + 0x24) = uVar11;
  }
  fVar3 = local_7c * local_78;
  if (0.0 <= fVar3) {
    if (1.0 < fVar3) {
      fVar3 = 1.0;
    }
  }
  else {
    fVar3 = 0.0;
  }
  fVar1 = (fVar1 * *(float *)(param_1 + 0x24) - *(float *)(param_1 + 0x20)) * fVar3 +
          *(float *)(param_1 + 0x20);
  *(float *)(param_1 + 0x20) = fVar1;
  if (0.001 < *(float *)(param_1 + 0x10)) {
    piVar19 = *(int **)(param_3 + 8);
    FUN_005b4cb0(fVar1 * *(float *)(param_1 + 0x10) * 0.785,piVar19[0x4d],piVar19[0x4e],
                 piVar19[0x4f]);
    piVar14 = (int *)FUN_005b4ea0(local_24,piVar19 + 0xb);
    iVar10 = *piVar19;
    piVar19 = piVar19 + 0xb;
    for (iVar16 = 9; iVar16 != 0; iVar16 = iVar16 + -1) {
      *piVar19 = *piVar14;
      piVar14 = piVar14 + 1;
      piVar19 = piVar19 + 1;
    }
    (**(code **)(iVar10 + 0x60))(0xbf800000,1);
  }
  fVar1 = *(float *)(param_1 + 0x38) - 0.05;
  local_74 = *(float *)(param_1 + 0x20);
  if (0.0 <= fVar1) {
    if (1.0 < fVar1) {
      fVar1 = 1.0;
    }
  }
  else {
    fVar1 = 0.0;
  }
  fVar1 = fVar1 * 0.9 + ABS(*(float *)(param_1 + 0x20));
  if (0.0 <= fVar1) {
    if (1.0 < fVar1) {
      fVar1 = 1.0;
    }
  }
  else {
    fVar1 = 0.0;
  }
  pfVar13 = (float *)(param_1 + 0x2c);
  *pfVar13 = fVar1;
  if (*(float *)(local_70 + 0xac) <= 0.5) {
    fVar1 = 0.0;
  }
  else {
    fVar1 = 0.25;
  }
  fVar3 = local_78 + local_78;
  if (0.0 <= fVar3) {
    if (1.0 < fVar3) {
      fVar3 = 1.0;
    }
  }
  else {
    fVar3 = 0.0;
  }
  local_7c = (fVar1 - *(float *)(param_1 + 0x30)) * fVar3 + *(float *)(param_1 + 0x30);
  *(float *)(param_1 + 0x30) = local_7c;
  if (0.0 <= local_7c) {
    if (1.0 < local_7c) {
      local_7c = 1.0;
    }
  }
  else {
    local_7c = 0.0;
  }
  pfVar15 = pfVar13;
  if (*pfVar13 <= local_7c) {
    pfVar15 = &local_7c;
  }
  fVar1 = *pfVar15;
  *pfVar13 = fVar1;
  fVar1 = local_84 * 0.8 + fVar1;
  if (0.0 <= fVar1) {
    if (1.0 < fVar1) {
      fVar1 = 1.0;
    }
  }
  else {
    fVar1 = 0.0;
  }
  *pfVar13 = fVar1;
  local_74 = (local_84 * 0.6 + 1.0) * 0.6;
  if (local_74 < fVar1) {
    *pfVar13 = local_74;
  }
  if (0.0 <= local_84) {
    fVar1 = local_84;
    if (1.0 < local_84) {
      fVar1 = 1.0;
    }
  }
  else {
    fVar1 = 0.0;
  }
  *(float *)(param_1 + 0x34) = fVar1;
  (**(code **)(**(int **)(param_3 + 8) + 0x60))(0xbf800000,1);
  if (*(char *)(param_1 + 0xf0) == '\0') {
    return;
  }
  local_78 = 1.0 - *(float *)(param_1 + 0x48) * 0.5;
  if (0.0 <= local_78) {
    if (1.0 < local_78) {
      local_78 = 1.0;
      goto LAB_004109bb;
    }
    if (0.25 <= local_78) goto LAB_004109bb;
  }
  local_78 = 0.25;
LAB_004109bb:
  if (DAT_00665798 == 0) {
    FUN_004af9f0();
  }
  FUN_004b0590(s_GAMEFX_0063a9dc,local_78);
  local_7c = local_78 * *(float *)(param_1 + 0x50);
  if (DAT_00665798 == 0) {
    FUN_004af9f0();
  }
  FUN_004b0bb0(local_7c);
  return;
}


