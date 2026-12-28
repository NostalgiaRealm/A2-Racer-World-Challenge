
/* ==== FUN_005b9350 @ 005b9350 ==== 
 * signature: undefined FUN_005b9350(void)
 * body: 005b9350-005b9f14
 */

void __thiscall FUN_005b9350(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  ushort uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  float *pfVar9;
  int *piVar10;
  float *unaff_EDI;
  float *pfVar11;
  float local_a0;
  int local_9c;
  float fStack_98;
  float fStack_94;
  float local_90;
  int *piStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  int *local_7c;
  int iStack_78;
  float *pfStack_74;
  float fStack_70;
  int *local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  uint local_48;
  float fStack_38;
  undefined4 local_34;
  float fStack_2c;
  float fStack_20;
  float fStack_14;
  
  if (*(char *)(param_1 + 0x26c) == '\0') {
    return;
  }
  uVar4 = *(ushort *)(param_2 + 0x38);
  if (uVar4 == 0) {
    return;
  }
  FUN_005b8fe0(param_3);
  *(undefined4 *)(param_1 + 0x154) = *param_4;
  *(undefined4 *)(param_1 + 0x158) = param_4[1];
  *(undefined4 *)(param_1 + 0x15c) = param_4[2];
  local_68 = (float)(uint)uVar4;
  *(undefined4 *)(param_1 + 0x160) = param_4[3];
  uVar1 = (int)local_68 * 4;
  local_48 = uVar1;
  FUN_005bd4c0(*(undefined4 *)(param_1 + 0xc));
  FUN_005c1100(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),
               *(int *)(param_2 + 0x20) != 0,1,uVar1);
  FUN_005b6f80(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x28),
               *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x2c));
  FUN_005c19f0();
  local_34 = FUN_005c5670(uVar1);
  local_4c = *(float *)(param_2 + 0x34);
  pfVar8 = *(float **)(param_2 + 0x24);
  pfVar11 = *(float **)(param_2 + 0x3c);
  pfVar9 = *(float **)(param_2 + 0x1c);
  local_64 = *(float *)(param_2 + 0x20);
  local_60 = (*(float *)(param_1 + 0x148) - *(float *)(param_1 + 0x13c)) * local_4c;
  local_5c = (*(float *)(param_1 + 0x14c) - *(float *)(param_1 + 0x140)) * local_4c;
  local_58 = (*(float *)(param_1 + 0x150) - *(float *)(param_1 + 0x144)) * local_4c;
  local_90 = *(float *)(param_1 + 0x144) + *(float *)(param_1 + 0x150);
  local_54 = (*(float *)(param_1 + 0x13c) + *(float *)(param_1 + 0x148)) * local_4c;
  local_50 = (*(float *)(param_1 + 0x140) + *(float *)(param_1 + 0x14c)) * local_4c;
  local_4c = local_90 * local_4c;
  if (local_64 == 0.0) {
    local_7c = (int *)FUN_005c4b60(0x142,local_48);
    if (local_7c == (int *)0x0) {
      return;
    }
    local_a0 = 0.0;
    iVar5 = (**(code **)(*local_7c + 0xc))(local_7c,0x2020,&local_a0,&local_9c);
    piVar10 = piStack_8c;
    if (iVar5 != 0) {
      return;
    }
    if (pfVar8 == (float *)0x0) {
      if (iStack_78 != 0) {
        local_9c = iStack_78;
        do {
          fVar2 = *pfVar11;
          local_a0 = local_5c * fVar2;
          local_90 = *pfVar11;
          fStack_98 = fStack_70 * local_90;
          fStack_94 = (float)local_6c * local_90;
          local_90 = local_68 * local_90;
          fVar3 = pfVar9[1];
          fStack_14 = pfVar9[2] - local_a0;
          *unaff_EDI = *pfVar9 - local_64 * fVar2;
          unaff_EDI[1] = fVar3 - local_60 * fVar2;
          unaff_EDI[2] = fStack_14;
          unaff_EDI[3] = -NAN;
          unaff_EDI[4] = 0.0;
          unaff_EDI[5] = 1.0;
          fVar3 = pfVar9[1];
          fStack_2c = pfVar9[2] - local_90;
          unaff_EDI[6] = *pfVar9 - fStack_98;
          unaff_EDI[7] = fVar3 - fStack_94;
          unaff_EDI[8] = fStack_2c;
          unaff_EDI[9] = -NAN;
          unaff_EDI[10] = 1.0;
          unaff_EDI[0xb] = 1.0;
          pfVar11 = pfVar11 + 1;
          fVar3 = pfVar9[1];
          fStack_20 = local_a0 + pfVar9[2];
          unaff_EDI[0xc] = local_64 * fVar2 + *pfVar9;
          unaff_EDI[0xd] = local_60 * fVar2 + fVar3;
          unaff_EDI[0xe] = fStack_20;
          unaff_EDI[0xf] = -NAN;
          unaff_EDI[0x10] = 1.0;
          unaff_EDI[0x11] = 0.0;
          fVar2 = pfVar9[1];
          fStack_38 = local_90 + pfVar9[2];
          unaff_EDI[0x12] = fStack_98 + *pfVar9;
          unaff_EDI[0x13] = fStack_94 + fVar2;
          unaff_EDI[0x14] = fStack_38;
          unaff_EDI[0x15] = -NAN;
          unaff_EDI[0x16] = 0.0;
          unaff_EDI[0x17] = 0.0;
          unaff_EDI = unaff_EDI + 0x18;
          local_9c = local_9c + -1;
          pfVar9 = pfVar9 + 3;
        } while (local_9c != 0);
      }
    }
    else if (iStack_78 != 0) {
      local_9c = iStack_78;
      do {
        local_48 = (uint)ROUND(pfVar8[3] * 255.0);
        local_54 = (float)(int)ROUND(*pfVar8 * 255.0);
        local_50 = (float)(int)ROUND(pfVar8[1] * 255.0);
        local_7c = (int *)(pfVar8[2] * 255.0);
        local_4c = (float)(int)ROUND((float)local_7c);
        fVar2 = *pfVar11;
        fVar7 = (float)(((local_48 << 8 | (uint)local_54) << 8 | (uint)local_50) << 8 |
                       (uint)local_4c);
        local_a0 = local_5c * fVar2;
        local_90 = *pfVar11;
        fStack_98 = fStack_70 * local_90;
        fStack_94 = (float)local_6c * local_90;
        local_90 = local_68 * local_90;
        fVar3 = pfVar9[1];
        fStack_14 = pfVar9[2] - local_a0;
        *unaff_EDI = *pfVar9 - local_64 * fVar2;
        unaff_EDI[1] = fVar3 - local_60 * fVar2;
        unaff_EDI[2] = fStack_14;
        unaff_EDI[3] = fVar7;
        unaff_EDI[4] = 0.0;
        unaff_EDI[5] = 1.0;
        pfVar8 = pfVar8 + 4;
        fVar3 = pfVar9[1];
        fStack_2c = pfVar9[2] - local_90;
        unaff_EDI[6] = *pfVar9 - fStack_98;
        unaff_EDI[7] = fVar3 - fStack_94;
        unaff_EDI[8] = fStack_2c;
        unaff_EDI[9] = fVar7;
        unaff_EDI[10] = 1.0;
        unaff_EDI[0xb] = 1.0;
        fVar3 = pfVar9[1];
        fStack_20 = local_a0 + pfVar9[2];
        unaff_EDI[0xc] = local_64 * fVar2 + *pfVar9;
        unaff_EDI[0xd] = local_60 * fVar2 + fVar3;
        unaff_EDI[0xe] = fStack_20;
        unaff_EDI[0xf] = fVar7;
        unaff_EDI[0x10] = 1.0;
        unaff_EDI[0x11] = 0.0;
        fVar2 = pfVar9[1];
        fStack_38 = local_90 + pfVar9[2];
        unaff_EDI[0x12] = fStack_98 + *pfVar9;
        unaff_EDI[0x13] = fStack_94 + fVar2;
        unaff_EDI[0x14] = fStack_38;
        unaff_EDI[0x15] = fVar7;
        unaff_EDI[0x16] = 0.0;
        unaff_EDI[0x17] = 0.0;
        unaff_EDI = unaff_EDI + 0x18;
        pfVar11 = pfVar11 + 1;
        local_9c = local_9c + -1;
        pfVar9 = pfVar9 + 3;
      } while (local_9c != 0);
      local_9c = 0;
    }
    (**(code **)(*piStack_8c + 0x10))(piStack_8c);
  }
  else {
    local_6c = (int *)FUN_005c4b60(0x152,local_48);
    if (local_6c == (int *)0x0) {
      return;
    }
    local_a0 = 0.0;
    iVar5 = (**(code **)(*local_6c + 0xc))(local_6c,0x2020,&local_a0,&local_9c);
    piVar10 = local_7c;
    if (iVar5 != 0) {
      return;
    }
    if (pfVar8 == (float *)0x0) {
      if (iStack_78 != 0) {
        local_9c = iStack_78;
        do {
          fVar2 = *pfVar11;
          fStack_88 = *pfStack_74;
          fStack_84 = pfStack_74[1];
          fStack_80 = pfStack_74[2];
          local_a0 = local_5c * fVar2;
          local_90 = *pfVar11;
          fStack_98 = fStack_70 * local_90;
          fStack_94 = (float)local_6c * local_90;
          local_90 = local_68 * local_90;
          fVar3 = pfVar9[1];
          fStack_14 = pfVar9[2] - local_a0;
          *unaff_EDI = *pfVar9 - local_64 * fVar2;
          unaff_EDI[1] = fVar3 - local_60 * fVar2;
          unaff_EDI[2] = fStack_14;
          unaff_EDI[3] = fStack_88;
          unaff_EDI[4] = fStack_84;
          unaff_EDI[5] = fStack_80;
          unaff_EDI[6] = -NAN;
          unaff_EDI[7] = 0.0;
          unaff_EDI[8] = 1.0;
          fVar3 = pfVar9[1];
          fStack_2c = pfVar9[2] - local_90;
          unaff_EDI[9] = *pfVar9 - fStack_98;
          unaff_EDI[10] = fVar3 - fStack_94;
          unaff_EDI[0xb] = fStack_2c;
          unaff_EDI[0xc] = fStack_88;
          unaff_EDI[0xd] = fStack_84;
          unaff_EDI[0xe] = fStack_80;
          unaff_EDI[0xf] = -NAN;
          unaff_EDI[0x10] = 1.0;
          unaff_EDI[0x11] = 1.0;
          fVar3 = pfVar9[1];
          fStack_20 = local_a0 + pfVar9[2];
          unaff_EDI[0x12] = local_64 * fVar2 + *pfVar9;
          unaff_EDI[0x13] = local_60 * fVar2 + fVar3;
          unaff_EDI[0x14] = fStack_20;
          unaff_EDI[0x15] = fStack_88;
          unaff_EDI[0x16] = fStack_84;
          unaff_EDI[0x17] = fStack_80;
          unaff_EDI[0x18] = -NAN;
          unaff_EDI[0x19] = 1.0;
          unaff_EDI[0x1a] = 0.0;
          fVar2 = pfVar9[1];
          fStack_38 = local_90 + pfVar9[2];
          unaff_EDI[0x1b] = fStack_98 + *pfVar9;
          unaff_EDI[0x1c] = fStack_94 + fVar2;
          unaff_EDI[0x1d] = fStack_38;
          unaff_EDI[0x1e] = fStack_88;
          pfStack_74 = pfStack_74 + 3;
          unaff_EDI[0x1f] = fStack_84;
          pfVar9 = pfVar9 + 3;
          unaff_EDI[0x20] = fStack_80;
          unaff_EDI[0x21] = -NAN;
          unaff_EDI[0x22] = 0.0;
          unaff_EDI[0x23] = 0.0;
          unaff_EDI = unaff_EDI + 0x24;
          pfVar11 = pfVar11 + 1;
          local_9c = local_9c + -1;
        } while (local_9c != 0);
      }
    }
    else if (iStack_78 != 0) {
      local_9c = iStack_78;
      do {
        local_4c = (float)(int)ROUND(pfVar8[3] * 255.0);
        local_50 = (float)(int)ROUND(*pfVar8 * 255.0);
        local_54 = (float)(int)ROUND(pfVar8[1] * 255.0);
        piStack_8c = (int *)(pfVar8[2] * 255.0);
        local_48 = (uint)ROUND((float)piStack_8c);
        local_90 = *pfVar11;
        fStack_98 = local_64 * local_90;
        fStack_94 = local_60 * local_90;
        fVar6 = (float)((((int)local_4c << 8 | (uint)local_50) << 8 | (uint)local_54) << 8 |
                       local_48);
        local_90 = local_5c * local_90;
        fStack_88 = *pfStack_74;
        fStack_84 = pfStack_74[1];
        fStack_80 = pfStack_74[2];
        fVar2 = *pfVar11;
        local_a0 = local_68 * fVar2;
        fVar3 = pfVar9[1];
        fStack_38 = pfVar9[2] - local_90;
        *unaff_EDI = *pfVar9 - fStack_98;
        unaff_EDI[1] = fVar3 - fStack_94;
        unaff_EDI[2] = fStack_38;
        unaff_EDI[3] = fStack_88;
        unaff_EDI[4] = fStack_84;
        unaff_EDI[5] = fStack_80;
        unaff_EDI[6] = fVar6;
        unaff_EDI[7] = 0.0;
        unaff_EDI[8] = 1.0;
        fVar3 = pfVar9[1];
        fStack_20 = pfVar9[2] - local_a0;
        unaff_EDI[9] = *pfVar9 - fStack_70 * fVar2;
        unaff_EDI[10] = fVar3 - (float)local_6c * fVar2;
        unaff_EDI[0xb] = fStack_20;
        unaff_EDI[0xc] = fStack_88;
        unaff_EDI[0xd] = fStack_84;
        unaff_EDI[0xe] = fStack_80;
        unaff_EDI[0xf] = fVar6;
        unaff_EDI[0x10] = 1.0;
        unaff_EDI[0x11] = 1.0;
        fVar3 = pfVar9[1];
        fStack_2c = local_90 + pfVar9[2];
        unaff_EDI[0x12] = fStack_98 + *pfVar9;
        unaff_EDI[0x13] = fStack_94 + fVar3;
        unaff_EDI[0x14] = fStack_2c;
        unaff_EDI[0x15] = fStack_88;
        unaff_EDI[0x16] = fStack_84;
        unaff_EDI[0x17] = fStack_80;
        unaff_EDI[0x18] = fVar6;
        unaff_EDI[0x19] = 1.0;
        unaff_EDI[0x1a] = 0.0;
        fVar3 = *pfVar9;
        fVar7 = pfVar9[1];
        fStack_14 = local_a0 + pfVar9[2];
        pfVar9 = pfVar9 + 3;
        pfVar8 = pfVar8 + 4;
        pfVar11 = pfVar11 + 1;
        unaff_EDI[0x1b] = fStack_70 * fVar2 + fVar3;
        unaff_EDI[0x1c] = (float)local_6c * fVar2 + fVar7;
        unaff_EDI[0x1d] = fStack_14;
        unaff_EDI[0x1e] = fStack_88;
        unaff_EDI[0x1f] = fStack_84;
        unaff_EDI[0x20] = fStack_80;
        unaff_EDI[0x21] = fVar6;
        unaff_EDI[0x22] = 0.0;
        unaff_EDI[0x23] = 0.0;
        unaff_EDI = unaff_EDI + 0x24;
        pfStack_74 = pfStack_74 + 3;
        local_9c = local_9c + -1;
      } while (local_9c != 0);
      (**(code **)(*local_7c + 0x10))(local_7c);
      goto LAB_005b9ede;
    }
    (**(code **)(*local_7c + 0x10))(local_7c);
  }
LAB_005b9ede:
  (**(code **)(**(int **)(param_1 + 0x28) + 0x80))
            (*(int **)(param_1 + 0x28),4,piVar10,0,local_5c,local_48,(int)local_7c * 6,0);
  return;
}


