
/* ==== FUN_004ee9e0 @ 004ee9e0 ==== 
 * signature: undefined FUN_004ee9e0(void)
 * body: 004ee9e0-004eefa3
 */

undefined4 __thiscall FUN_004ee9e0(int param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  float10 fVar13;
  int local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  uint local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  float *local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_48;
  float local_44;
  undefined1 local_3c [36];
  undefined1 local_18 [12];
  float local_c [3];
  
  if (((*(char *)(param_1 + 0x88) == '\0') || (*(int *)(param_1 + 0x98) == 0)) ||
     (*(int *)(param_1 + 0x9c) == 0)) {
    iVar11 = 0;
    if (*(short *)(param_1 + 0xb0) != 0) {
      iVar12 = 0;
      do {
        if (*(int *)(*(int *)(param_1 + 0xac) + 4 + iVar12) != 0) {
          FUN_0045fd70(1,0);
        }
        iVar11 = iVar11 + 1;
        iVar12 = iVar12 + 0x18;
      } while (iVar11 < (int)(uint)*(ushort *)(param_1 + 0xb0));
    }
    return 1;
  }
  pfVar10 = *(float **)(*(int *)(param_1 + 0x28) + 0x50);
  if ((*pfVar10 == *(float *)(param_1 + 0xa4)) && (param_3 == *(int *)(param_1 + 0xa8))) {
    return 1;
  }
  local_64 = pfVar10;
  FUN_005b5260(local_3c);
  iVar11 = *(int *)(param_1 + 0x98);
  iVar12 = *(int *)(param_1 + 0x9c);
  local_78 = *(float *)(iVar11 + 0x8c) - *(float *)(iVar12 + 0x8c);
  local_7c = *(float *)(iVar11 + 0x88) - *(float *)(iVar12 + 0x88);
  local_80 = *(float *)(iVar11 + 0x84) - *(float *)(iVar12 + 0x84);
  FUN_005b5030(&local_60,&local_80);
  local_b0 = local_60 - DAT_00666fb8;
  local_ac = local_5c - DAT_00666fbc;
  local_a8 = local_58 - DAT_00666fc0;
  local_8c = local_b0;
  local_88 = local_ac;
  local_84 = local_a8;
  fVar13 = (float10)FUN_00408830();
  if (fVar13 <= (float10)1e-06) {
    local_b0 = 0.0;
    local_ac = 0.0;
    local_a8 = 0.0;
  }
  else {
    fVar13 = (float10)1.0 / fVar13;
    local_b0 = (float)((float10)local_b0 * fVar13);
    local_ac = (float)((float10)local_ac * fVar13);
    local_a8 = (float)((float10)local_a8 * fVar13);
  }
  pfVar9 = (float *)(param_3 + 0x134);
  local_bc = *pfVar9;
  local_b8 = *(float *)(param_3 + 0x138);
  local_b4 = *(float *)(param_3 + 0x13c);
  fVar13 = (float10)FUN_00408830();
  if (fVar13 <= (float10)1e-06) {
    local_bc = 0.0;
    local_b8 = 0.0;
    local_b4 = 0.0;
  }
  else {
    fVar13 = (float10)1.0 / fVar13;
    local_bc = (float)((float10)local_bc * fVar13);
    local_b8 = (float)((float10)local_b8 * fVar13);
    local_b4 = (float)((float10)local_b4 * fVar13);
  }
  pfVar5 = (float *)FUN_005b5030(&local_70,&local_bc);
  local_bc = *pfVar5;
  local_b8 = pfVar5[1];
  local_b4 = pfVar5[2];
  switch(*(undefined4 *)(param_1 + 0xe8)) {
  default:
    local_98 = local_78 * *(float *)(param_3 + 0x138) - local_7c * *(float *)(param_3 + 0x13c);
    local_94 = local_80 * *(float *)(param_3 + 0x13c) - local_78 * *pfVar9;
    local_90 = local_7c * *pfVar9 - local_80 * *(float *)(param_3 + 0x138);
    fVar13 = (float10)FUN_00408830();
    if (fVar13 <= (float10)1e-06) {
      FUN_0040e7d0(0,0,0);
    }
    else {
      FUN_0040de60(&local_70,(float)fVar13);
    }
    puVar6 = &local_70;
    pfVar9 = local_c;
    break;
  case 1:
    local_a4 = *(undefined4 *)(param_1 + 0xec);
    local_a0 = *(undefined4 *)(param_1 + 0xf0);
    local_9c = *(undefined4 *)(param_1 + 0xf4);
    goto LAB_004eed07;
  case 2:
    puVar6 = (undefined4 *)(param_1 + 0xec);
    pfVar9 = &local_48;
    break;
  case 3:
    uVar8 = FUN_005b5030(&local_54,param_1 + 0xec);
    puVar6 = (undefined4 *)FUN_005b5030(local_18,uVar8);
    local_a4 = *puVar6;
    local_a0 = puVar6[1];
    local_9c = puVar6[2];
    goto LAB_004eed07;
  }
  puVar6 = (undefined4 *)FUN_005b5030(pfVar9,puVar6);
  local_a4 = *puVar6;
  local_a0 = puVar6[1];
  local_9c = puVar6[2];
LAB_004eed07:
  uVar2 = *(uint *)(param_1 + 0xdc);
  if (*(ushort *)(param_1 + 0xb8) != uVar2) {
    if ((int)(uint)*(ushort *)(param_1 + 0xba) < (int)uVar2) {
      FUN_004fc250(uVar2);
    }
    if ((int)(uint)*(ushort *)(param_1 + 0xca) < *(int *)(param_1 + 0xdc)) {
      FUN_0041bdf0(*(int *)(param_1 + 0xdc));
    }
    local_c0 = *(int *)(param_1 + 0xdc);
    local_74 = 0;
    pfVar10 = local_64;
    if (0 < local_c0) {
      do {
        uVar2 = local_74;
        fVar3 = 1.0 / ((float)local_c0 - 1.0);
        local_54 = fVar3 * local_8c;
        local_50 = local_88 * fVar3;
        fVar4 = (float)(int)local_74;
        fVar1 = (float)(int)local_74;
        local_48 = local_54 * fVar4;
        local_44 = local_50 * fVar4;
        FUN_0040e7d0(local_48 + DAT_00666fb8,local_44 + DAT_00666fbc,
                     fVar3 * local_84 * fVar4 + DAT_00666fc0);
        uVar7 = *(ushort *)(param_1 + 200) + 1;
        if (*(ushort *)(param_1 + 0xca) < uVar7) {
          uVar8 = FUN_00558420(uVar7);
          FUN_0041bdf0(uVar8);
        }
        puVar6 = (undefined4 *)(*(int *)(param_1 + 0xc4) + (uint)*(ushort *)(param_1 + 200) * 0xc);
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = local_70;
          puVar6[1] = local_6c;
          puVar6[2] = local_68;
        }
        *(short *)(param_1 + 200) = *(short *)(param_1 + 200) + 1;
        uVar7 = uVar2 & 0x80000001;
        local_98 = 0.0;
        if ((int)uVar7 < 0) {
          uVar7 = (uVar7 - 1 | 0xfffffffe) + 1;
        }
        local_90 = (float)CONCAT31(local_90._1_3_,'\x01' - (uVar7 != 0));
        uVar7 = *(ushort *)(param_1 + 0xb8) + 1;
        local_94 = fVar1;
        if (*(ushort *)(param_1 + 0xba) < uVar7) {
          uVar8 = FUN_00558420(uVar7);
          FUN_004fc250(uVar8);
        }
        pfVar10 = (float *)(*(int *)(param_1 + 0xb4) + (uint)*(ushort *)(param_1 + 0xb8) * 0xc);
        if (pfVar10 != (float *)0x0) {
          *pfVar10 = local_98;
          pfVar10[1] = local_94;
          pfVar10[2] = local_90;
        }
        *(short *)(param_1 + 0xb8) = *(short *)(param_1 + 0xb8) + 1;
        FUN_004fbe50(&local_98);
        local_c0 = *(int *)(param_1 + 0xdc);
        local_74 = uVar2 + 1;
        pfVar10 = local_64;
      } while ((int)local_74 < local_c0);
    }
  }
  if (*pfVar10 != *(float *)(param_1 + 0xa4)) {
    FUN_004eded0(pfVar10[1],&DAT_00666fb8,&local_60,&local_8c,&local_a4);
    FUN_004ee370(pfVar10[1],&DAT_00666fb8,&local_60,&local_bc);
  }
  *(float *)(param_1 + 0xa4) = *pfVar10;
  *(int *)(param_1 + 0xa8) = param_3;
  return 1;
}


