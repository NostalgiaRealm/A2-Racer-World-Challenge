
/* ==== FUN_0058b300 @ 0058b300 ==== 
 * signature: undefined FUN_0058b300(void)
 * body: 0058b300-0058e93f
 */

undefined4 __thiscall FUN_0058b300(int param_1,int param_2,float *param_3,float *param_4)

{
  float *pfVar1;
  int *piVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int iVar13;
  int iVar14;
  float fVar15;
  float *pfVar16;
  float *pfVar17;
  float fVar18;
  float *pfVar19;
  float *pfVar20;
  float *pfVar21;
  float local_a0 [3];
  int local_94;
  float local_90;
  int local_8c;
  float *local_88;
  float local_84 [3];
  float *local_78;
  float local_74;
  float local_70;
  float local_6c [3];
  int *local_60;
  float local_5c [4];
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float *local_38;
  float local_34;
  float local_30;
  float *local_2c;
  float *local_28;
  float *local_24;
  float *local_20;
  float *local_1c;
  float *local_18;
  float local_14;
  float local_10;
  float local_c;
  float *local_8;
  float *local_4;
  
  pfVar21 = (float *)(param_1 + 0x6c);
  local_38 = pfVar21;
  pfVar19 = (float *)(param_2 + 0x6c);
  local_30 = *(float *)(param_2 + 0x44) - *(float *)(param_1 + 0x44);
  local_28 = pfVar19;
  pfVar17 = (float *)(param_1 + 0x3c);
  pfVar1 = (float *)(param_1 + 0x48);
  local_34 = *(float *)(param_2 + 0x40) - *(float *)(param_1 + 0x40);
  piVar2 = (int *)(param_1 + 0x78);
  local_60 = (int *)(param_2 + 0x78);
  local_70 = *(float *)(param_2 + 0x3c) - *pfVar17;
  local_6c[0] = local_34;
  local_6c[1] = local_30;
  iVar13 = *local_60;
  iVar14 = *piVar2;
  local_c = *(float *)(iVar13 + 0x18) - *(float *)(iVar14 + 0x18);
  local_1c = (float *)(param_2 + 0x48);
  local_6c[2] = *(float *)(iVar13 + 0x14) - *(float *)(iVar14 + 0x14);
  local_8c = 0;
  local_94 = 0;
  local_14 = *(float *)(iVar13 + 0x10) - *(float *)(iVar14 + 0x10);
  local_10 = local_6c[2];
  local_74 = *(float *)(*piVar2 + 4);
  local_18 = (float *)(param_2 + 0x4c);
  local_4 = (float *)(param_2 + 0x50);
  pfVar3 = (float *)(param_2 + 0x54);
  local_5c[0] = *local_1c * *pfVar1 +
                *(float *)(param_1 + 0x50) * *(float *)(param_2 + 0x50) +
                *(float *)(param_1 + 0x4c) * *(float *)(param_2 + 0x4c);
  local_5c[1] = *pfVar3 * *pfVar1 +
                *(float *)(param_2 + 0x5c) * *(float *)(param_1 + 0x50) +
                *(float *)(param_2 + 0x58) * *(float *)(param_1 + 0x4c);
  pfVar20 = (float *)(param_2 + 0x60);
  local_5c[2] = *pfVar1 * *pfVar20 +
                *(float *)(param_2 + 0x68) * *(float *)(param_1 + 0x50) +
                *(float *)(param_2 + 100) * *(float *)(param_1 + 0x4c);
  local_84[0] = local_34 * *(float *)(param_1 + 0x4c) +
                local_30 * *(float *)(param_1 + 0x50) + local_70 * *pfVar1;
  local_a0[0] = (local_6c[2] * *(float *)(param_1 + 0x4c) +
                local_c * *(float *)(param_1 + 0x50) + local_14 * *pfVar1) * local_74 + local_84[0];
  local_20 = (float *)(param_2 + 0x70);
  local_24 = (float *)(param_2 + 0x74);
  fVar4 = ABS(local_5c[0] * *pfVar19) + ABS(local_5c[2] * *local_24) + ABS(local_5c[1] * *local_20)
          + ABS(*pfVar21);
  if (local_84[0] <= fVar4) {
    fVar4 = -fVar4;
    fVar5 = 0.0;
    if (local_84[0] < fVar4) {
      if (local_a0[0] < fVar4) {
        return 0;
      }
      fVar4 = ((fVar4 - local_84[0]) * local_74) / (local_a0[0] - local_84[0]);
      fVar5 = 0.0;
      if (0.0 < fVar4) {
        local_8c = 1;
        local_94 = -1;
        fVar5 = fVar4;
        goto LAB_0058b5b6;
      }
    }
  }
  else {
    if (fVar4 < local_a0[0]) {
      return 0;
    }
    fVar4 = ((fVar4 - local_84[0]) * local_74) / (local_a0[0] - local_84[0]);
    fVar5 = 0.0;
    if (0.0 < fVar4) {
      local_94 = 1;
      local_8c = 1;
      fVar5 = fVar4;
LAB_0058b5b6:
      local_8c = 1;
    }
  }
  local_78 = (float *)(param_1 + 0x70);
  local_5c[3] = *local_1c * *(float *)(param_1 + 0x54) +
                *(float *)(param_1 + 0x58) * *local_18 + *(float *)(param_1 + 0x5c) * *local_4;
  local_4c = *pfVar3 * *(float *)(param_1 + 0x54) +
             *(float *)(param_2 + 0x58) * *(float *)(param_1 + 0x58) +
             *(float *)(param_2 + 0x5c) * *(float *)(param_1 + 0x5c);
  local_48 = *pfVar20 * *(float *)(param_1 + 0x54) +
             *(float *)(param_2 + 100) * *(float *)(param_1 + 0x58) +
             *(float *)(param_2 + 0x68) * *(float *)(param_1 + 0x5c);
  local_84[1] = local_70 * *(float *)(param_1 + 0x54) +
                local_30 * *(float *)(param_1 + 0x5c) + local_34 * *(float *)(param_1 + 0x58);
  local_a0[1] = (local_14 * *(float *)(param_1 + 0x54) +
                local_c * *(float *)(param_1 + 0x5c) + local_6c[2] * *(float *)(param_1 + 0x58)) *
                local_74 + local_84[1];
  fVar4 = ABS(local_5c[3] * *pfVar19) + ABS(local_48 * *local_24) + ABS(local_4c * *local_20) +
          ABS(*local_78);
  if (local_84[0] <= fVar4) {
    fVar4 = -fVar4;
    if (local_84[0] < fVar4) {
      if (local_a0[0] < fVar4) {
        return 0;
      }
      fVar4 = ((fVar4 - local_84[0]) * local_74) / (local_a0[0] - local_84[0]);
      if (fVar5 < fVar4) {
        local_8c = 2;
        local_94 = -1;
        fVar5 = fVar4;
        goto LAB_0058b78f;
      }
    }
  }
  else {
    if (fVar4 < local_a0[0]) {
      return 0;
    }
    fVar4 = ((fVar4 - local_84[0]) * local_74) / (local_a0[0] - local_84[0]);
    if (fVar5 < fVar4) {
      local_8c = 2;
      local_94 = 1;
      fVar5 = fVar4;
LAB_0058b78f:
      local_8c = 2;
    }
  }
  local_8 = (float *)(param_1 + 0x74);
  local_44 = *(float *)(param_1 + 0x60) * *local_1c +
             *(float *)(param_1 + 100) * *local_18 + *(float *)(param_1 + 0x68) * *local_4;
  local_40 = *pfVar3 * *(float *)(param_1 + 0x60) +
             *(float *)(param_2 + 0x58) * *(float *)(param_1 + 100) +
             *(float *)(param_2 + 0x5c) * *(float *)(param_1 + 0x68);
  local_3c = *pfVar20 * *(float *)(param_1 + 0x60) +
             *(float *)(param_2 + 100) * *(float *)(param_1 + 100) +
             *(float *)(param_2 + 0x68) * *(float *)(param_1 + 0x68);
  local_84[2] = local_70 * *(float *)(param_1 + 0x60) +
                local_30 * *(float *)(param_1 + 0x68) + local_34 * *(float *)(param_1 + 100);
  local_a0[2] = (local_14 * *(float *)(param_1 + 0x60) +
                local_c * *(float *)(param_1 + 0x68) + local_6c[2] * *(float *)(param_1 + 100)) *
                local_74 + local_84[2];
  local_90 = ABS(local_40 * *local_20);
  local_90 = ABS(local_44 * *pfVar19) + ABS(local_3c * *local_24) + ABS(local_40 * *local_20) +
             ABS(*local_8);
  if (local_84[0] <= local_90) {
    local_90 = -local_90;
    if (local_84[0] < local_90) {
      if (local_a0[0] < local_90) {
        return 0;
      }
      fVar4 = ((local_90 - local_84[0]) * local_74) / (local_a0[0] - local_84[0]);
      if (fVar5 < fVar4) {
        local_8c = 3;
        local_94 = -1;
        fVar5 = fVar4;
        goto LAB_0058b96b;
      }
    }
  }
  else {
    if (local_90 < local_a0[0]) {
      return 0;
    }
    fVar4 = ((local_90 - local_84[0]) * local_74) / (local_a0[0] - local_84[0]);
    if (fVar5 < fVar4) {
      local_8c = 3;
      local_94 = 1;
      fVar5 = fVar4;
LAB_0058b96b:
      local_8c = 3;
    }
  }
  local_90 = ABS(*pfVar19) +
             ABS(local_5c[0] * *pfVar21) + ABS(local_44 * *local_8) + ABS(local_5c[3] * *local_78);
  fVar4 = local_70 * *local_1c + local_34 * *local_18 + local_30 * *local_4;
  fVar8 = (local_14 * *local_1c + local_6c[2] * *local_18 + local_c * *local_4) * local_74 + fVar4;
  if (fVar4 <= local_90) {
    local_90 = -local_90;
    if (fVar4 < local_90) {
      if (fVar8 < local_90) {
        return 0;
      }
      fVar4 = ((local_90 - fVar4) * local_74) / (fVar8 - fVar4);
      if (fVar5 < fVar4) {
        local_8c = 4;
        local_94 = -1;
        fVar5 = fVar4;
        goto LAB_0058baec;
      }
    }
  }
  else {
    if (local_90 < fVar8) {
      return 0;
    }
    fVar4 = ((local_90 - fVar4) * local_74) / (fVar8 - fVar4);
    if (fVar5 < fVar4) {
      local_8c = 4;
      local_94 = 1;
      fVar5 = fVar4;
LAB_0058baec:
      local_8c = 4;
    }
  }
  local_90 = ABS(*local_20) +
             ABS(local_5c[1] * *pfVar21) + ABS(local_40 * *local_8) + ABS(local_4c * *local_78);
  fVar4 = local_70 * *pfVar3 +
          local_30 * *(float *)(param_2 + 0x5c) + local_34 * *(float *)(param_2 + 0x58);
  fVar8 = (local_14 * *pfVar3 +
          local_c * *(float *)(param_2 + 0x5c) + local_6c[2] * *(float *)(param_2 + 0x58)) *
          local_74 + fVar4;
  if (fVar4 <= local_90) {
    local_90 = -local_90;
    if (fVar4 < local_90) {
      if (fVar8 < local_90) {
        return 0;
      }
      fVar4 = ((local_90 - fVar4) * local_74) / (fVar8 - fVar4);
      if (fVar5 < fVar4) {
        local_8c = 5;
        local_94 = -1;
        fVar5 = fVar4;
        goto LAB_0058bc47;
      }
    }
  }
  else {
    if (local_90 < fVar8) {
      return 0;
    }
    fVar4 = ((local_90 - fVar4) * local_74) / (fVar8 - fVar4);
    if (fVar5 < fVar4) {
      local_8c = 5;
      local_94 = 1;
      fVar5 = fVar4;
LAB_0058bc47:
      local_8c = 5;
    }
  }
  local_90 = ABS(*local_24) +
             ABS(local_5c[2] * *pfVar21) + ABS(local_3c * *local_8) + ABS(local_48 * *local_78);
  fVar4 = local_70 * *pfVar20 +
          local_30 * *(float *)(param_2 + 0x68) + local_34 * *(float *)(param_2 + 100);
  fVar8 = (local_14 * *pfVar20 +
          local_c * *(float *)(param_2 + 0x68) + local_6c[2] * *(float *)(param_2 + 100)) * local_74
          + fVar4;
  if (fVar4 <= local_90) {
    local_90 = -local_90;
    if (fVar4 < local_90) {
      if (fVar8 < local_90) {
        return 0;
      }
      fVar4 = ((local_90 - fVar4) * local_74) / (fVar8 - fVar4);
      if (fVar5 < fVar4) {
        local_8c = 6;
        local_94 = -1;
        fVar5 = fVar4;
        goto LAB_0058bda7;
      }
    }
  }
  else {
    if (local_90 < fVar8) {
      return 0;
    }
    fVar4 = ((local_90 - fVar4) * local_74) / (fVar8 - fVar4);
    if (fVar5 < fVar4) {
      local_8c = 6;
      local_94 = 1;
      fVar5 = fVar4;
LAB_0058bda7:
      local_8c = 6;
    }
  }
  local_90 = ABS(local_5c[2] * *local_20) + ABS(local_5c[1] * *local_24) +
             ABS(local_44 * *local_78) + ABS(local_5c[3] * *local_8);
  fVar4 = local_84[2] * local_5c[3] - local_44 * local_84[1];
  fVar8 = local_a0[2] * local_5c[3] - local_44 * local_a0[1];
  if (fVar4 <= local_90) {
    local_90 = -local_90;
    if (fVar4 < local_90) {
      if (fVar8 < local_90) {
        return 0;
      }
      fVar4 = ((local_90 - fVar4) * local_74) / (fVar8 - fVar4);
      if (fVar5 < fVar4) {
        local_8c = 7;
        local_94 = -1;
        fVar5 = fVar4;
        goto LAB_0058beef;
      }
    }
  }
  else {
    if (local_90 < fVar8) {
      return 0;
    }
    fVar4 = ((local_90 - fVar4) * local_74) / (fVar8 - fVar4);
    if (fVar5 < fVar4) {
      local_8c = 7;
      local_94 = 1;
      fVar5 = fVar4;
LAB_0058beef:
      local_8c = 7;
    }
  }
  local_90 = ABS(local_5c[2] * *pfVar19) + ABS(local_5c[0] * *local_24) +
             ABS(local_40 * *local_78) + ABS(local_4c * *local_8);
  fVar4 = local_84[2] * local_4c - local_40 * local_84[1];
  fVar8 = local_a0[2] * local_4c - local_40 * local_a0[1];
  if (fVar4 <= local_90) {
    local_90 = -local_90;
    if (fVar4 < local_90) {
      if (fVar8 < local_90) {
        return 0;
      }
      fVar4 = ((local_90 - fVar4) * local_74) / (fVar8 - fVar4);
      if (fVar5 < fVar4) {
        local_8c = 8;
        local_94 = -1;
        fVar5 = fVar4;
        goto LAB_0058c037;
      }
    }
  }
  else {
    if (local_90 < fVar8) {
      return 0;
    }
    fVar4 = ((local_90 - fVar4) * local_74) / (fVar8 - fVar4);
    if (fVar5 < fVar4) {
      local_8c = 8;
      local_94 = 1;
      fVar5 = fVar4;
LAB_0058c037:
      local_8c = 8;
    }
  }
  local_90 = ABS(local_5c[1] * *pfVar19) + ABS(local_5c[0] * *local_20) +
             ABS(local_3c * *local_78) + ABS(local_48 * *local_8);
  fVar4 = local_84[2] * local_48 - local_3c * local_84[1];
  fVar8 = local_a0[2] * local_48 - local_3c * local_a0[1];
  if (fVar4 <= local_90) {
    local_90 = -local_90;
    if (fVar4 < local_90) {
      if (fVar8 < local_90) {
        return 0;
      }
      fVar4 = ((local_90 - fVar4) * local_74) / (fVar8 - fVar4);
      if (fVar5 < fVar4) {
        local_8c = 9;
        local_94 = -1;
        fVar5 = fVar4;
        goto LAB_0058c188;
      }
    }
  }
  else {
    if (local_90 < fVar8) {
      return 0;
    }
    fVar4 = ((local_90 - fVar4) * local_74) / (fVar8 - fVar4);
    if (fVar5 < fVar4) {
      local_8c = 9;
      local_94 = 1;
      fVar5 = fVar4;
LAB_0058c188:
      local_8c = 9;
    }
  }
  local_90 = ABS(local_48 * *local_20) + ABS(local_4c * *local_24) +
             ABS(local_44 * *pfVar21) + ABS(local_5c[0] * *local_8);
  fVar4 = local_44 * local_84[0] - local_84[2] * local_5c[0];
  fVar8 = local_44 * local_a0[0] - local_a0[2] * local_5c[0];
  if (fVar4 <= local_90) {
    local_90 = -local_90;
    if (fVar4 < local_90) {
      if (fVar8 < local_90) {
        return 0;
      }
      fVar4 = ((local_90 - fVar4) * local_74) / (fVar8 - fVar4);
      if (fVar5 < fVar4) {
        local_8c = 10;
        local_94 = -1;
        fVar5 = fVar4;
        goto LAB_0058c2d3;
      }
    }
  }
  else {
    if (local_90 < fVar8) {
      return 0;
    }
    fVar4 = ((local_90 - fVar4) * local_74) / (fVar8 - fVar4);
    if (fVar5 < fVar4) {
      local_8c = 10;
      local_94 = 1;
      fVar5 = fVar4;
LAB_0058c2d3:
      local_8c = 10;
    }
  }
  local_90 = ABS(local_48 * *pfVar19) + ABS(local_5c[3] * *local_24) +
             ABS(local_40 * *pfVar21) + ABS(local_5c[1] * *local_8);
  fVar4 = local_40 * local_84[0] - local_84[2] * local_5c[1];
  fVar8 = local_40 * local_a0[0] - local_a0[2] * local_5c[1];
  if (fVar4 <= local_90) {
    local_90 = -local_90;
    if (fVar4 < local_90) {
      if (fVar8 < local_90) {
        return 0;
      }
      fVar4 = ((local_90 - fVar4) * local_74) / (fVar8 - fVar4);
      if (fVar5 < fVar4) {
        local_8c = 0xb;
        local_94 = -1;
        fVar5 = fVar4;
        goto LAB_0058c41e;
      }
    }
  }
  else {
    if (local_90 < fVar8) {
      return 0;
    }
    fVar4 = ((local_90 - fVar4) * local_74) / (fVar8 - fVar4);
    if (fVar5 < fVar4) {
      local_8c = 0xb;
      local_94 = 1;
      fVar5 = fVar4;
LAB_0058c41e:
      local_8c = 0xb;
    }
  }
  local_90 = ABS(local_4c * *pfVar19) + ABS(local_5c[3] * *local_20) +
             ABS(local_3c * *pfVar21) + ABS(local_5c[2] * *local_8);
  fVar4 = local_3c * local_84[0] - local_84[2] * local_5c[2];
  fVar8 = local_3c * local_a0[0] - local_a0[2] * local_5c[2];
  if (fVar4 <= local_90) {
    local_90 = -local_90;
    if (fVar4 < local_90) {
      if (fVar8 < local_90) {
        return 0;
      }
      fVar4 = ((local_90 - fVar4) * local_74) / (fVar8 - fVar4);
      if (fVar5 < fVar4) {
        local_8c = 0xc;
        local_94 = -1;
        fVar5 = fVar4;
        goto LAB_0058c56b;
      }
    }
  }
  else {
    if (local_90 < fVar8) {
      return 0;
    }
    fVar4 = ((local_90 - fVar4) * local_74) / (fVar8 - fVar4);
    if (fVar5 < fVar4) {
      local_8c = 0xc;
      local_94 = 1;
      fVar5 = fVar4;
LAB_0058c56b:
      local_8c = 0xc;
    }
  }
  local_90 = ABS(local_3c * *local_20) + ABS(local_40 * *local_24) +
             ABS(local_5c[3] * *pfVar21) + ABS(local_5c[0] * *local_78);
  fVar4 = local_84[1] * local_5c[0] - local_5c[3] * local_84[0];
  fVar8 = local_a0[1] * local_5c[0] - local_5c[3] * local_a0[0];
  if (fVar4 <= local_90) {
    local_90 = -local_90;
    if (fVar4 < local_90) {
      if (fVar8 < local_90) {
        return 0;
      }
      fVar4 = ((local_90 - fVar4) * local_74) / (fVar8 - fVar4);
      if (fVar5 < fVar4) {
        local_8c = 0xd;
        local_94 = -1;
        fVar5 = fVar4;
        goto LAB_0058c6bd;
      }
    }
  }
  else {
    if (local_90 < fVar8) {
      return 0;
    }
    fVar4 = ((local_90 - fVar4) * local_74) / (fVar8 - fVar4);
    if (fVar5 < fVar4) {
      local_8c = 0xd;
      local_94 = 1;
      fVar5 = fVar4;
LAB_0058c6bd:
      local_8c = 0xd;
    }
  }
  local_90 = ABS(local_3c * *pfVar19) + ABS(local_44 * *local_24) +
             ABS(local_4c * *pfVar21) + ABS(local_5c[1] * *local_78);
  fVar4 = local_84[1] * local_5c[1] - local_4c * local_84[0];
  fVar8 = local_a0[1] * local_5c[1] - local_4c * local_a0[0];
  if (fVar4 <= local_90) {
    local_90 = -local_90;
    if (fVar4 < local_90) {
      if (fVar8 < local_90) {
        return 0;
      }
      fVar4 = ((local_90 - fVar4) * local_74) / (fVar8 - fVar4);
      if (fVar5 < fVar4) {
        local_8c = 0xe;
        local_94 = -1;
        fVar5 = fVar4;
        goto LAB_0058c80b;
      }
    }
  }
  else {
    if (local_90 < fVar8) {
      return 0;
    }
    fVar4 = ((local_90 - fVar4) * local_74) / (fVar8 - fVar4);
    if (fVar5 < fVar4) {
      local_8c = 0xe;
      local_94 = 1;
      fVar5 = fVar4;
LAB_0058c80b:
      local_8c = 0xe;
    }
  }
  local_90 = ABS(local_40 * *pfVar19) + ABS(local_44 * *local_20) +
             ABS(local_48 * *pfVar21) + ABS(local_5c[2] * *local_78);
  fVar4 = local_84[1] * local_5c[2] - local_48 * local_84[0];
  fVar8 = local_a0[1] * local_5c[2] - local_48 * local_a0[0];
  if (fVar4 <= local_90) {
    local_90 = -local_90;
    if (fVar4 < local_90) {
      if (fVar8 < local_90) {
        return 0;
      }
      fVar4 = ((local_90 - fVar4) * local_74) / (fVar8 - fVar4);
      if (fVar5 < fVar4) {
        local_8c = 0xf;
        local_94 = -1;
        fVar5 = fVar4;
        goto LAB_0058c956;
      }
    }
  }
  else {
    if (local_90 < fVar8) {
      return 0;
    }
    fVar4 = ((local_90 - fVar4) * local_74) / (fVar8 - fVar4);
    if (fVar5 < fVar4) {
      local_8c = 0xf;
      local_94 = 1;
      fVar5 = fVar4;
LAB_0058c956:
      local_8c = 0xf;
    }
  }
  iVar14 = local_94;
  *param_3 = fVar5;
  iVar13 = *piVar2;
  local_2c = (float *)(*local_60 + 0x10);
  pfVar16 = (float *)(iVar13 + 0x10);
  switch(local_8c + -1) {
  case 0:
  case 1:
  case 2:
    pfVar21 = local_5c + (local_8c + -1) * 3;
    pfVar17 = local_a0;
    local_88 = (float *)0x3;
    do {
      if (*pfVar21 <= 0.0) {
        if (0.0 <= *pfVar21) {
          *pfVar17 = 0.0;
        }
        else {
          *pfVar17 = (float)local_94 * *(float *)(((int)pfVar19 - (int)local_a0) + (int)pfVar17);
        }
      }
      else {
        local_60 = (int *)-iVar14;
        *pfVar17 = (float)-iVar14 * *(float *)(((int)pfVar19 - (int)local_a0) + (int)pfVar17);
      }
      pfVar21 = pfVar21 + 1;
      pfVar17 = pfVar17 + 1;
      local_88 = (float *)((int)local_88 + -1);
    } while (local_88 != (float *)0x0);
    fVar4 = *(float *)(param_2 + 100);
    fVar5 = *(float *)(param_2 + 0x58);
    fVar8 = *local_18;
    fVar7 = *param_3;
    fVar9 = local_2c[1];
    fVar6 = *(float *)(param_2 + 0x40);
    fVar18 = local_a0[2] * *(float *)(param_2 + 0x68) +
             local_a0[1] * *(float *)(param_2 + 0x5c) +
             fVar7 * local_2c[2] + *(float *)(param_2 + 0x44) + local_a0[0] * *local_4;
    *param_4 = fVar7 * *local_2c + *(float *)(param_2 + 0x3c) + local_a0[0] * *local_1c +
               local_a0[1] * *pfVar3 + local_a0[2] * *pfVar20;
    param_4[1] = local_a0[2] * fVar4 +
                 local_a0[1] * fVar5 + fVar7 * fVar9 + fVar6 + local_a0[0] * fVar8;
    break;
  case 3:
  case 4:
  case 5:
    local_88 = local_6c + local_8c;
    pfVar19 = local_84;
    local_6c[2] = 4.2039e-45;
    do {
      if (*local_88 <= 0.0) {
        if (0.0 <= *local_88) {
          *pfVar19 = 0.0;
        }
        else {
          *pfVar19 = (float)-local_94 * *(float *)((int)pfVar19 + ((int)pfVar21 - (int)local_84));
        }
      }
      else {
        *pfVar19 = (float)local_94 * *(float *)((int)pfVar19 + ((int)pfVar21 - (int)local_84));
      }
      local_88 = local_88 + 3;
      pfVar19 = pfVar19 + 1;
      local_6c[2] = (float)((int)local_6c[2] + -1);
    } while (local_6c[2] != 0.0);
    fVar4 = *(float *)(param_1 + 0x68);
    fVar5 = *(float *)(param_1 + 100);
    fVar8 = *(float *)(param_1 + 0x5c);
    fVar9 = *(float *)(param_1 + 0x58);
    fVar6 = *(float *)(param_1 + 0x50);
    fVar7 = *(float *)(param_1 + 0x4c);
    fVar15 = *param_3;
    fVar10 = *(float *)(iVar13 + 0x18);
    fVar11 = *(float *)(iVar13 + 0x14);
    fVar12 = *(float *)(param_1 + 0x44);
    fVar18 = *(float *)(param_1 + 0x40);
    *param_4 = fVar15 * *pfVar16 + *pfVar17 + local_84[0] * *pfVar1 +
               local_84[1] * *(float *)(param_1 + 0x54) + local_84[2] * *(float *)(param_1 + 0x60);
    param_4[1] = local_84[2] * fVar5 +
                 local_84[1] * fVar9 + fVar15 * fVar11 + fVar18 + local_84[0] * fVar7;
    param_4[2] = local_84[2] * fVar4 +
                 local_84[1] * fVar8 + fVar15 * fVar10 + fVar12 + local_84[0] * fVar6;
    return 1;
  case 6:
    if (local_44 <= 0.0) {
      if (0.0 <= local_44) {
        fVar4 = 0.0;
      }
      else {
        fVar4 = (float)local_94 * *local_78;
      }
    }
    else {
      fVar4 = (float)-local_94 * *local_78;
    }
    if (local_5c[3] <= 0.0) {
      if (0.0 <= local_5c[3]) {
        fVar5 = 0.0;
      }
      else {
        fVar5 = (float)-local_94 * *local_8;
      }
    }
    else {
      fVar5 = (float)local_94 * *local_8;
    }
    if (local_5c[2] <= 0.0) {
      if (0.0 <= local_5c[2]) {
        fVar8 = 0.0;
      }
      else {
        fVar8 = (float)local_94 * *local_20;
      }
    }
    else {
      fVar8 = (float)-local_94 * *local_20;
    }
    if (local_5c[1] <= 0.0) {
      if (0.0 <= local_5c[1]) {
        fVar9 = 0.0;
      }
      else {
        fVar9 = (float)-local_94 * *local_24;
      }
    }
    else {
      fVar9 = (float)local_94 * *local_24;
    }
    local_84[0] = 1.0 - local_5c[0] * local_5c[0];
    if (ABS(local_84[0]) <= 1e-06) {
      local_84[0] = 0.0;
    }
    else {
      fVar6 = *param_3;
      local_70 = fVar6 * local_14 + local_70;
      local_34 = local_34 + local_6c[2] * fVar6;
      local_30 = fVar6 * local_c + local_30;
      local_84[0] = (fVar8 * local_5c[1] +
                     fVar9 * local_5c[2] +
                     ((fVar4 * local_5c[3] + fVar5 * local_44) -
                     (local_34 * *local_18 + local_30 * *local_4 + local_70 * *local_1c)) *
                     local_5c[0] +
                    local_34 * *(float *)(param_1 + 0x4c) +
                    local_70 * *pfVar1 + local_30 * *(float *)(param_1 + 0x50)) / local_84[0];
    }
    fVar8 = *(float *)(param_1 + 100);
    fVar9 = *(float *)(param_1 + 0x58);
    fVar6 = *(float *)(param_1 + 0x4c);
    fVar7 = *param_3;
    fVar10 = *(float *)(iVar13 + 0x14);
    fVar11 = *(float *)(param_1 + 0x40);
    fVar18 = fVar5 * *(float *)(param_1 + 0x68) +
             fVar4 * *(float *)(param_1 + 0x5c) +
             fVar7 * *(float *)(iVar13 + 0x18) + *(float *)(param_1 + 0x44) +
             local_84[0] * *(float *)(param_1 + 0x50);
    *param_4 = fVar4 * *(float *)(param_1 + 0x54) +
               fVar7 * *pfVar16 + *pfVar17 + local_84[0] * *pfVar1 +
               fVar5 * *(float *)(param_1 + 0x60);
    param_4[1] = fVar5 * fVar8 + fVar4 * fVar9 + fVar7 * fVar10 + fVar11 + local_84[0] * fVar6;
    break;
  case 7:
    if (local_40 <= 0.0) {
      if (0.0 <= local_40) {
        fVar4 = 0.0;
      }
      else {
        fVar4 = (float)local_94 * *local_78;
      }
    }
    else {
      fVar4 = (float)-local_94 * *local_78;
    }
    if (local_4c <= 0.0) {
      if (0.0 <= local_4c) {
        fVar5 = 0.0;
      }
      else {
        fVar5 = (float)-local_94 * *local_8;
      }
    }
    else {
      fVar5 = (float)local_94 * *local_8;
    }
    if (local_5c[2] <= 0.0) {
      if (0.0 <= local_5c[2]) {
        fVar8 = 0.0;
      }
      else {
        fVar8 = (float)-local_94 * *pfVar19;
      }
    }
    else {
      fVar8 = (float)local_94 * *pfVar19;
    }
    if (local_5c[0] <= 0.0) {
      if (0.0 <= local_5c[0]) {
        fVar9 = 0.0;
      }
      else {
        fVar9 = (float)local_94 * *local_24;
      }
    }
    else {
      fVar9 = (float)-local_94 * *local_24;
    }
    local_84[0] = 1.0 - local_5c[1] * local_5c[1];
    if (ABS(local_84[0]) <= 1e-06) {
      local_84[0] = 0.0;
    }
    else {
      fVar6 = *param_3;
      local_70 = fVar6 * local_14 + local_70;
      local_34 = local_34 + local_6c[2] * fVar6;
      local_30 = fVar6 * local_c + local_30;
      local_84[0] = (fVar8 * local_5c[0] +
                     fVar9 * local_5c[2] +
                     ((fVar4 * local_4c + fVar5 * local_40) -
                     (local_70 * *pfVar3 +
                     local_34 * *(float *)(param_2 + 0x58) + local_30 * *(float *)(param_2 + 0x5c)))
                     * local_5c[1] +
                    local_34 * *(float *)(param_1 + 0x4c) +
                    local_70 * *pfVar1 + local_30 * *(float *)(param_1 + 0x50)) / local_84[0];
    }
    fVar8 = *(float *)(param_1 + 100);
    fVar9 = *(float *)(param_1 + 0x58);
    fVar6 = *(float *)(param_1 + 0x4c);
    fVar7 = *param_3;
    fVar10 = *(float *)(iVar13 + 0x14);
    fVar11 = *(float *)(param_1 + 0x40);
    fVar18 = fVar5 * *(float *)(param_1 + 0x68) +
             fVar4 * *(float *)(param_1 + 0x5c) +
             fVar7 * *(float *)(iVar13 + 0x18) + *(float *)(param_1 + 0x44) +
             local_84[0] * *(float *)(param_1 + 0x50);
    *param_4 = fVar4 * *(float *)(param_1 + 0x54) +
               fVar7 * *pfVar16 + *pfVar17 + local_84[0] * *pfVar1 +
               fVar5 * *(float *)(param_1 + 0x60);
    param_4[1] = fVar5 * fVar8 + fVar4 * fVar9 + fVar7 * fVar10 + fVar11 + local_84[0] * fVar6;
    break;
  case 8:
    if (local_3c <= 0.0) {
      if (0.0 <= local_3c) {
        fVar4 = 0.0;
      }
      else {
        fVar4 = (float)local_94 * *local_78;
      }
    }
    else {
      fVar4 = (float)-local_94 * *local_78;
    }
    if (local_48 <= 0.0) {
      if (0.0 <= local_48) {
        fVar5 = 0.0;
      }
      else {
        fVar5 = (float)-local_94 * *local_8;
      }
    }
    else {
      fVar5 = (float)local_94 * *local_8;
    }
    if (local_5c[1] <= 0.0) {
      if (0.0 <= local_5c[1]) {
        fVar8 = 0.0;
      }
      else {
        fVar8 = (float)local_94 * *pfVar19;
      }
    }
    else {
      fVar8 = (float)-local_94 * *pfVar19;
    }
    if (local_5c[0] <= 0.0) {
      if (0.0 <= local_5c[0]) {
        fVar9 = 0.0;
      }
      else {
        fVar9 = (float)-local_94 * *local_20;
      }
    }
    else {
      fVar9 = (float)local_94 * *local_20;
    }
    local_84[0] = 1.0 - local_5c[2] * local_5c[2];
    if (ABS(local_84[0]) <= 1e-06) {
      local_84[0] = 0.0;
    }
    else {
      fVar6 = *param_3;
      local_70 = fVar6 * local_14 + local_70;
      local_34 = local_34 + local_6c[2] * fVar6;
      local_30 = fVar6 * local_c + local_30;
      local_84[0] = (fVar8 * local_5c[0] +
                     fVar9 * local_5c[1] +
                     ((fVar4 * local_48 + fVar5 * local_3c) -
                     (local_70 * *pfVar20 +
                     local_34 * *(float *)(param_2 + 100) + local_30 * *(float *)(param_2 + 0x68)))
                     * local_5c[2] +
                    local_34 * *(float *)(param_1 + 0x4c) +
                    local_30 * *(float *)(param_1 + 0x50) + local_70 * *pfVar1) / local_84[0];
    }
    fVar8 = *(float *)(param_1 + 100);
    fVar9 = *(float *)(param_1 + 0x58);
    fVar6 = *(float *)(param_1 + 0x4c);
    fVar7 = *param_3;
    fVar10 = *(float *)(iVar13 + 0x14);
    fVar11 = *(float *)(param_1 + 0x40);
    fVar18 = fVar5 * *(float *)(param_1 + 0x68) +
             fVar4 * *(float *)(param_1 + 0x5c) +
             fVar7 * *(float *)(iVar13 + 0x18) + *(float *)(param_1 + 0x44) +
             local_84[0] * *(float *)(param_1 + 0x50);
    *param_4 = fVar4 * *(float *)(param_1 + 0x54) +
               fVar7 * *pfVar16 + *pfVar17 + local_84[0] * *pfVar1 +
               fVar5 * *(float *)(param_1 + 0x60);
    param_4[1] = fVar5 * fVar8 + fVar4 * fVar9 + fVar7 * fVar10 + fVar11 + local_84[0] * fVar6;
    break;
  case 9:
    if (local_44 <= 0.0) {
      if (0.0 <= local_44) {
        fVar4 = 0.0;
      }
      else {
        fVar4 = (float)-local_94 * *pfVar21;
      }
    }
    else {
      fVar4 = (float)local_94 * *pfVar21;
    }
    if (local_5c[0] <= 0.0) {
      if (0.0 <= local_5c[0]) {
        fVar5 = 0.0;
      }
      else {
        fVar5 = (float)local_94 * *local_8;
      }
    }
    else {
      fVar5 = (float)-local_94 * *local_8;
    }
    if (local_48 <= 0.0) {
      if (0.0 <= local_48) {
        fVar8 = 0.0;
      }
      else {
        fVar8 = (float)local_94 * *local_20;
      }
    }
    else {
      fVar8 = (float)-local_94 * *local_20;
    }
    if (local_4c <= 0.0) {
      if (0.0 <= local_4c) {
        fVar9 = 0.0;
      }
      else {
        fVar9 = (float)-local_94 * *local_24;
      }
    }
    else {
      fVar9 = (float)local_94 * *local_24;
    }
    local_84[1] = 1.0 - local_5c[3] * local_5c[3];
    if (ABS(local_84[1]) <= 1e-06) {
      local_84[1] = 0.0;
    }
    else {
      fVar6 = *param_3;
      local_70 = fVar6 * local_14 + local_70;
      local_34 = local_34 + local_6c[2] * fVar6;
      local_30 = fVar6 * local_c + local_30;
      local_84[1] = (fVar8 * local_4c +
                     fVar9 * local_48 +
                     ((fVar4 * local_5c[0] + fVar5 * local_44) -
                     (local_70 * *local_1c + local_34 * *local_18 + local_30 * *local_4)) *
                     local_5c[3] +
                    local_70 * *(float *)(param_1 + 0x54) +
                    local_34 * *(float *)(param_1 + 0x58) + local_30 * *(float *)(param_1 + 0x5c)) /
                    local_84[1];
    }
    fVar8 = *(float *)(param_1 + 100);
    fVar9 = *(float *)(param_1 + 0x58);
    fVar6 = *(float *)(param_1 + 0x4c);
    fVar7 = *param_3;
    fVar10 = *(float *)(iVar13 + 0x14);
    fVar11 = *(float *)(param_1 + 0x40);
    fVar18 = fVar5 * *(float *)(param_1 + 0x68) +
             local_84[1] * *(float *)(param_1 + 0x5c) +
             fVar7 * *(float *)(iVar13 + 0x18) + *(float *)(param_1 + 0x44) +
             fVar4 * *(float *)(param_1 + 0x50);
    *param_4 = fVar7 * *pfVar16 + *pfVar17 + fVar4 * *pfVar1 +
               local_84[1] * *(float *)(param_1 + 0x54) + fVar5 * *(float *)(param_1 + 0x60);
    param_4[1] = fVar5 * fVar8 + local_84[1] * fVar9 + fVar7 * fVar10 + fVar11 + fVar4 * fVar6;
    break;
  case 10:
    if (local_40 <= 0.0) {
      if (0.0 <= local_40) {
        fVar4 = 0.0;
      }
      else {
        fVar4 = (float)-local_94 * *pfVar21;
      }
    }
    else {
      fVar4 = (float)local_94 * *pfVar21;
    }
    if (local_5c[1] <= 0.0) {
      if (0.0 <= local_5c[1]) {
        fVar5 = 0.0;
      }
      else {
        fVar5 = (float)local_94 * *local_8;
      }
    }
    else {
      fVar5 = (float)-local_94 * *local_8;
    }
    if (local_48 <= 0.0) {
      if (0.0 <= local_48) {
        fVar8 = 0.0;
      }
      else {
        fVar8 = (float)-local_94 * *pfVar19;
      }
    }
    else {
      fVar8 = (float)local_94 * *pfVar19;
    }
    if (local_5c[3] <= 0.0) {
      if (0.0 <= local_5c[3]) {
        fVar9 = 0.0;
      }
      else {
        fVar9 = (float)local_94 * *local_24;
      }
    }
    else {
      fVar9 = (float)-local_94 * *local_24;
    }
    local_84[1] = 1.0 - local_4c * local_4c;
    if (ABS(local_84[1]) <= 1e-06) {
      local_84[1] = 0.0;
    }
    else {
      fVar6 = *param_3;
      local_70 = fVar6 * local_14 + local_70;
      local_34 = local_34 + local_6c[2] * fVar6;
      local_30 = fVar6 * local_c + local_30;
      local_84[1] = (fVar8 * local_5c[3] +
                     fVar9 * local_48 +
                     ((fVar4 * local_5c[1] + fVar5 * local_40) -
                     (local_70 * *pfVar3 +
                     local_34 * *(float *)(param_2 + 0x58) + local_30 * *(float *)(param_2 + 0x5c)))
                     * local_4c +
                    local_70 * *(float *)(param_1 + 0x54) +
                    local_34 * *(float *)(param_1 + 0x58) + local_30 * *(float *)(param_1 + 0x5c)) /
                    local_84[1];
    }
    fVar8 = *(float *)(param_1 + 100);
    fVar9 = *(float *)(param_1 + 0x58);
    fVar6 = *(float *)(param_1 + 0x4c);
    fVar7 = *param_3;
    fVar10 = *(float *)(iVar13 + 0x14);
    fVar11 = *(float *)(param_1 + 0x40);
    fVar18 = fVar5 * *(float *)(param_1 + 0x68) +
             local_84[1] * *(float *)(param_1 + 0x5c) +
             fVar7 * *(float *)(iVar13 + 0x18) + *(float *)(param_1 + 0x44) +
             fVar4 * *(float *)(param_1 + 0x50);
    *param_4 = fVar7 * *pfVar16 + *pfVar17 + fVar4 * *pfVar1 +
               local_84[1] * *(float *)(param_1 + 0x54) + fVar5 * *(float *)(param_1 + 0x60);
    param_4[1] = fVar5 * fVar8 + local_84[1] * fVar9 + fVar7 * fVar10 + fVar11 + fVar4 * fVar6;
    break;
  case 0xb:
    if (local_3c <= 0.0) {
      if (0.0 <= local_3c) {
        fVar4 = 0.0;
      }
      else {
        fVar4 = (float)-local_94 * *pfVar21;
      }
    }
    else {
      fVar4 = (float)local_94 * *pfVar21;
    }
    if (local_5c[2] <= 0.0) {
      if (0.0 <= local_5c[2]) {
        fVar5 = 0.0;
      }
      else {
        fVar5 = (float)local_94 * *local_8;
      }
    }
    else {
      fVar5 = (float)-local_94 * *local_8;
    }
    if (local_4c <= 0.0) {
      if (0.0 <= local_4c) {
        fVar8 = 0.0;
      }
      else {
        fVar8 = (float)local_94 * *pfVar19;
      }
    }
    else {
      fVar8 = (float)-local_94 * *pfVar19;
    }
    if (local_5c[3] <= 0.0) {
      if (0.0 <= local_5c[3]) {
        fVar9 = 0.0;
      }
      else {
        fVar9 = (float)-local_94 * *local_20;
      }
    }
    else {
      fVar9 = (float)local_94 * *local_20;
    }
    local_84[1] = 1.0 - local_48 * local_48;
    if (ABS(local_84[1]) <= 1e-06) {
      local_84[1] = 0.0;
    }
    else {
      fVar6 = *param_3;
      local_70 = fVar6 * local_14 + local_70;
      local_34 = local_34 + local_6c[2] * fVar6;
      local_30 = fVar6 * local_c + local_30;
      local_84[1] = (fVar8 * local_5c[3] +
                     fVar9 * local_4c +
                     ((fVar4 * local_5c[2] + fVar5 * local_3c) -
                     (local_70 * *pfVar20 +
                     local_34 * *(float *)(param_2 + 100) + local_30 * *(float *)(param_2 + 0x68)))
                     * local_48 +
                    local_70 * *(float *)(param_1 + 0x54) +
                    local_34 * *(float *)(param_1 + 0x58) + local_30 * *(float *)(param_1 + 0x5c)) /
                    local_84[1];
    }
    fVar8 = *(float *)(param_1 + 100);
    fVar9 = *(float *)(param_1 + 0x58);
    fVar6 = *(float *)(param_1 + 0x4c);
    fVar7 = *param_3;
    fVar10 = *(float *)(iVar13 + 0x14);
    fVar11 = *(float *)(param_1 + 0x40);
    fVar18 = fVar5 * *(float *)(param_1 + 0x68) +
             local_84[1] * *(float *)(param_1 + 0x5c) +
             fVar7 * *(float *)(iVar13 + 0x18) + *(float *)(param_1 + 0x44) +
             fVar4 * *(float *)(param_1 + 0x50);
    *param_4 = fVar7 * *pfVar16 + *pfVar17 + fVar4 * *pfVar1 +
               local_84[1] * *(float *)(param_1 + 0x54) + fVar5 * *(float *)(param_1 + 0x60);
    param_4[1] = fVar5 * fVar8 + local_84[1] * fVar9 + fVar7 * fVar10 + fVar11 + fVar4 * fVar6;
    break;
  case 0xc:
    if (local_5c[3] <= 0.0) {
      if (0.0 <= local_5c[3]) {
        fVar4 = 0.0;
      }
      else {
        fVar4 = (float)local_94 * *pfVar21;
      }
    }
    else {
      fVar4 = (float)-local_94 * *pfVar21;
    }
    if (local_5c[0] <= 0.0) {
      if (0.0 <= local_5c[0]) {
        fVar5 = 0.0;
      }
      else {
        fVar5 = (float)-local_94 * *local_78;
      }
    }
    else {
      fVar5 = (float)local_94 * *local_78;
    }
    if (local_3c <= 0.0) {
      if (0.0 <= local_3c) {
        fVar8 = 0.0;
      }
      else {
        fVar8 = (float)local_94 * *local_20;
      }
    }
    else {
      fVar8 = (float)-local_94 * *local_20;
    }
    if (local_40 <= 0.0) {
      if (0.0 <= local_40) {
        fVar9 = 0.0;
      }
      else {
        fVar9 = (float)-local_94 * *local_24;
      }
    }
    else {
      fVar9 = (float)local_94 * *local_24;
    }
    fVar6 = 1.0 - local_44 * local_44;
    if (ABS(fVar6) <= 1e-06) {
      fVar6 = 0.0;
    }
    else {
      fVar7 = *param_3;
      local_70 = fVar7 * local_14 + local_70;
      local_34 = local_34 + local_6c[2] * fVar7;
      local_30 = fVar7 * local_c + local_30;
      fVar6 = (fVar8 * local_40 +
               fVar9 * local_3c +
               ((fVar4 * local_5c[0] + fVar5 * local_5c[3]) -
               (local_34 * *local_18 + local_70 * *local_1c + local_30 * *local_4)) * local_44 +
              local_70 * *(float *)(param_1 + 0x60) +
              local_34 * *(float *)(param_1 + 100) + local_30 * *(float *)(param_1 + 0x68)) / fVar6;
    }
    fVar8 = *(float *)(param_1 + 100);
    fVar9 = *(float *)(param_1 + 0x58);
    fVar7 = *(float *)(param_1 + 0x4c);
    fVar10 = *param_3;
    fVar11 = *(float *)(iVar13 + 0x14);
    fVar12 = *(float *)(param_1 + 0x40);
    fVar18 = fVar6 * *(float *)(param_1 + 0x68) +
             fVar5 * *(float *)(param_1 + 0x5c) +
             fVar10 * *(float *)(iVar13 + 0x18) + *(float *)(param_1 + 0x44) +
             fVar4 * *(float *)(param_1 + 0x50);
    *param_4 = fVar10 * *pfVar16 + *pfVar17 + fVar4 * *pfVar1 + fVar5 * *(float *)(param_1 + 0x54) +
               fVar6 * *(float *)(param_1 + 0x60);
    param_4[1] = fVar6 * fVar8 + fVar5 * fVar9 + fVar10 * fVar11 + fVar12 + fVar4 * fVar7;
    break;
  case 0xd:
    if (local_4c <= 0.0) {
      if (0.0 <= local_4c) {
        fVar4 = 0.0;
      }
      else {
        fVar4 = (float)local_94 * *pfVar21;
      }
    }
    else {
      fVar4 = (float)-local_94 * *pfVar21;
    }
    if (local_5c[1] <= 0.0) {
      if (0.0 <= local_5c[1]) {
        fVar5 = 0.0;
      }
      else {
        fVar5 = (float)-local_94 * *local_78;
      }
    }
    else {
      fVar5 = (float)local_94 * *local_78;
    }
    if (local_3c <= 0.0) {
      if (0.0 <= local_3c) {
        fVar8 = 0.0;
      }
      else {
        fVar8 = (float)-local_94 * *pfVar19;
      }
    }
    else {
      fVar8 = (float)local_94 * *pfVar19;
    }
    if (local_44 <= 0.0) {
      if (0.0 <= local_44) {
        fVar9 = 0.0;
      }
      else {
        fVar9 = (float)local_94 * *local_24;
      }
    }
    else {
      fVar9 = (float)-local_94 * *local_24;
    }
    fVar6 = 1.0 - local_40 * local_40;
    if (ABS(fVar6) <= 1e-06) {
      fVar6 = 0.0;
    }
    else {
      fVar7 = *param_3;
      local_70 = fVar7 * local_14 + local_70;
      local_34 = local_34 + local_6c[2] * fVar7;
      local_30 = fVar7 * local_c + local_30;
      fVar6 = (fVar8 * local_44 +
               fVar9 * local_3c +
               ((fVar4 * local_5c[1] + fVar5 * local_4c) -
               (local_70 * *pfVar3 +
               local_34 * *(float *)(param_2 + 0x58) + local_30 * *(float *)(param_2 + 0x5c))) *
               local_40 +
              local_70 * *(float *)(param_1 + 0x60) +
              local_34 * *(float *)(param_1 + 100) + local_30 * *(float *)(param_1 + 0x68)) / fVar6;
    }
    fVar8 = *(float *)(param_1 + 100);
    fVar9 = *(float *)(param_1 + 0x58);
    fVar7 = *(float *)(param_1 + 0x4c);
    fVar10 = *param_3;
    fVar11 = *(float *)(iVar13 + 0x14);
    fVar12 = *(float *)(param_1 + 0x40);
    fVar18 = fVar6 * *(float *)(param_1 + 0x68) +
             fVar5 * *(float *)(param_1 + 0x5c) +
             fVar10 * *(float *)(iVar13 + 0x18) + *(float *)(param_1 + 0x44) +
             fVar4 * *(float *)(param_1 + 0x50);
    *param_4 = fVar10 * *pfVar16 + *pfVar17 + fVar4 * *pfVar1 + fVar5 * *(float *)(param_1 + 0x54) +
               fVar6 * *(float *)(param_1 + 0x60);
    param_4[1] = fVar6 * fVar8 + fVar5 * fVar9 + fVar10 * fVar11 + fVar12 + fVar4 * fVar7;
    break;
  case 0xe:
    if (local_48 <= 0.0) {
      if (0.0 <= local_48) {
        fVar4 = 0.0;
      }
      else {
        fVar4 = (float)local_94 * *pfVar21;
      }
    }
    else {
      fVar4 = (float)-local_94 * *pfVar21;
    }
    if (local_5c[2] <= 0.0) {
      if (0.0 <= local_5c[2]) {
        fVar5 = 0.0;
      }
      else {
        fVar5 = (float)-local_94 * *local_78;
      }
    }
    else {
      fVar5 = (float)local_94 * *local_78;
    }
    if (local_40 <= 0.0) {
      if (0.0 <= local_40) {
        fVar8 = 0.0;
      }
      else {
        fVar8 = (float)local_94 * *pfVar19;
      }
    }
    else {
      fVar8 = (float)-local_94 * *pfVar19;
    }
    if (local_44 <= 0.0) {
      if (0.0 <= local_44) {
        fVar9 = 0.0;
      }
      else {
        fVar9 = (float)-local_94 * *local_20;
      }
    }
    else {
      fVar9 = (float)local_94 * *local_20;
    }
    fVar6 = 1.0 - local_3c * local_3c;
    if (ABS(fVar6) <= 1e-06) {
      fVar6 = 0.0;
    }
    else {
      fVar7 = *param_3;
      local_70 = fVar7 * local_14 + local_70;
      local_34 = local_34 + local_6c[2] * fVar7;
      local_30 = fVar7 * local_c + local_30;
      fVar6 = (fVar8 * local_44 +
               fVar9 * local_40 +
               ((fVar4 * local_5c[2] + fVar5 * local_48) -
               (local_70 * *pfVar20 +
               local_34 * *(float *)(param_2 + 100) + local_30 * *(float *)(param_2 + 0x68))) *
               local_3c +
              local_70 * *(float *)(param_1 + 0x60) +
              local_34 * *(float *)(param_1 + 100) + local_30 * *(float *)(param_1 + 0x68)) / fVar6;
    }
    fVar8 = *(float *)(param_1 + 100);
    fVar9 = *(float *)(param_1 + 0x58);
    fVar7 = *(float *)(param_1 + 0x4c);
    fVar10 = *param_3;
    fVar11 = *(float *)(iVar13 + 0x14);
    fVar12 = *(float *)(param_1 + 0x40);
    fVar18 = fVar6 * *(float *)(param_1 + 0x68) +
             fVar5 * *(float *)(param_1 + 0x5c) +
             fVar10 * *(float *)(iVar13 + 0x18) + *(float *)(param_1 + 0x44) +
             fVar4 * *(float *)(param_1 + 0x50);
    *param_4 = fVar10 * *pfVar16 + *pfVar17 + fVar4 * *pfVar1 + fVar5 * *(float *)(param_1 + 0x54) +
               fVar6 * *(float *)(param_1 + 0x60);
    param_4[1] = fVar6 * fVar8 + fVar5 * fVar9 + fVar10 * fVar11 + fVar12 + fVar4 * fVar7;
    break;
  default:
    goto switchD_0058c98d_default;
  }
  param_4[2] = fVar18;
switchD_0058c98d_default:
  return 1;
}


