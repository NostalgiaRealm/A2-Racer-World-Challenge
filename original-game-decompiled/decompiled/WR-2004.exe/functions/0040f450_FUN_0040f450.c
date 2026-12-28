
/* ==== FUN_0040f450 @ 0040f450 ==== 
 * signature: undefined FUN_0040f450(void)
 * body: 0040f450-004108ab
 */

void __thiscall FUN_0040f450(int param_1,float *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  char cVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  float *pfVar12;
  int *piVar13;
  float *pfVar14;
  uint uVar15;
  float fVar16;
  int *piVar17;
  float10 fVar18;
  undefined4 uVar19;
  float fVar20;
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
  undefined1 auStack_24 [36];
  
  iVar9 = thunk_FUN_00480530();
  local_6c = (float)(iVar9 + 0x380);
  if (*(char *)(param_1 + 0xac) == '\0') {
    return;
  }
  local_64 = param_2[1];
  if (0.0 <= local_64) {
    if (local_64 <= 1.0) {
    }
    else {
      local_64 = 1.0;
    }
  }
  else {
    local_64 = 0.0;
  }
  if (*(float *)(*(int *)(param_1 + 0x108) + 0x14) <= 0.01) {
LAB_0040f50b:
    local_78 = 1.0;
  }
  else {
    local_78 = local_64 / *(float *)(*(int *)(param_1 + 0x108) + 0x14);
    if (0.0 <= local_78) {
      if (1.0 < local_78) goto LAB_0040f50b;
    }
    else {
      local_78 = 0.0;
    }
  }
  local_70 = *(int *)(*(int *)(param_1 + 0x104) + 8);
  local_50 = *(float *)(local_70 + 0x1dc);
  local_4c = *(float *)(local_70 + 0x1e8);
  iVar9 = *(int *)(*(int *)(local_70 + 0x88) + 0x14);
  local_74 = (float)*(int *)(iVar9 + 0x130) / (float)*(int *)(iVar9 + 0x1b8);
  fVar20 = *(float *)(local_70 + 0x1d0);
  local_60 = *(float *)(local_70 + 0x1f0);
  local_5c = *(float *)(local_70 + 500);
  local_58 = *(float *)(local_70 + 0x1f8);
  local_8c = SQRT(local_60 * local_60 + local_5c * local_5c + local_58 * local_58);
  if (local_8c <= 1e-06) {
    fVar4 = 0.0;
    fVar3 = 0.0;
    fVar2 = 0.0;
    local_8c = 0.0;
  }
  else {
    local_88 = 1.0 / local_8c;
    fVar4 = local_60 * local_88;
    fVar3 = local_5c * local_88;
    fVar2 = local_58 * local_88;
  }
  fVar5 = *(float *)(iVar9 + 0x124) * 0.2777778;
  if ((local_8c <= fVar5) || (*(float *)(iVar9 + 0x13c) <= 1.05)) {
LAB_0040f66e:
    local_84 = 0.0;
  }
  else {
    local_80 = *(float *)(iVar9 + 0x13c) - 1.0;
    local_88 = local_8c / fVar5 - 1.0;
    if (local_88 < 0.0 != (local_88 == 0.0)) goto LAB_0040f66e;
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
  fVar5 = local_8c * 0.018;
  if (0.0 <= fVar5) {
    if (1.0 < fVar5) {
      fVar5 = 1.0;
    }
  }
  else {
    fVar5 = 0.0;
  }
  pfVar12 = (float *)(param_1 + 0x58);
  bVar7 = false;
  if (((*(uint *)(param_1 + 0x58) < 10) && (*(uint *)(param_1 + 0x58) == 0)) ||
     (*(float *)(param_1 + 0x60 + (((int)*pfVar12 - 1U) % 10) * 8) + 0.04 < *param_2)) {
    fVar1 = *pfVar12;
    *pfVar12 = (float)((int)fVar1 + 1);
    uVar15 = (uint)fVar1 % 10;
    *(float *)(param_1 + 0x5c + uVar15 * 8) = fVar5;
    *(float *)(param_1 + 0x60 + uVar15 * 8) = *param_2;
    bVar7 = true;
  }
  local_8c = fVar5;
  if ((9 < (uint)*pfVar12) || (*pfVar12 != 0.0)) {
    if (bVar7) {
      fVar5 = 0.0;
      fVar1 = 0.0;
    }
    else {
      fVar1 = 1.0;
    }
    fVar16 = 0.0;
    local_7c = 1.4013e-44;
    while( true ) {
      pfVar14 = pfVar12;
      if (9 < (uint)*pfVar12) {
        pfVar14 = &local_7c;
      }
      if ((uint)*pfVar14 <= (uint)fVar16) break;
      uVar15 = (((int)*pfVar12 - (int)fVar16) - 1U) % 10;
      fVar6 = (*param_2 - *(float *)(param_1 + 0x60 + uVar15 * 8)) * 5.0;
      pfVar14 = (float *)(param_1 + 0x5c + uVar15 * 8);
      if (0.0 <= fVar6) {
        if (1.0 < fVar6) {
          fVar6 = 1.0;
        }
        fVar16 = (float)((int)fVar16 + 1);
        fVar5 = (1.0 - fVar6) * *pfVar14 + fVar5;
        fVar1 = (1.0 - fVar6) + fVar1;
      }
      else {
        fVar16 = (float)((int)fVar16 + 1);
        fVar5 = *pfVar14 * 1.0 + fVar5;
        fVar1 = fVar1 + 1.0;
      }
    }
    if (0.0001 < fVar1) {
      local_8c = fVar5 / fVar1;
    }
  }
  fVar5 = local_8c;
  local_7c = 1.4013e-44;
  local_68 = 0.0;
  if (0.01 < local_8c) {
    fVar20 = fVar4 * fVar20 + fVar3 * local_50 + fVar2 * local_4c;
    if (0.0 <= fVar20) {
      if (1.0 < fVar20) {
        fVar20 = 1.0;
      }
    }
    else {
      fVar20 = 0.0;
    }
    fVar20 = fVar20 * fVar20;
    if (fVar20 < 0.5) {
      fVar20 = 0.5;
    }
    fVar20 = (1.0 - fVar20) + (1.0 - fVar20);
    local_68 = (fVar20 + fVar20) * local_8c;
    if (local_68 < 0.0) {
      local_68 = 0.0;
    }
    else if (1.0 < local_68) {
      local_68 = 1.0;
    }
  }
  uVar19 = 0;
  if (*(int *)(param_1 + 0x104) != 0) {
    uVar19 = *(undefined4 *)(*(int *)(param_1 + 0x104) + 8);
  }
  pfVar12 = (float *)(param_1 + 0x44);
  fVar18 = (float10)FUN_004108c0(uVar19,0x3f000000,local_8c,1,param_2);
  *pfVar12 = (float)fVar18;
  uVar19 = 0;
  if (*(int *)(param_1 + 0x104) != 0) {
    uVar19 = *(undefined4 *)(*(int *)(param_1 + 0x104) + 8);
  }
  fVar18 = (float10)FUN_004108c0(uVar19,0x40100000,fVar5,0,param_2);
  *(float *)(param_1 + 0x48) = (float)fVar18;
  fVar20 = 0.0;
  if (0.01 < local_8c) {
    fVar20 = ABS(*(float *)(local_70 + 0x98) * 2.5);
    if (0.0 <= fVar20) {
      if (1.0 < fVar20) {
        fVar20 = 1.0;
      }
    }
    else {
      fVar20 = 0.0;
    }
    fVar2 = *(float *)(local_70 + 0xb4) * 2.5;
    if (0.0 <= fVar2) {
      if (1.0 < fVar2) {
        fVar2 = 1.0;
      }
    }
    else {
      fVar2 = 0.0;
    }
    fVar3 = (float)*(byte *)(local_70 + 0xb0) * 2.5;
    if (0.0 <= fVar3) {
      if (1.0 < fVar3) {
        fVar3 = 1.0;
      }
    }
    else {
      fVar3 = 0.0;
    }
    fVar20 = (fVar3 + fVar2 + fVar20) * 1.33 * local_8c;
    if (0.0 <= fVar20) {
      if (1.0 < fVar20) {
        fVar20 = 1.0;
      }
    }
    else {
      fVar20 = 0.0;
    }
  }
  fVar2 = local_78;
  if (*(float *)(param_1 + 0x3c) < fVar20) {
    fVar2 = local_78 + local_78;
    if (0.0 <= fVar2) {
      if (1.0 < fVar2) {
        fVar2 = 1.0;
      }
    }
    else {
      fVar2 = 0.0;
    }
  }
  local_88 = fVar2 * (fVar20 - *(float *)(param_1 + 0x3c)) + *(float *)(param_1 + 0x3c);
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
  fVar20 = local_78;
  if (*(float *)(param_1 + 0x40) < local_80) {
    fVar20 = local_78 + local_78;
    if (0.0 <= fVar20) {
      if (1.0 < fVar20) {
        fVar20 = 1.0;
      }
    }
    else {
      fVar20 = 0.0;
    }
  }
  fVar20 = fVar20 * (local_80 - *(float *)(param_1 + 0x40)) + *(float *)(param_1 + 0x40);
  if (0.0 <= fVar20) {
    if (1.0 < fVar20) {
      fVar20 = 1.0;
    }
  }
  else {
    fVar20 = 0.0;
  }
  *(float *)(param_1 + 0x40) = fVar20;
  if ((local_8c < 0.05) || (0.95 < local_74)) {
    fVar2 = 1.0;
  }
  else {
    fVar2 = 0.0;
  }
  fVar3 = 0.5;
  if (1.0 - fVar2 < *(float *)(param_1 + 0x38)) {
    fVar3 = 1.0;
  }
  fVar3 = fVar3 * local_78;
  if (0.0 <= fVar3) {
    if (1.0 < fVar3) {
      fVar3 = 1.0;
    }
  }
  else {
    fVar3 = 0.0;
  }
  local_7c = 2.5;
  *(float *)(param_1 + 0x38) =
       ((1.0 - fVar2) - *(float *)(param_1 + 0x38)) * fVar3 + *(float *)(param_1 + 0x38);
  local_8c = local_8c * 0.1;
  fVar2 = local_68 + local_88;
  if (0.0 <= fVar2) {
    if (1.0 < fVar2) {
      fVar2 = 1.0;
    }
  }
  else {
    fVar2 = 0.0;
  }
  local_80 = fVar2 * 0.4;
  pfVar14 = &local_8c;
  if (local_8c <= fVar2 * 0.4) {
    pfVar14 = &local_80;
  }
  local_8c = *pfVar14;
  pfVar10 = &local_8c;
  if (*pfVar14 <= *pfVar12) {
    pfVar10 = pfVar12;
  }
  fVar2 = local_88 * 0.1 + *pfVar10;
  if (0.0 <= fVar2) {
    if (1.0 < fVar2) {
      fVar2 = 1.0;
    }
  }
  else {
    fVar2 = 0.0;
  }
  fVar2 = fVar2 - fVar20 * 0.25;
  if (0.0 <= fVar2) {
    if (1.0 < fVar2) {
      fVar2 = 1.0;
    }
  }
  else {
    fVar2 = 0.0;
  }
  fVar20 = local_84 * 0.25 * 0.25 + (local_84 * 0.25 + 1.0) * fVar2;
  if (0.0 <= fVar20) {
    if (1.0 < fVar20) {
      fVar20 = 1.0;
    }
  }
  else {
    fVar20 = 0.0;
  }
  fVar2 = 1.0 - fVar20 * 0.5;
  fVar20 = *(float *)(*(int *)(param_1 + 0x108) + 0x14);
  if (fVar2 < fVar20) {
    local_7c = 7.5;
  }
  fVar3 = local_7c * local_78;
  local_80 = fVar3;
  if (0.0 <= fVar3) {
    if (1.0 < fVar3) {
      fVar3 = 1.0;
    }
  }
  else {
    fVar3 = 0.0;
  }
  if (*(char *)(param_1 + 0xf0) != '\0') {
    FUN_00479e20((fVar2 - fVar20) * fVar3);
  }
  fVar20 = local_68 + *(float *)(param_1 + 0x3c);
  local_8c = 0.0;
  if (0.0 <= fVar20) {
    if (1.0 < fVar20) {
      fVar20 = 1.0;
    }
  }
  else {
    fVar20 = 0.0;
  }
  local_88 = fVar20 * 0.25;
  pfVar14 = &local_8c;
  if (0.0 <= fVar20 * 0.25) {
    pfVar14 = &local_88;
  }
  local_8c = *pfVar14;
  local_88 = *pfVar12 * 0.5;
  pfVar10 = &local_8c;
  if (*pfVar14 <= *pfVar12 * 0.5) {
    pfVar10 = &local_88;
  }
  fVar20 = *(float *)(param_1 + 0x38) - 0.1;
  local_8c = *pfVar10;
  if (0.0 <= fVar20) {
    if (1.0 < fVar20) {
      fVar20 = 1.0;
    }
  }
  else {
    fVar20 = 0.0;
  }
  local_88 = fVar20 * 1.5;
  pfVar12 = &local_8c;
  if (*pfVar10 <= fVar20 * 1.5) {
    pfVar12 = &local_88;
  }
  fVar20 = *(float *)(param_1 + 0x3c) * 0.1 + *pfVar12;
  if (0.0 <= fVar20) {
    if (1.0 < fVar20) {
      fVar20 = 1.0;
    }
  }
  else {
    fVar20 = 0.0;
  }
  fVar20 = fVar20 - *(float *)(param_1 + 0x40) * 0.15;
  if (0.0 <= fVar20) {
    if (1.0 < fVar20) {
      fVar20 = 1.0;
    }
  }
  else {
    fVar20 = 0.0;
  }
  if (0.0 <= local_80) {
    fVar2 = local_80;
    if (1.0 < local_80) {
      fVar2 = 1.0;
    }
  }
  else {
    fVar2 = 0.0;
  }
  iVar9 = *(int *)(param_1 + 0xec);
  local_88 = 1.4013e-45;
  *(float *)(param_1 + 0x1c) =
       (fVar20 * 0.75 - *(float *)(param_1 + 0x1c)) * fVar2 + *(float *)(param_1 + 0x1c);
  local_8c = local_84 + 1.0;
  uVar19 = 0;
  if (*(int *)(param_1 + 0x104) != 0) {
    uVar19 = *(undefined4 *)(*(int *)(param_1 + 0x104) + 8);
  }
  iVar11 = FUN_00552c91(uVar19,0,&CVehicle::RTTI_Type_Descriptor,
                        &CAppPlayerVehicle::RTTI_Type_Descriptor,0);
  if ((((iVar11 != 0) && (*(char *)(iVar11 + 0x364) != '\0')) || (local_84 <= 0.0)) ||
     (*(float *)(local_70 + 0xac) <= 0.5)) {
LAB_00410080:
    *(undefined4 *)(param_1 + 0xec) = 0;
  }
  else if (0.08 <= local_84) {
    if (0.2 <= local_84) {
      if (*(float *)(local_70 + 0xac) <= 0.5) {
        if ((local_84 <= *(float *)(param_1 + 0xd0) - 0.002) || ((iVar9 != 2 && (iVar9 != 3))))
        goto LAB_00410080;
        goto LAB_00410078;
      }
      *(undefined4 *)(param_1 + 0xec) = 3;
    }
    else if ((iVar9 == 2) || (iVar9 == 3)) {
LAB_00410078:
      *(undefined4 *)(param_1 + 0xec) = 3;
    }
    else {
      *(undefined4 *)(param_1 + 0xec) = 2;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0xec) = 1;
  }
  switch(*(undefined4 *)(param_1 + 0xec)) {
  case 0:
    if (local_84 < 0.0 == (local_84 == 0.0)) {
      if (local_84 < 1.0) {
        local_8c = local_84;
      }
      else {
        local_8c = 1.0;
      }
    }
    else {
      local_8c = 0.0;
    }
    local_88 = 2.8026e-45;
    if (iVar9 != 3) {
      fVar18 = (float10)FUN_00502840(3);
      local_6c = (float)(fVar18 + (float10)local_64);
      if ((float10)1.0 < fVar18 + (float10)local_64) {
        local_6c = 1.0;
      }
      FUN_005027f0(3,local_6c);
      fVar18 = (float10)FUN_00502840(2);
      local_6c = (float)(fVar18 - (float10)local_64);
      fVar20 = local_6c;
      if (fVar18 - (float10)local_64 < (float10)0.001) {
        FUN_004aefc0();
        local_6c = 0.0;
        fVar20 = local_6c;
      }
      goto LAB_00410359;
    }
    cVar8 = (**(code **)(**(int **)(param_1 + 0xfc) + 0x2c))();
    if (cVar8 == '\0') {
      FUN_004aedb0(0);
    }
    break;
  case 1:
    if (local_84 < 0.0 == (local_84 == 0.0)) {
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
    local_88 = 8.40779e-45;
    FUN_005027f0(3,(0.08 - local_84) * 12.5 * 0.7 + 0.3);
    fVar20 = 1.0;
LAB_00410359:
    uVar19 = 2;
    goto LAB_0041035c;
  case 2:
    local_80 = local_84 - 0.08;
    if (local_80 < 0.0 == (local_80 == 0.0)) {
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
    local_88 = 8.40779e-45;
    if (iVar9 == 1) {
      FUN_004aedb0(1);
      if (2.0 < *param_2 - *(float *)(param_1 + 0xe8)) {
        cVar8 = (**(code **)(**(int **)(param_1 + 0xf8) + 0x2c))();
        if (cVar8 == '\0') {
          FUN_004aedb0(0);
        }
        *(float *)(param_1 + 0xe8) = *param_2;
      }
      fVar20 = 0.3;
      uVar19 = 3;
      goto LAB_0041035c;
    }
    break;
  case 3:
    local_80 = local_84 - 0.2;
    if (local_80 < 0.0 == (local_80 == 0.0)) {
      if (local_80 < 0.8) {
        local_8c = local_80 * 1.25 * 0.8 + 0.2;
      }
      else {
        local_8c = 1.0;
      }
    }
    else {
      local_8c = 0.2;
    }
    local_88 = 8.40779e-45;
    cVar8 = (**(code **)(**(int **)(param_1 + 0xf4) + 0x2c))();
    if (cVar8 == '\0') {
      FUN_004aedb0(1);
    }
    fVar20 = 0.3;
    uVar19 = 3;
LAB_0041035c:
    FUN_005027f0(uVar19,fVar20);
  }
  fVar20 = local_8c * 1.25;
  *(float *)(param_1 + 0xd4) = fVar20;
  if (*(int *)(param_1 + 0xd8) == -0x40800000) {
    *(float *)(param_1 + 0xd8) = fVar20;
  }
  if (0.0 <= local_78) {
    fVar2 = local_78;
    if (1.0 < local_78) {
      fVar2 = 1.0;
    }
  }
  else {
    fVar2 = 0.0;
  }
  *(float *)(param_1 + 0xd0) = local_84;
  fVar20 = (fVar20 - *(float *)(param_1 + 0xd8)) * (float)(int)local_88 * fVar2 +
           *(float *)(param_1 + 0xd8);
  *(float *)(param_1 + 0xd8) = fVar20;
  fVar20 = fVar20 + 1.0;
  FUN_00481990(fVar20 * *(float *)(param_1 + 0xdc),fVar20 * *(float *)(param_1 + 0xe0));
  fVar20 = local_68 + *(float *)(param_1 + 0x3c);
  local_88 = 0.0;
  if (0.0 <= fVar20) {
    if (1.0 < fVar20) {
      fVar20 = 1.0;
    }
  }
  else {
    fVar20 = 0.0;
  }
  local_80 = fVar20 * 0.16666667 - 0.2;
  pfVar12 = &local_88;
  if (0.0 <= local_80) {
    pfVar12 = &local_80;
  }
  fVar20 = *(float *)(param_1 + 0x44) * 0.7;
  local_88 = *pfVar12;
  if (0.0 <= fVar20) {
    if (1.0 < fVar20) {
      fVar20 = 1.0;
    }
  }
  else {
    fVar20 = 0.0;
  }
  fVar2 = 1.0 - local_74 * 0.2;
  if (0.0 <= fVar2) {
    if (1.0 < fVar2) {
      fVar2 = 1.0;
    }
  }
  else {
    fVar2 = 0.0;
  }
  local_74 = fVar2 * fVar20;
  pfVar14 = &local_88;
  if (*pfVar12 <= fVar2 * fVar20) {
    pfVar14 = &local_74;
  }
  fVar20 = *pfVar14;
  if ((1e-06 < fVar20) && (ABS(*(float *)(param_1 + 0x20)) < 1e-06)) {
    if (0.0 <= *(float *)(local_70 + 0x1e4)) {
      uVar19 = 0x3f800000;
    }
    else {
      uVar19 = 0xbf800000;
    }
    *(undefined4 *)(param_1 + 0x24) = uVar19;
  }
  fVar2 = local_7c * local_78;
  if (0.0 <= fVar2) {
    if (1.0 < fVar2) {
      fVar2 = 1.0;
    }
  }
  else {
    fVar2 = 0.0;
  }
  fVar20 = (fVar20 * *(float *)(param_1 + 0x24) - *(float *)(param_1 + 0x20)) * fVar2 +
           *(float *)(param_1 + 0x20);
  *(float *)(param_1 + 0x20) = fVar20;
  if (0.001 < *(float *)(param_1 + 0x10)) {
    piVar17 = *(int **)(param_3 + 8);
    FUN_005ad2c0(fVar20 * *(float *)(param_1 + 0x10) * 0.785,piVar17[0x4d],piVar17[0x4e],
                 piVar17[0x4f]);
    piVar13 = (int *)FUN_005ad420(auStack_24,piVar17 + 0xb);
    iVar9 = *piVar17;
    piVar17 = piVar17 + 0xb;
    for (iVar11 = 9; iVar11 != 0; iVar11 = iVar11 + -1) {
      *piVar17 = *piVar13;
      piVar13 = piVar13 + 1;
      piVar17 = piVar17 + 1;
    }
    (**(code **)(iVar9 + 0x60))(0xbf800000,1);
  }
  fVar20 = *(float *)(param_1 + 0x38) - 0.05;
  local_74 = *(float *)(param_1 + 0x20);
  if (0.0 <= fVar20) {
    if (1.0 < fVar20) {
      fVar20 = 1.0;
    }
  }
  else {
    fVar20 = 0.0;
  }
  fVar20 = fVar20 * 0.9 + ABS(*(float *)(param_1 + 0x20));
  if (0.0 <= fVar20) {
    if (1.0 < fVar20) {
      fVar20 = 1.0;
    }
  }
  else {
    fVar20 = 0.0;
  }
  pfVar12 = (float *)(param_1 + 0x2c);
  *pfVar12 = fVar20;
  if (*(float *)(local_70 + 0xac) <= 0.5) {
    fVar20 = 0.0;
  }
  else {
    fVar20 = 0.25;
  }
  fVar2 = local_78 + local_78;
  if (0.0 <= fVar2) {
    if (1.0 < fVar2) {
      fVar2 = 1.0;
    }
  }
  else {
    fVar2 = 0.0;
  }
  local_7c = (fVar20 - *(float *)(param_1 + 0x30)) * fVar2 + *(float *)(param_1 + 0x30);
  *(float *)(param_1 + 0x30) = local_7c;
  if (0.0 <= local_7c) {
    if (1.0 < local_7c) {
      local_7c = 1.0;
    }
  }
  else {
    local_7c = 0.0;
  }
  pfVar14 = pfVar12;
  if (*pfVar12 <= local_7c) {
    pfVar14 = &local_7c;
  }
  fVar20 = *pfVar14;
  *pfVar12 = fVar20;
  fVar20 = local_84 * 0.8 + fVar20;
  if (0.0 <= fVar20) {
    if (1.0 < fVar20) {
      fVar20 = 1.0;
    }
  }
  else {
    fVar20 = 0.0;
  }
  *pfVar12 = fVar20;
  local_74 = (local_84 * 0.6 + 1.0) * 0.6;
  if (local_74 < fVar20) {
    *pfVar12 = local_74;
  }
  if (0.0 <= local_84) {
    fVar20 = local_84;
    if (1.0 < local_84) {
      fVar20 = 1.0;
    }
  }
  else {
    fVar20 = 0.0;
  }
  *(float *)(param_1 + 0x34) = fVar20;
  (**(code **)(**(int **)(param_3 + 8) + 0x60))(0xbf800000,1);
  if (*(char *)(param_1 + 0xf0) == '\0') {
    return;
  }
  local_78 = 1.0 - *(float *)(param_1 + 0x48) * 0.5;
  if (0.0 <= local_78) {
    if (1.0 < local_78) {
      local_78 = 1.0;
      goto LAB_00410856;
    }
    if (0.25 <= local_78) goto LAB_00410856;
  }
  local_78 = 0.25;
LAB_00410856:
  if (DAT_0065724c == 0) {
    FUN_004acff0();
  }
  FUN_004ada20(s_GAMEFX_0062c934,local_78);
  local_7c = local_78 * *(float *)(param_1 + 0x50);
  if (DAT_0065724c == 0) {
    FUN_004acff0();
  }
  FUN_004adfe0(local_7c);
  return;
}


