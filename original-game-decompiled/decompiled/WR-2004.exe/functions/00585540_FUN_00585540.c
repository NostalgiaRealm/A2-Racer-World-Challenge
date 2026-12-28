
/* ==== FUN_00585540 @ 00585540 ==== 
 * signature: undefined FUN_00585540(void)
 * body: 00585540-00587e16
 */

undefined4 __thiscall FUN_00585540(int param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  float *pfVar12;
  float local_84;
  float local_7c;
  float local_74 [3];
  int local_68;
  float *local_64;
  float local_60;
  float local_5c;
  float local_58 [4];
  float local_48 [4];
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float afStack_8 [2];
  
  iVar11 = *(int *)(param_2 + 0x78);
  local_58[1] = *(float *)(param_2 + 0x3c) - *(float *)(param_1 + 0x3c);
  local_58[2] = *(float *)(param_2 + 0x40) - *(float *)(param_1 + 0x40);
  iVar7 = *(int *)(param_1 + 0x78);
  iVar9 = 0;
  pfVar12 = (float *)(param_1 + 0x6c);
  local_58[3] = *(float *)(param_2 + 0x44) - *(float *)(param_1 + 0x44);
  pfVar10 = (float *)(param_2 + 0x6c);
  local_24 = *(float *)(iVar11 + 0x10) - *(float *)(iVar7 + 0x10);
  local_20 = *(float *)(iVar11 + 0x14) - *(float *)(iVar7 + 0x14);
  fVar1 = *(float *)(iVar7 + 4);
  local_1c = *(float *)(iVar11 + 0x18) - *(float *)(iVar7 + 0x18);
  iVar11 = 0;
  local_68 = 0;
  local_7c = 0.0;
  local_48[0] = *(float *)(param_2 + 0x48) * *(float *)(param_1 + 0x48) +
                *(float *)(param_1 + 0x50) * *(float *)(param_2 + 0x50) +
                *(float *)(param_1 + 0x4c) * *(float *)(param_2 + 0x4c);
  local_48[1] = *(float *)(param_2 + 0x54) * *(float *)(param_1 + 0x48) +
                *(float *)(param_2 + 0x5c) * *(float *)(param_1 + 0x50) +
                *(float *)(param_2 + 0x58) * *(float *)(param_1 + 0x4c);
  local_48[2] = *(float *)(param_1 + 0x48) * *(float *)(param_2 + 0x60) +
                *(float *)(param_2 + 0x68) * *(float *)(param_1 + 0x50) +
                *(float *)(param_2 + 100) * *(float *)(param_1 + 0x4c);
  local_60 = local_58[2] * *(float *)(param_1 + 0x4c) +
             local_58[1] * *(float *)(param_1 + 0x48) + local_58[3] * *(float *)(param_1 + 0x50);
  local_74[0] = (local_20 * *(float *)(param_1 + 0x4c) +
                local_24 * *(float *)(param_1 + 0x48) + local_1c * *(float *)(param_1 + 0x50)) *
                fVar1 + local_60;
  fVar2 = ABS(*pfVar12) +
          ABS(local_48[0] * *pfVar10) +
          ABS(local_48[2] * *(float *)(param_2 + 0x74)) +
          ABS(local_48[1] * *(float *)(param_2 + 0x70));
  if (local_60 <= fVar2) {
    fVar2 = -fVar2;
    if (local_60 < fVar2) {
      if (local_74[0] < fVar2) {
        return 0;
      }
      fVar2 = ((fVar2 - local_60) * fVar1) / (local_74[0] - local_60);
      if (0.0 < fVar2) {
        iVar11 = -1;
        iVar9 = 1;
        local_68 = -1;
        local_7c = fVar2;
      }
    }
  }
  else {
    if (fVar2 < local_74[0]) {
      return 0;
    }
    fVar2 = ((fVar2 - local_60) * fVar1) / (local_74[0] - local_60);
    if (0.0 < fVar2) {
      iVar9 = 1;
      iVar11 = 1;
      local_68 = 1;
      local_7c = fVar2;
    }
  }
  local_48[3] = *(float *)(param_2 + 0x48) * *(float *)(param_1 + 0x54) +
                *(float *)(param_1 + 0x58) * *(float *)(param_2 + 0x4c) +
                *(float *)(param_1 + 0x5c) * *(float *)(param_2 + 0x50);
  local_38 = *(float *)(param_2 + 0x54) * *(float *)(param_1 + 0x54) +
             *(float *)(param_2 + 0x58) * *(float *)(param_1 + 0x58) +
             *(float *)(param_2 + 0x5c) * *(float *)(param_1 + 0x5c);
  local_34 = *(float *)(param_2 + 0x60) * *(float *)(param_1 + 0x54) +
             *(float *)(param_2 + 100) * *(float *)(param_1 + 0x58) +
             *(float *)(param_2 + 0x68) * *(float *)(param_1 + 0x5c);
  local_5c = local_58[1] * *(float *)(param_1 + 0x54) +
             local_58[2] * *(float *)(param_1 + 0x58) + local_58[3] * *(float *)(param_1 + 0x5c);
  local_74[1] = (local_24 * *(float *)(param_1 + 0x54) +
                local_20 * *(float *)(param_1 + 0x58) + local_1c * *(float *)(param_1 + 0x5c)) *
                fVar1 + local_5c;
  fVar2 = ABS(*(float *)(param_1 + 0x70)) +
          ABS(local_48[3] * *pfVar10) +
          ABS(local_34 * *(float *)(param_2 + 0x74)) + ABS(local_38 * *(float *)(param_2 + 0x70));
  if (local_60 <= fVar2) {
    fVar2 = -fVar2;
    if (local_60 < fVar2) {
      if (local_74[0] < fVar2) {
        return 0;
      }
      fVar2 = ((fVar2 - local_60) * fVar1) / (local_74[0] - local_60);
      if (local_7c < fVar2) {
        iVar11 = -1;
        iVar9 = 2;
        local_68 = -1;
        local_7c = fVar2;
      }
    }
  }
  else {
    if (fVar2 < local_74[0]) {
      return 0;
    }
    fVar2 = ((fVar2 - local_60) * fVar1) / (local_74[0] - local_60);
    if (local_7c < fVar2) {
      iVar11 = 1;
      iVar9 = 2;
      local_68 = 1;
      local_7c = fVar2;
    }
  }
  local_30 = *(float *)(param_1 + 0x60) * *(float *)(param_2 + 0x48) +
             *(float *)(param_1 + 100) * *(float *)(param_2 + 0x4c) +
             *(float *)(param_1 + 0x68) * *(float *)(param_2 + 0x50);
  local_2c = *(float *)(param_2 + 0x54) * *(float *)(param_1 + 0x60) +
             *(float *)(param_2 + 0x58) * *(float *)(param_1 + 100) +
             *(float *)(param_2 + 0x5c) * *(float *)(param_1 + 0x68);
  local_28 = *(float *)(param_2 + 0x60) * *(float *)(param_1 + 0x60) +
             *(float *)(param_2 + 100) * *(float *)(param_1 + 100) +
             *(float *)(param_2 + 0x68) * *(float *)(param_1 + 0x68);
  local_58[0] = local_58[1] * *(float *)(param_1 + 0x60) +
                local_58[2] * *(float *)(param_1 + 100) + local_58[3] * *(float *)(param_1 + 0x68);
  local_74[2] = (local_24 * *(float *)(param_1 + 0x60) +
                local_20 * *(float *)(param_1 + 100) + local_1c * *(float *)(param_1 + 0x68)) *
                fVar1 + local_58[0];
  fVar2 = ABS(*(float *)(param_1 + 0x74)) +
          ABS(local_30 * *pfVar10) +
          ABS(local_28 * *(float *)(param_2 + 0x74)) + ABS(local_2c * *(float *)(param_2 + 0x70));
  if (local_60 <= fVar2) {
    fVar2 = -fVar2;
    if (local_60 < fVar2) {
      if (local_74[0] < fVar2) {
        return 0;
      }
      fVar2 = ((fVar2 - local_60) * fVar1) / (local_74[0] - local_60);
      if (local_7c < fVar2) {
        iVar11 = -1;
        iVar9 = 3;
        local_68 = -1;
        local_7c = fVar2;
      }
    }
  }
  else {
    if (fVar2 < local_74[0]) {
      return 0;
    }
    fVar2 = ((fVar2 - local_60) * fVar1) / (local_74[0] - local_60);
    if (local_7c < fVar2) {
      iVar11 = 1;
      iVar9 = 3;
      local_68 = 1;
      local_7c = fVar2;
    }
  }
  fVar2 = ABS(*pfVar10) +
          ABS(local_48[0] * *pfVar12) +
          ABS(local_30 * *(float *)(param_1 + 0x74)) + ABS(local_48[3] * *(float *)(param_1 + 0x70))
  ;
  fVar3 = local_58[1] * *(float *)(param_2 + 0x48) +
          local_58[3] * *(float *)(param_2 + 0x50) + local_58[2] * *(float *)(param_2 + 0x4c);
  fVar4 = (local_24 * *(float *)(param_2 + 0x48) +
          local_1c * *(float *)(param_2 + 0x50) + local_20 * *(float *)(param_2 + 0x4c)) * fVar1 +
          fVar3;
  if (fVar3 <= fVar2) {
    fVar2 = -fVar2;
    if (fVar3 < fVar2) {
      if (fVar4 < fVar2) {
        return 0;
      }
      fVar2 = ((fVar2 - fVar3) * fVar1) / (fVar4 - fVar3);
      if (local_7c < fVar2) {
        iVar11 = -1;
        iVar9 = 4;
        local_68 = -1;
        local_7c = fVar2;
      }
    }
  }
  else {
    if (fVar2 < fVar4) {
      return 0;
    }
    fVar2 = ((fVar2 - fVar3) * fVar1) / (fVar4 - fVar3);
    if (local_7c < fVar2) {
      iVar11 = 1;
      iVar9 = 4;
      local_68 = 1;
      local_7c = fVar2;
    }
  }
  fVar2 = ABS(*(float *)(param_2 + 0x70)) +
          ABS(local_48[1] * *pfVar12) +
          ABS(local_2c * *(float *)(param_1 + 0x74)) + ABS(local_38 * *(float *)(param_1 + 0x70));
  fVar3 = local_58[1] * *(float *)(param_2 + 0x54) +
          local_58[2] * *(float *)(param_2 + 0x58) + local_58[3] * *(float *)(param_2 + 0x5c);
  fVar4 = (local_24 * *(float *)(param_2 + 0x54) +
          local_20 * *(float *)(param_2 + 0x58) + local_1c * *(float *)(param_2 + 0x5c)) * fVar1 +
          fVar3;
  if (fVar3 <= fVar2) {
    fVar2 = -fVar2;
    if (fVar3 < fVar2) {
      if (fVar4 < fVar2) {
        return 0;
      }
      fVar2 = ((fVar2 - fVar3) * fVar1) / (fVar4 - fVar3);
      if (local_7c < fVar2) {
        iVar11 = -1;
        iVar9 = 5;
        local_68 = -1;
        local_7c = fVar2;
      }
    }
  }
  else {
    if (fVar2 < fVar4) {
      return 0;
    }
    fVar2 = ((fVar2 - fVar3) * fVar1) / (fVar4 - fVar3);
    if (local_7c < fVar2) {
      iVar11 = 1;
      iVar9 = 5;
      local_68 = 1;
      local_7c = fVar2;
    }
  }
  fVar2 = ABS(*(float *)(param_2 + 0x74)) +
          ABS(local_48[2] * *pfVar12) +
          ABS(local_28 * *(float *)(param_1 + 0x74)) + ABS(local_34 * *(float *)(param_1 + 0x70));
  fVar3 = local_58[1] * *(float *)(param_2 + 0x60) +
          local_58[2] * *(float *)(param_2 + 100) + local_58[3] * *(float *)(param_2 + 0x68);
  fVar4 = (local_24 * *(float *)(param_2 + 0x60) +
          local_20 * *(float *)(param_2 + 100) + local_1c * *(float *)(param_2 + 0x68)) * fVar1 +
          fVar3;
  if (fVar3 <= fVar2) {
    fVar2 = -fVar2;
    if (fVar3 < fVar2) {
      if (fVar4 < fVar2) {
        return 0;
      }
      fVar2 = ((fVar2 - fVar3) * fVar1) / (fVar4 - fVar3);
      if (local_7c < fVar2) {
        iVar11 = -1;
        iVar9 = 6;
        local_68 = -1;
        local_7c = fVar2;
      }
    }
  }
  else {
    if (fVar2 < fVar4) {
      return 0;
    }
    fVar2 = ((fVar2 - fVar3) * fVar1) / (fVar4 - fVar3);
    if (local_7c < fVar2) {
      iVar11 = 1;
      iVar9 = 6;
      local_68 = 1;
      local_7c = fVar2;
    }
  }
  fVar2 = ABS(local_48[2] * *(float *)(param_2 + 0x70)) +
          ABS(local_48[1] * *(float *)(param_2 + 0x74)) +
          ABS(local_30 * *(float *)(param_1 + 0x70)) + ABS(local_48[3] * *(float *)(param_1 + 0x74))
  ;
  fVar3 = local_58[0] * local_48[3] - local_30 * local_5c;
  fVar4 = local_74[2] * local_48[3] - local_30 * local_74[1];
  if (fVar3 <= fVar2) {
    fVar2 = -fVar2;
    if (fVar3 < fVar2) {
      if (fVar4 < fVar2) {
        return 0;
      }
      fVar2 = ((fVar2 - fVar3) * fVar1) / (fVar4 - fVar3);
      if (local_7c < fVar2) {
        iVar11 = -1;
        iVar9 = 7;
        local_68 = -1;
        local_7c = fVar2;
      }
    }
  }
  else {
    if (fVar2 < fVar4) {
      return 0;
    }
    fVar2 = ((fVar2 - fVar3) * fVar1) / (fVar4 - fVar3);
    if (local_7c < fVar2) {
      iVar11 = 1;
      iVar9 = 7;
      local_68 = 1;
      local_7c = fVar2;
    }
  }
  fVar2 = ABS(local_48[2] * *pfVar10) + ABS(local_48[0] * *(float *)(param_2 + 0x74)) +
          ABS(local_2c * *(float *)(param_1 + 0x70)) + ABS(local_38 * *(float *)(param_1 + 0x74));
  fVar3 = local_58[0] * local_38 - local_2c * local_5c;
  fVar4 = local_74[2] * local_38 - local_2c * local_74[1];
  if (fVar3 <= fVar2) {
    fVar2 = -fVar2;
    if (fVar3 < fVar2) {
      if (fVar4 < fVar2) {
        return 0;
      }
      fVar2 = ((fVar2 - fVar3) * fVar1) / (fVar4 - fVar3);
      if (local_7c < fVar2) {
        iVar11 = -1;
        iVar9 = 8;
        local_68 = -1;
        local_7c = fVar2;
      }
    }
  }
  else {
    if (fVar2 < fVar4) {
      return 0;
    }
    fVar2 = ((fVar2 - fVar3) * fVar1) / (fVar4 - fVar3);
    if (local_7c < fVar2) {
      iVar11 = 1;
      iVar9 = 8;
      local_68 = 1;
      local_7c = fVar2;
    }
  }
  fVar2 = ABS(local_48[1] * *pfVar10) + ABS(local_48[0] * *(float *)(param_2 + 0x70)) +
          ABS(local_28 * *(float *)(param_1 + 0x70)) + ABS(local_34 * *(float *)(param_1 + 0x74));
  fVar3 = local_58[0] * local_34 - local_28 * local_5c;
  fVar4 = local_74[2] * local_34 - local_28 * local_74[1];
  if (fVar3 <= fVar2) {
    fVar2 = -fVar2;
    if (fVar3 < fVar2) {
      if (fVar4 < fVar2) {
        return 0;
      }
      fVar2 = ((fVar2 - fVar3) * fVar1) / (fVar4 - fVar3);
      if (local_7c < fVar2) {
        iVar11 = -1;
        iVar9 = 9;
        local_68 = -1;
        local_7c = fVar2;
      }
    }
  }
  else {
    if (fVar2 < fVar4) {
      return 0;
    }
    fVar2 = ((fVar2 - fVar3) * fVar1) / (fVar4 - fVar3);
    if (local_7c < fVar2) {
      iVar11 = 1;
      iVar9 = 9;
      local_68 = 1;
      local_7c = fVar2;
    }
  }
  fVar2 = ABS(local_30 * *pfVar12) + ABS(local_48[0] * *(float *)(param_1 + 0x74)) +
          ABS(local_34 * *(float *)(param_2 + 0x70)) + ABS(local_38 * *(float *)(param_2 + 0x74));
  fVar3 = local_30 * local_60 - local_58[0] * local_48[0];
  fVar4 = local_30 * local_74[0] - local_74[2] * local_48[0];
  if (fVar3 <= fVar2) {
    fVar2 = -fVar2;
    if (fVar3 < fVar2) {
      if (fVar4 < fVar2) {
        return 0;
      }
      fVar2 = ((fVar2 - fVar3) * fVar1) / (fVar4 - fVar3);
      if (local_7c < fVar2) {
        iVar11 = -1;
        iVar9 = 10;
        local_68 = -1;
        local_7c = fVar2;
      }
    }
  }
  else {
    if (fVar2 < fVar4) {
      return 0;
    }
    fVar2 = ((fVar2 - fVar3) * fVar1) / (fVar4 - fVar3);
    if (local_7c < fVar2) {
      iVar11 = 1;
      iVar9 = 10;
      local_68 = 1;
      local_7c = fVar2;
    }
  }
  fVar2 = ABS(local_2c * *pfVar12) + ABS(local_48[1] * *(float *)(param_1 + 0x74)) +
          ABS(local_34 * *pfVar10) + ABS(local_48[3] * *(float *)(param_2 + 0x74));
  fVar3 = local_2c * local_60 - local_58[0] * local_48[1];
  fVar4 = local_2c * local_74[0] - local_74[2] * local_48[1];
  if (fVar3 <= fVar2) {
    fVar2 = -fVar2;
    if (fVar3 < fVar2) {
      if (fVar4 < fVar2) {
        return 0;
      }
      fVar2 = ((fVar2 - fVar3) * fVar1) / (fVar4 - fVar3);
      if (local_7c < fVar2) {
        iVar11 = -1;
        iVar9 = 0xb;
        local_68 = -1;
        local_7c = fVar2;
      }
    }
  }
  else {
    if (fVar2 < fVar4) {
      return 0;
    }
    fVar2 = ((fVar2 - fVar3) * fVar1) / (fVar4 - fVar3);
    if (local_7c < fVar2) {
      iVar11 = 1;
      iVar9 = 0xb;
      local_68 = 1;
      local_7c = fVar2;
    }
  }
  fVar2 = ABS(local_28 * *pfVar12) + ABS(local_48[2] * *(float *)(param_1 + 0x74)) +
          ABS(local_38 * *pfVar10) + ABS(local_48[3] * *(float *)(param_2 + 0x70));
  fVar3 = local_28 * local_60 - local_58[0] * local_48[2];
  fVar4 = local_28 * local_74[0] - local_74[2] * local_48[2];
  if (fVar3 <= fVar2) {
    fVar2 = -fVar2;
    if (fVar3 < fVar2) {
      if (fVar4 < fVar2) {
        return 0;
      }
      fVar2 = ((fVar2 - fVar3) * fVar1) / (fVar4 - fVar3);
      if (local_7c < fVar2) {
        iVar11 = -1;
        iVar9 = 0xc;
        local_68 = -1;
        local_7c = fVar2;
      }
    }
  }
  else {
    if (fVar2 < fVar4) {
      return 0;
    }
    fVar2 = ((fVar2 - fVar3) * fVar1) / (fVar4 - fVar3);
    if (local_7c < fVar2) {
      iVar11 = 1;
      iVar9 = 0xc;
      local_68 = 1;
      local_7c = fVar2;
    }
  }
  fVar2 = ABS(local_48[3] * *pfVar12) + ABS(local_48[0] * *(float *)(param_1 + 0x70)) +
          ABS(local_28 * *(float *)(param_2 + 0x70)) + ABS(local_2c * *(float *)(param_2 + 0x74));
  fVar3 = local_5c * local_48[0] - local_48[3] * local_60;
  fVar4 = local_74[1] * local_48[0] - local_48[3] * local_74[0];
  if (fVar3 <= fVar2) {
    fVar2 = -fVar2;
    if (fVar3 < fVar2) {
      if (fVar4 < fVar2) {
        return 0;
      }
      fVar2 = ((fVar2 - fVar3) * fVar1) / (fVar4 - fVar3);
      if (local_7c < fVar2) {
        iVar11 = -1;
        iVar9 = 0xd;
        local_68 = -1;
        local_7c = fVar2;
      }
    }
  }
  else {
    if (fVar2 < fVar4) {
      return 0;
    }
    fVar2 = ((fVar2 - fVar3) * fVar1) / (fVar4 - fVar3);
    if (local_7c < fVar2) {
      iVar11 = 1;
      iVar9 = 0xd;
      local_68 = 1;
      local_7c = fVar2;
    }
  }
  fVar2 = ABS(local_38 * *pfVar12) + ABS(local_48[1] * *(float *)(param_1 + 0x70)) +
          ABS(local_28 * *pfVar10) + ABS(local_30 * *(float *)(param_2 + 0x74));
  fVar3 = local_5c * local_48[1] - local_38 * local_60;
  fVar4 = local_74[1] * local_48[1] - local_38 * local_74[0];
  if (fVar3 <= fVar2) {
    fVar2 = -fVar2;
    if (fVar3 < fVar2) {
      if (fVar4 < fVar2) {
        return 0;
      }
      fVar2 = ((fVar2 - fVar3) * fVar1) / (fVar4 - fVar3);
      if (local_7c < fVar2) {
        iVar11 = -1;
        iVar9 = 0xe;
        local_68 = -1;
        local_7c = fVar2;
      }
    }
  }
  else {
    if (fVar2 < fVar4) {
      return 0;
    }
    fVar2 = ((fVar2 - fVar3) * fVar1) / (fVar4 - fVar3);
    if (local_7c < fVar2) {
      iVar11 = 1;
      iVar9 = 0xe;
      local_68 = 1;
      local_7c = fVar2;
    }
  }
  fVar2 = ABS(local_34 * *pfVar12) + ABS(local_48[2] * *(float *)(param_1 + 0x70)) +
          ABS(local_2c * *pfVar10) + ABS(local_30 * *(float *)(param_2 + 0x70));
  fVar3 = local_5c * local_48[2] - local_34 * local_60;
  fVar4 = local_74[1] * local_48[2] - local_34 * local_74[0];
  if (fVar3 <= fVar2) {
    fVar2 = -fVar2;
    if (fVar3 < fVar2) {
      if (fVar4 < fVar2) {
        return 0;
      }
      fVar1 = ((fVar2 - fVar3) * fVar1) / (fVar4 - fVar3);
      if (local_7c < fVar1) {
        iVar11 = -1;
        iVar9 = 0xf;
        local_68 = -1;
        local_7c = fVar1;
      }
    }
  }
  else {
    if (fVar2 < fVar4) {
      return 0;
    }
    fVar1 = ((fVar2 - fVar3) * fVar1) / (fVar4 - fVar3);
    if (local_7c < fVar1) {
      iVar11 = 1;
      iVar9 = 0xf;
      local_68 = 1;
      local_7c = fVar1;
    }
  }
  *param_3 = local_7c;
  iVar7 = *(int *)(param_1 + 0x78);
  pfVar6 = (float *)(iVar7 + 0x10);
  iVar8 = *(int *)(param_2 + 0x78);
  local_64 = (float *)(iVar8 + 0x10);
  switch(iVar9 + -1) {
  case 0:
  case 1:
  case 2:
    pfVar12 = local_48 + (iVar9 + -1) * 3;
    iVar7 = 0;
    do {
      if (*pfVar12 <= 0.0) {
        if (0.0 <= *pfVar12) {
          local_74[iVar7] = 0.0;
        }
        else {
          local_74[iVar7] =
               (float)local_68 *
               *(float *)((int)pfVar10 + (int)afStack_8 + (iVar7 * 4 - (int)local_74) + -0x6c);
        }
      }
      else {
        local_74[iVar7] =
             (float)-iVar11 *
             *(float *)((int)pfVar10 + (int)afStack_8 + (iVar7 * 4 - (int)local_74) + -0x6c);
      }
      iVar7 = iVar7 + 1;
      pfVar12 = pfVar12 + 1;
    } while (iVar7 < 3);
    fVar1 = local_74[1] * *(float *)(param_2 + 0x5c);
    fVar2 = local_74[0] * *(float *)(param_2 + 0x4c);
    fVar3 = local_74[0] * *(float *)(param_2 + 0x50);
    local_74[0] = local_7c * *(float *)(iVar8 + 0x10) + *(float *)(param_2 + 0x3c) +
                  local_74[0] * *(float *)(param_2 + 0x48) +
                  local_74[1] * *(float *)(param_2 + 0x54) +
                  local_74[2] * *(float *)(param_2 + 0x60);
    local_74[1] = local_74[2] * *(float *)(param_2 + 100) +
                  local_74[1] * *(float *)(param_2 + 0x58) +
                  fVar2 + local_7c * *(float *)(iVar8 + 0x14) + *(float *)(param_2 + 0x40);
    local_74[2] = local_74[2] * *(float *)(param_2 + 0x68) +
                  fVar1 + fVar3 + local_7c * *(float *)(iVar8 + 0x18) + *(float *)(param_2 + 0x44);
    break;
  case 3:
  case 4:
  case 5:
    iVar8 = 0;
    pfVar10 = local_58 + iVar9;
    do {
      if (*pfVar10 <= 0.0) {
        if (0.0 <= *pfVar10) {
          local_74[iVar8] = 0.0;
        }
        else {
          local_74[iVar8] =
               (float)-iVar11 *
               *(float *)((int)pfVar12 + (int)afStack_8 + (iVar8 * 4 - (int)local_74) + -0x6c);
        }
      }
      else {
        local_74[iVar8] =
             (float)local_68 *
             *(float *)((int)pfVar12 + (int)afStack_8 + (iVar8 * 4 - (int)local_74) + -0x6c);
      }
      iVar8 = iVar8 + 1;
      pfVar10 = pfVar10 + 3;
    } while (iVar8 < 3);
    fVar1 = local_74[1] * *(float *)(param_1 + 0x5c);
    fVar2 = local_74[0] * *(float *)(param_1 + 0x4c);
    fVar3 = local_74[0] * *(float *)(param_1 + 0x50);
    local_74[0] = local_7c * *pfVar6 + *(float *)(param_1 + 0x3c) +
                  local_74[0] * *(float *)(param_1 + 0x48) +
                  local_74[1] * *(float *)(param_1 + 0x54) +
                  local_74[2] * *(float *)(param_1 + 0x60);
    local_74[1] = local_7c * *(float *)(iVar7 + 0x14) + *(float *)(param_1 + 0x40) + fVar2 +
                  local_74[1] * *(float *)(param_1 + 0x58) + local_74[2] * *(float *)(param_1 + 100)
    ;
    local_74[2] = local_7c * *(float *)(iVar7 + 0x18) + *(float *)(param_1 + 0x44) + fVar3 + fVar1 +
                  local_74[2] * *(float *)(param_1 + 0x68);
    break;
  case 6:
    if (local_30 <= 0.0) {
      if (0.0 <= local_30) {
        fVar1 = 0.0;
      }
      else {
        fVar1 = (float)local_68 * *(float *)(param_1 + 0x70);
      }
    }
    else {
      fVar1 = (float)-iVar11 * *(float *)(param_1 + 0x70);
    }
    if (local_48[3] <= 0.0) {
      if (0.0 <= local_48[3]) {
        fVar2 = 0.0;
      }
      else {
        fVar2 = (float)-iVar11 * *(float *)(param_1 + 0x74);
      }
    }
    else {
      fVar2 = (float)local_68 * *(float *)(param_1 + 0x74);
    }
    if (local_48[2] <= 0.0) {
      if (0.0 <= local_48[2]) {
        fVar3 = 0.0;
      }
      else {
        fVar3 = (float)local_68 * *(float *)(param_2 + 0x70);
      }
    }
    else {
      fVar3 = (float)-iVar11 * *(float *)(param_2 + 0x70);
    }
    if (local_48[1] <= 0.0) {
      if (0.0 <= local_48[1]) {
        fVar4 = 0.0;
      }
      else {
        fVar4 = (float)-iVar11 * *(float *)(param_2 + 0x74);
      }
    }
    else {
      fVar4 = (float)local_68 * *(float *)(param_2 + 0x74);
    }
    local_74[0] = 1.0 - local_48[0] * local_48[0];
    if (ABS(local_74[0]) <= 1e-06) goto LAB_00587056;
    local_58[1] = local_24 * local_7c + local_58[1];
    local_58[2] = local_58[2] + local_20 * local_7c;
    local_58[3] = local_58[3] + local_1c * local_7c;
    local_74[0] = (fVar3 * local_48[1] +
                  fVar4 * local_48[2] +
                  local_58[2] * *(float *)(param_1 + 0x4c) +
                  local_58[1] * *(float *)(param_1 + 0x48) +
                  local_58[3] * *(float *)(param_1 + 0x50) +
                  ((fVar1 * local_48[3] + fVar2 * local_30) -
                  (local_58[2] * *(float *)(param_2 + 0x4c) +
                  local_58[3] * *(float *)(param_2 + 0x50) +
                  local_58[1] * *(float *)(param_2 + 0x48))) * local_48[0]) / local_74[0];
    goto LAB_00587062;
  case 7:
    if (local_2c <= 0.0) {
      if (0.0 <= local_2c) {
        fVar1 = 0.0;
      }
      else {
        fVar1 = (float)local_68 * *(float *)(param_1 + 0x70);
      }
    }
    else {
      fVar1 = (float)-iVar11 * *(float *)(param_1 + 0x70);
    }
    if (local_38 <= 0.0) {
      if (0.0 <= local_38) {
        fVar2 = 0.0;
      }
      else {
        fVar2 = (float)-iVar11 * *(float *)(param_1 + 0x74);
      }
    }
    else {
      fVar2 = (float)local_68 * *(float *)(param_1 + 0x74);
    }
    if (local_48[2] <= 0.0) {
      if (0.0 <= local_48[2]) {
        fVar3 = 0.0;
      }
      else {
        fVar3 = (float)-iVar11 * *pfVar10;
      }
    }
    else {
      fVar3 = (float)local_68 * *pfVar10;
    }
    if (local_48[0] <= 0.0) {
      if (0.0 <= local_48[0]) {
        fVar4 = 0.0;
      }
      else {
        fVar4 = (float)local_68 * *(float *)(param_2 + 0x74);
      }
    }
    else {
      fVar4 = (float)-iVar11 * *(float *)(param_2 + 0x74);
    }
    local_84 = 1.0 - local_48[1] * local_48[1];
    if (1e-06 < ABS(local_84)) {
      local_58[1] = local_24 * local_7c + local_58[1];
      local_58[2] = local_58[2] + local_20 * local_7c;
      local_58[3] = local_58[3] + local_1c * local_7c;
      fVar5 = local_58[2] * *(float *)(param_1 + 0x4c) +
              local_58[1] * *(float *)(param_1 + 0x48) + local_58[3] * *(float *)(param_1 + 0x50) +
              ((fVar1 * local_38 + fVar2 * local_2c) -
              (local_58[1] * *(float *)(param_2 + 0x54) +
              local_58[2] * *(float *)(param_2 + 0x58) + local_58[3] * *(float *)(param_2 + 0x5c)))
              * local_48[1];
      fVar4 = fVar4 * local_48[2];
LAB_00586e81:
      local_74[0] = (fVar3 * local_48[0] + fVar4 + fVar5) / local_84;
      goto LAB_00587062;
    }
    goto LAB_00587056;
  case 8:
    if (local_28 <= 0.0) {
      if (0.0 <= local_28) {
        fVar1 = 0.0;
      }
      else {
        fVar1 = (float)local_68 * *(float *)(param_1 + 0x70);
      }
    }
    else {
      fVar1 = (float)-iVar11 * *(float *)(param_1 + 0x70);
    }
    if (local_34 <= 0.0) {
      if (0.0 <= local_34) {
        fVar2 = 0.0;
      }
      else {
        fVar2 = (float)-iVar11 * *(float *)(param_1 + 0x74);
      }
    }
    else {
      fVar2 = (float)local_68 * *(float *)(param_1 + 0x74);
    }
    if (local_48[1] <= 0.0) {
      if (0.0 <= local_48[1]) {
        fVar3 = 0.0;
      }
      else {
        fVar3 = (float)local_68 * *pfVar10;
      }
    }
    else {
      fVar3 = (float)-iVar11 * *pfVar10;
    }
    if (local_48[0] <= 0.0) {
      if (0.0 <= local_48[0]) {
        fVar4 = 0.0;
      }
      else {
        fVar4 = (float)-iVar11 * *(float *)(param_2 + 0x70);
      }
    }
    else {
      fVar4 = (float)local_68 * *(float *)(param_2 + 0x70);
    }
    local_84 = 1.0 - local_48[2] * local_48[2];
    if (1e-06 < ABS(local_84)) {
      local_58[1] = local_24 * local_7c + local_58[1];
      local_58[2] = local_58[2] + local_20 * local_7c;
      local_58[3] = local_58[3] + local_1c * local_7c;
      fVar5 = local_58[2] * *(float *)(param_1 + 0x4c) +
              local_58[3] * *(float *)(param_1 + 0x50) + local_58[1] * *(float *)(param_1 + 0x48) +
              ((fVar1 * local_34 + fVar2 * local_28) -
              (local_58[1] * *(float *)(param_2 + 0x60) +
              local_58[2] * *(float *)(param_2 + 100) + local_58[3] * *(float *)(param_2 + 0x68))) *
              local_48[2];
      fVar4 = fVar4 * local_48[1];
      goto LAB_00586e81;
    }
LAB_00587056:
    local_74[0] = 0.0;
LAB_00587062:
    fVar3 = local_74[0] * *(float *)(param_1 + 0x4c);
    fVar4 = local_74[0] * *(float *)(param_1 + 0x50);
    local_74[0] = local_7c * *pfVar6 + *(float *)(param_1 + 0x3c) +
                  local_74[0] * *(float *)(param_1 + 0x48) + fVar1 * *(float *)(param_1 + 0x54) +
                  fVar2 * *(float *)(param_1 + 0x60);
    local_74[1] = local_7c * *(float *)(iVar7 + 0x14) + *(float *)(param_1 + 0x40) + fVar3 +
                  fVar1 * *(float *)(param_1 + 0x58) + fVar2 * *(float *)(param_1 + 100);
    local_74[2] = local_7c * *(float *)(iVar7 + 0x18) + *(float *)(param_1 + 0x44) + fVar4 +
                  fVar1 * *(float *)(param_1 + 0x5c) + fVar2 * *(float *)(param_1 + 0x68);
    break;
  case 9:
    if (local_30 <= 0.0) {
      if (0.0 <= local_30) {
        fVar1 = 0.0;
      }
      else {
        fVar1 = (float)-iVar11 * *pfVar12;
      }
    }
    else {
      fVar1 = (float)local_68 * *pfVar12;
    }
    if (local_48[0] <= 0.0) {
      if (0.0 <= local_48[0]) {
        local_74[2] = 0.0;
      }
      else {
        local_74[2] = (float)local_68 * *(float *)(param_1 + 0x74);
      }
    }
    else {
      local_74[2] = (float)-iVar11 * *(float *)(param_1 + 0x74);
    }
    if (local_34 <= 0.0) {
      if (0.0 <= local_34) {
        fVar2 = 0.0;
      }
      else {
        fVar2 = (float)local_68 * *(float *)(param_2 + 0x70);
      }
    }
    else {
      fVar2 = (float)-iVar11 * *(float *)(param_2 + 0x70);
    }
    if (local_38 <= 0.0) {
      if (0.0 <= local_38) {
        fVar3 = 0.0;
      }
      else {
        fVar3 = (float)-iVar11 * *(float *)(param_2 + 0x74);
      }
    }
    else {
      fVar3 = (float)local_68 * *(float *)(param_2 + 0x74);
    }
    fVar5 = 1.0 - local_48[3] * local_48[3];
    if (ABS(fVar5) <= 1e-06) {
      fVar5 = 0.0;
    }
    else {
      local_58[1] = local_24 * local_7c + local_58[1];
      local_58[2] = local_58[2] + local_20 * local_7c;
      local_58[3] = local_58[3] + local_1c * local_7c;
      fVar5 = (fVar2 * local_38 +
              fVar3 * local_34 +
              local_58[1] * *(float *)(param_1 + 0x54) +
              local_58[2] * *(float *)(param_1 + 0x58) + local_58[3] * *(float *)(param_1 + 0x5c) +
              ((fVar1 * local_48[0] + local_74[2] * local_30) -
              (local_58[1] * *(float *)(param_2 + 0x48) +
              local_58[2] * *(float *)(param_2 + 0x4c) + local_58[3] * *(float *)(param_2 + 0x50)))
              * local_48[3]) / fVar5;
    }
    local_74[0] = local_74[2] * *(float *)(param_1 + 0x60);
    local_74[1] = local_74[2] * *(float *)(param_1 + 100);
    local_74[2] = local_74[2] * *(float *)(param_1 + 0x68);
    fVar3 = fVar5 * *(float *)(param_1 + 0x5c);
    fVar4 = local_7c * *(float *)(iVar7 + 0x18) + *(float *)(param_1 + 0x44) +
            fVar1 * *(float *)(param_1 + 0x50);
    local_18 = local_7c * *pfVar6 + *(float *)(param_1 + 0x3c) + fVar1 * *(float *)(param_1 + 0x48)
               + fVar5 * *(float *)(param_1 + 0x54);
    local_14 = local_7c * *(float *)(iVar7 + 0x14) + *(float *)(param_1 + 0x40) +
               fVar1 * *(float *)(param_1 + 0x4c) + fVar5 * *(float *)(param_1 + 0x58);
    goto LAB_00587dc1;
  case 10:
    if (local_2c <= 0.0) {
      if (0.0 <= local_2c) {
        fVar1 = 0.0;
      }
      else {
        fVar1 = (float)-iVar11 * *pfVar12;
      }
    }
    else {
      fVar1 = (float)local_68 * *pfVar12;
    }
    if (local_48[1] <= 0.0) {
      if (0.0 <= local_48[1]) {
        local_74[2] = 0.0;
      }
      else {
        local_74[2] = (float)local_68 * *(float *)(param_1 + 0x74);
      }
    }
    else {
      local_74[2] = (float)-iVar11 * *(float *)(param_1 + 0x74);
    }
    if (local_34 <= 0.0) {
      if (0.0 <= local_34) {
        fVar3 = 0.0;
      }
      else {
        fVar3 = (float)-iVar11 * *pfVar10;
      }
    }
    else {
      fVar3 = (float)local_68 * *pfVar10;
    }
    if (local_48[3] <= 0.0) {
      if (0.0 <= local_48[3]) {
        fVar4 = 0.0;
      }
      else {
        fVar4 = (float)local_68 * *(float *)(param_2 + 0x74);
      }
    }
    else {
      fVar4 = (float)-iVar11 * *(float *)(param_2 + 0x74);
    }
    fVar2 = 1.0 - local_38 * local_38;
    if (ABS(fVar2) <= 1e-06) {
LAB_00587780:
      fVar2 = 0.0;
    }
    else {
      local_58[1] = local_24 * local_7c + local_58[1];
      local_58[2] = local_58[2] + local_20 * local_7c;
      local_58[3] = local_58[3] + local_1c * local_7c;
      fVar2 = (fVar3 * local_48[3] +
              fVar4 * local_34 +
              local_58[1] * *(float *)(param_1 + 0x54) +
              local_58[2] * *(float *)(param_1 + 0x58) + local_58[3] * *(float *)(param_1 + 0x5c) +
              ((fVar1 * local_48[1] + local_74[2] * local_2c) -
              (local_58[1] * *(float *)(param_2 + 0x54) +
              local_58[2] * *(float *)(param_2 + 0x58) + local_58[3] * *(float *)(param_2 + 0x5c)))
              * local_38) / fVar2;
    }
    goto LAB_0058778a;
  case 0xb:
    if (local_28 <= 0.0) {
      if (0.0 <= local_28) {
        fVar1 = 0.0;
      }
      else {
        fVar1 = (float)-iVar11 * *pfVar12;
      }
    }
    else {
      fVar1 = (float)local_68 * *pfVar12;
    }
    if (local_48[2] <= 0.0) {
      if (0.0 <= local_48[2]) {
        local_74[2] = 0.0;
      }
      else {
        local_74[2] = (float)local_68 * *(float *)(param_1 + 0x74);
      }
    }
    else {
      local_74[2] = (float)-iVar11 * *(float *)(param_1 + 0x74);
    }
    if (local_38 <= 0.0) {
      if (0.0 <= local_38) {
        fVar3 = 0.0;
      }
      else {
        fVar3 = (float)local_68 * *pfVar10;
      }
    }
    else {
      fVar3 = (float)-iVar11 * *pfVar10;
    }
    if (local_48[3] <= 0.0) {
      if (0.0 <= local_48[3]) {
        fVar4 = 0.0;
      }
      else {
        fVar4 = (float)-iVar11 * *(float *)(param_2 + 0x70);
      }
    }
    else {
      fVar4 = (float)local_68 * *(float *)(param_2 + 0x70);
    }
    fVar2 = 1.0 - local_34 * local_34;
    if (ABS(fVar2) <= 1e-06) goto LAB_00587780;
    local_58[1] = local_24 * local_7c + local_58[1];
    local_58[2] = local_58[2] + local_20 * local_7c;
    local_58[3] = local_58[3] + local_1c * local_7c;
    fVar2 = (fVar3 * local_48[3] +
            fVar4 * local_38 +
            local_58[1] * *(float *)(param_1 + 0x54) +
            local_58[2] * *(float *)(param_1 + 0x58) + local_58[3] * *(float *)(param_1 + 0x5c) +
            ((fVar1 * local_48[2] + local_74[2] * local_28) -
            (local_58[1] * *(float *)(param_2 + 0x60) +
            local_58[2] * *(float *)(param_2 + 100) + local_58[3] * *(float *)(param_2 + 0x68))) *
            local_34) / fVar2;
LAB_0058778a:
    local_74[0] = local_74[2] * *(float *)(param_1 + 0x60);
    local_74[1] = local_74[2] * *(float *)(param_1 + 100);
    goto LAB_00587d1a;
  case 0xc:
    if (local_48[3] <= 0.0) {
      if (0.0 <= local_48[3]) {
        fVar1 = 0.0;
      }
      else {
        fVar1 = (float)local_68 * *pfVar12;
      }
    }
    else {
      fVar1 = (float)-iVar11 * *pfVar12;
    }
    if (local_48[0] <= 0.0) {
      if (0.0 <= local_48[0]) {
        fVar2 = 0.0;
      }
      else {
        fVar2 = (float)-iVar11 * *(float *)(param_1 + 0x70);
      }
    }
    else {
      fVar2 = (float)local_68 * *(float *)(param_1 + 0x70);
    }
    if (local_28 <= 0.0) {
      if (0.0 <= local_28) {
        fVar3 = 0.0;
      }
      else {
        fVar3 = (float)local_68 * *(float *)(param_2 + 0x70);
      }
    }
    else {
      fVar3 = (float)-iVar11 * *(float *)(param_2 + 0x70);
    }
    if (local_2c <= 0.0) {
      if (0.0 <= local_2c) {
        fVar4 = 0.0;
      }
      else {
        fVar4 = (float)-iVar11 * *(float *)(param_2 + 0x74);
      }
    }
    else {
      fVar4 = (float)local_68 * *(float *)(param_2 + 0x74);
    }
    local_74[2] = 1.0 - local_30 * local_30;
    if (ABS(local_74[2]) <= 1e-06) {
LAB_00587cfe:
      local_74[2] = 0.0;
    }
    else {
      local_58[1] = local_24 * local_7c + local_58[1];
      local_58[2] = local_58[2] + local_20 * local_7c;
      local_58[3] = local_58[3] + local_1c * local_7c;
      local_74[2] = (fVar3 * local_2c +
                    fVar4 * local_28 +
                    local_58[1] * *(float *)(param_1 + 0x60) +
                    local_58[2] * *(float *)(param_1 + 100) +
                    local_58[3] * *(float *)(param_1 + 0x68) +
                    ((fVar1 * local_48[0] + fVar2 * local_48[3]) -
                    (local_58[2] * *(float *)(param_2 + 0x4c) +
                    local_58[1] * *(float *)(param_2 + 0x48) +
                    local_58[3] * *(float *)(param_2 + 0x50))) * local_30) / local_74[2];
    }
    goto LAB_00587d08;
  case 0xd:
    if (local_38 <= 0.0) {
      if (0.0 <= local_38) {
        fVar1 = 0.0;
      }
      else {
        fVar1 = (float)local_68 * *pfVar12;
      }
    }
    else {
      fVar1 = (float)-iVar11 * *pfVar12;
    }
    if (local_48[1] <= 0.0) {
      if (0.0 <= local_48[1]) {
        fVar2 = 0.0;
      }
      else {
        fVar2 = (float)-iVar11 * *(float *)(param_1 + 0x70);
      }
    }
    else {
      fVar2 = (float)local_68 * *(float *)(param_1 + 0x70);
    }
    if (local_28 <= 0.0) {
      if (0.0 <= local_28) {
        fVar3 = 0.0;
      }
      else {
        fVar3 = (float)-iVar11 * *pfVar10;
      }
    }
    else {
      fVar3 = (float)local_68 * *pfVar10;
    }
    if (local_30 <= 0.0) {
      if (0.0 <= local_30) {
        fVar4 = 0.0;
      }
      else {
        fVar4 = (float)local_68 * *(float *)(param_2 + 0x74);
      }
    }
    else {
      fVar4 = (float)-iVar11 * *(float *)(param_2 + 0x74);
    }
    local_74[2] = 1.0 - local_2c * local_2c;
    if (ABS(local_74[2]) <= 1e-06) goto LAB_00587cfe;
    local_58[1] = local_24 * local_7c + local_58[1];
    local_58[2] = local_58[2] + local_20 * local_7c;
    local_58[3] = local_58[3] + local_1c * local_7c;
    local_74[2] = (fVar3 * local_30 +
                  fVar4 * local_28 +
                  local_58[1] * *(float *)(param_1 + 0x60) +
                  local_58[2] * *(float *)(param_1 + 100) + local_58[3] * *(float *)(param_1 + 0x68)
                  + ((fVar1 * local_48[1] + fVar2 * local_38) -
                    (local_58[1] * *(float *)(param_2 + 0x54) +
                    local_58[2] * *(float *)(param_2 + 0x58) +
                    local_58[3] * *(float *)(param_2 + 0x5c))) * local_2c) / local_74[2];
    goto LAB_00587d08;
  case 0xe:
    if (local_34 <= 0.0) {
      if (0.0 <= local_34) {
        fVar1 = 0.0;
      }
      else {
        fVar1 = (float)local_68 * *pfVar12;
      }
    }
    else {
      fVar1 = (float)-iVar11 * *pfVar12;
    }
    if (local_48[2] <= 0.0) {
      if (0.0 <= local_48[2]) {
        fVar2 = 0.0;
      }
      else {
        fVar2 = (float)-iVar11 * *(float *)(param_1 + 0x70);
      }
    }
    else {
      fVar2 = (float)local_68 * *(float *)(param_1 + 0x70);
    }
    if (local_2c <= 0.0) {
      if (0.0 <= local_2c) {
        fVar3 = 0.0;
      }
      else {
        fVar3 = (float)local_68 * *pfVar10;
      }
    }
    else {
      fVar3 = (float)-iVar11 * *pfVar10;
    }
    if (local_30 <= 0.0) {
      if (0.0 <= local_30) {
        fVar4 = 0.0;
      }
      else {
        fVar4 = (float)-iVar11 * *(float *)(param_2 + 0x70);
      }
    }
    else {
      fVar4 = (float)local_68 * *(float *)(param_2 + 0x70);
    }
    local_74[2] = 1.0 - local_28 * local_28;
    if (ABS(local_74[2]) <= 1e-06) goto LAB_00587cfe;
    local_58[1] = local_24 * local_7c + local_58[1];
    local_58[2] = local_58[2] + local_20 * local_7c;
    local_58[3] = local_58[3] + local_1c * local_7c;
    local_74[2] = (fVar3 * local_30 +
                  fVar4 * local_2c +
                  local_58[1] * *(float *)(param_1 + 0x60) +
                  local_58[2] * *(float *)(param_1 + 100) + local_58[3] * *(float *)(param_1 + 0x68)
                  + ((fVar1 * local_48[2] + fVar2 * local_34) -
                    (local_58[1] * *(float *)(param_2 + 0x60) +
                    local_58[2] * *(float *)(param_2 + 100) +
                    local_58[3] * *(float *)(param_2 + 0x68))) * local_28) / local_74[2];
LAB_00587d08:
    local_74[0] = local_74[2] * *(float *)(param_1 + 0x60);
    local_74[1] = local_74[2] * *(float *)(param_1 + 100);
LAB_00587d1a:
    local_74[2] = local_74[2] * *(float *)(param_1 + 0x68);
    fVar3 = fVar2 * *(float *)(param_1 + 0x5c);
    fVar4 = local_7c * *(float *)(iVar7 + 0x18) + *(float *)(param_1 + 0x44) +
            fVar1 * *(float *)(param_1 + 0x50);
    local_18 = local_7c * *pfVar6 + *(float *)(param_1 + 0x3c) + fVar1 * *(float *)(param_1 + 0x48)
               + fVar2 * *(float *)(param_1 + 0x54);
    local_14 = local_7c * *(float *)(iVar7 + 0x14) + *(float *)(param_1 + 0x40) +
               fVar1 * *(float *)(param_1 + 0x4c) + fVar2 * *(float *)(param_1 + 0x58);
LAB_00587dc1:
    local_74[1] = local_14 + local_74[1];
    *param_4 = local_18 + local_74[0];
    local_74[2] = fVar4 + fVar3 + local_74[2];
    goto LAB_00587dff;
  default:
    goto switchD_0058683e_default;
  }
  *param_4 = local_74[0];
LAB_00587dff:
  param_4[1] = local_74[1];
  param_4[2] = local_74[2];
switchD_0058683e_default:
  return 1;
}


