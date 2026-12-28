
/* ==== FUN_00568b50 @ 00568b50 ==== 
 * signature: undefined FUN_00568b50(void)
 * body: 00568b50-00569501
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00568b50(int param_1,int param_2)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  uint uVar5;
  float *pfVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  float10 fVar12;
  undefined4 uVar13;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108 [4];
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8 [4];
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  int local_a4;
  float local_a0 [4];
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined1 local_48 [12];
  undefined1 local_3c [12];
  undefined1 local_30 [12];
  undefined1 local_24 [12];
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  local_a4 = param_2 + 0x84;
  FUN_00409570(&local_d4,local_a4);
  fVar12 = (float10)FUN_00569550();
  if ((float10)_DAT_00658af4 <= fVar12) {
    FUN_00569520((float)SQRT(fVar12));
    fVar12 = (float10)FUN_00451ed0(&local_d4);
  }
  else {
    fVar12 = (float10)-999.0;
  }
  if ((((fVar12 != (float10)-999.0) && (*(float *)(param_1 + 0x120) != -999.0)) &&
      (param_2 == *(int *)(param_1 + 0x124))) &&
     (ABS(fVar12 - (float10)*(float *)(param_1 + 0x120)) <= (float10)0.01)) {
    return;
  }
  *(float *)(param_1 + 0x120) = (float)fVar12;
  *(int *)(param_1 + 0x124) = param_2;
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_005ad1e0();
    local_e4 = DAT_00658938;
    local_e0 = DAT_0065893c;
    local_dc = DAT_00658940;
    local_d8 = 1.0;
  }
  else {
    pfVar10 = (float *)(*(int *)(param_1 + 0x18) + 0x60);
    pfVar6 = local_108;
    for (iVar8 = 0xd; iVar8 != 0; iVar8 = iVar8 + -1) {
      *pfVar6 = *pfVar10;
      pfVar10 = pfVar10 + 1;
      pfVar6 = pfVar6 + 1;
    }
  }
  FUN_005af350();
  local_70 = local_d8 * *(float *)(param_1 + 0x5c);
  local_a0[0] = local_108[1] * *(float *)(param_1 + 0x38) +
                *(float *)(param_1 + 0x44) * local_108[2] +
                local_108[0] * *(float *)(param_1 + 0x2c);
  local_a0[3] = local_f8 * *(float *)(param_1 + 0x38) +
                local_108[3] * *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x44) * local_f4;
  local_88 = local_ec * *(float *)(param_1 + 0x38) +
             local_f0 * *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x44) * local_e8;
  local_a0[1] = *(float *)(param_1 + 0x30) * local_108[0] +
                local_108[2] * *(float *)(param_1 + 0x48) +
                *(float *)(param_1 + 0x3c) * local_108[1];
  local_90 = local_f4 * *(float *)(param_1 + 0x48) +
             local_108[3] * *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x3c) * local_f8;
  local_84 = local_e8 * *(float *)(param_1 + 0x48) +
             local_f0 * *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x3c) * local_ec;
  local_a0[2] = local_108[1] * *(float *)(param_1 + 0x40) +
                local_108[0] * *(float *)(param_1 + 0x34) +
                local_108[2] * *(float *)(param_1 + 0x4c);
  local_8c = local_f8 * *(float *)(param_1 + 0x40) +
             local_f4 * *(float *)(param_1 + 0x4c) + local_108[3] * *(float *)(param_1 + 0x34);
  local_80 = local_ec * *(float *)(param_1 + 0x40) +
             local_e8 * *(float *)(param_1 + 0x4c) + local_f0 * *(float *)(param_1 + 0x34);
  pfVar10 = (float *)(param_1 + 0x60);
  uVar5 = (*(ushort *)(param_1 + 0x14) & 0x1c00) >> 10;
  local_7c = local_d8 *
             (local_108[2] * *(float *)(param_1 + 0x58) +
             local_108[1] * *(float *)(param_1 + 0x54) + local_108[0] * *(float *)(param_1 + 0x50))
             + local_e4;
  local_78 = local_d8 *
             (local_f4 * *(float *)(param_1 + 0x58) +
             local_f8 * *(float *)(param_1 + 0x54) + local_108[3] * *(float *)(param_1 + 0x50)) +
             local_e0;
  local_74 = local_d8 *
             (local_e8 * *(float *)(param_1 + 0x58) +
             local_ec * *(float *)(param_1 + 0x54) + local_f0 * *(float *)(param_1 + 0x50)) +
             local_dc;
  pfVar6 = local_a0;
  pfVar11 = pfVar10;
  for (iVar8 = 0xd; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pfVar11 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar11 = pfVar11 + 1;
  }
  pfVar6 = (float *)&DAT_006589b4;
  pfVar11 = local_c8;
  for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pfVar11 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar11 = pfVar11 + 1;
  }
  switch(uVar5) {
  case 0:
  case 3:
    if (uVar5 == 3) {
      cVar4 = FUN_00568830(param_2,*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x88),
                           *(undefined4 *)(param_1 + 0x8c),&local_138,&local_144,&local_12c);
      if (cVar4 == '\0') break;
    }
    else {
      FUN_004fa7b0(-*(float *)(param_2 + 0x134),-*(float *)(param_2 + 0x138),
                   -*(float *)(param_2 + 0x13c));
      local_138 = local_60;
      local_134 = local_5c;
      local_144 = *(float *)(param_2 + 0x140);
      local_130 = local_58;
      local_140 = *(float *)(param_2 + 0x144);
      local_13c = *(float *)(param_2 + 0x148);
      local_12c = *(float *)(param_2 + 0x14c);
      local_128 = *(float *)(param_2 + 0x150);
      local_124 = *(float *)(param_2 + 0x154);
    }
    FUN_004fa7b0(local_138 * *pfVar10 +
                 local_134 * *(float *)(param_1 + 0x6c) + local_130 * *(float *)(param_1 + 0x78),
                 local_138 * *(float *)(param_1 + 100) +
                 local_134 * *(float *)(param_1 + 0x70) + local_130 * *(float *)(param_1 + 0x7c),
                 local_138 * *(float *)(param_1 + 0x68) +
                 local_134 * *(float *)(param_1 + 0x74) + local_130 * *(float *)(param_1 + 0x80));
    local_130 = local_cc;
    local_138 = local_d4;
    local_134 = local_d0;
    FUN_004fa7b0(local_144 * *pfVar10 +
                 local_140 * *(float *)(param_1 + 0x6c) + local_13c * *(float *)(param_1 + 0x78),
                 local_140 * *(float *)(param_1 + 0x70) +
                 local_13c * *(float *)(param_1 + 0x7c) + local_144 * *(float *)(param_1 + 100),
                 local_140 * *(float *)(param_1 + 0x74) +
                 local_13c * *(float *)(param_1 + 0x80) + local_144 * *(float *)(param_1 + 0x68));
    FUN_004fa7b0(local_12c * *pfVar10 +
                 local_128 * *(float *)(param_1 + 0x6c) + local_124 * *(float *)(param_1 + 0x78),
                 local_128 * *(float *)(param_1 + 0x70) +
                 local_124 * *(float *)(param_1 + 0x7c) + local_12c * *(float *)(param_1 + 100),
                 local_128 * *(float *)(param_1 + 0x74) +
                 local_124 * *(float *)(param_1 + 0x80) + local_12c * *(float *)(param_1 + 0x68));
    local_128 = local_11c;
    local_12c = local_120;
    local_124 = local_118;
    fVar2 = SQRT(local_110 * local_110 + local_11c * local_11c);
    if (fVar2 <= 1e-06) {
      FUN_004fa7b0(-local_120,-local_11c,-local_118);
      local_b0 = local_4c;
      local_c8[0] = local_54;
      local_c8[3] = local_50;
      FUN_004fa7b0(-local_114,-local_110,-local_10c);
      local_c8[1] = local_6c;
      local_ac = local_64;
      local_b8 = local_68;
      FUN_0040cfa0(2,&local_138);
    }
    else {
      fVar2 = 1.0 / fVar2;
      local_c8[2] = local_d4;
      local_b4 = local_d0;
      local_a8 = local_cc;
      fVar3 = local_110 * fVar2;
      fVar2 = -(local_11c * fVar2);
      local_c8[0] = local_120 * fVar3 + local_114 * fVar2;
      local_c8[3] = local_11c * fVar3 + local_110 * fVar2;
      local_b0 = local_118 * fVar3 + local_10c * fVar2;
      local_c8[1] = local_114 * fVar3 - local_120 * fVar2;
      local_b8 = local_110 * fVar3 - local_11c * fVar2;
      local_ac = local_10c * fVar3 - local_118 * fVar2;
    }
    break;
  case 1:
    uVar13 = *(undefined4 *)(param_1 + 0x90);
    pfVar6 = &local_144;
    pfVar11 = pfVar10;
    uVar7 = FUN_00409570(local_c,param_1 + 0x84);
    FUN_005ad610(local_30,uVar7,pfVar11,pfVar6,uVar13);
    FUN_0040dc60(pfVar6,uVar13);
    fVar2 = SQRT(local_144 * local_144 + local_13c * local_13c);
    if (1e-12 <= fVar2) {
      fVar2 = 1.0 / fVar2;
      local_144 = local_144 * fVar2;
      local_13c = local_13c * fVar2;
      FUN_00409630(0,local_13c,0,-local_144);
      FUN_00409630(1,0,0x3f800000,0);
      FUN_00409630(2,local_144,0,local_13c);
    }
    break;
  case 2:
  case 4:
    if (uVar5 == 4) {
      cVar4 = FUN_00568830(param_2,*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x88),
                           *(undefined4 *)(param_1 + 0x8c),&local_138,&local_12c,&local_144);
      if (cVar4 == '\0') break;
    }
    else {
      pfVar6 = (float *)FUN_004517c0(local_3c);
      local_138 = *pfVar6;
      local_134 = pfVar6[1];
      local_130 = pfVar6[2];
      local_12c = *(float *)(param_2 + 0x140);
      local_128 = *(float *)(param_2 + 0x144);
      local_124 = *(float *)(param_2 + 0x148);
      local_144 = *(float *)(param_2 + 0x14c);
      local_140 = *(float *)(param_2 + 0x150);
      local_13c = *(float *)(param_2 + 0x154);
    }
    pfVar6 = (float *)FUN_005ad610(local_24,&local_138,pfVar10);
    local_138 = *pfVar6;
    local_134 = pfVar6[1];
    local_130 = pfVar6[2];
    pfVar6 = (float *)FUN_005ad610(local_48,&local_12c,pfVar10);
    local_12c = *pfVar6;
    local_128 = pfVar6[1];
    local_124 = pfVar6[2];
    pfVar6 = (float *)FUN_005ad610(local_18,&local_144,pfVar10);
    local_144 = *pfVar6;
    local_140 = pfVar6[1];
    local_13c = pfVar6[2];
    FUN_0040cfa0(0,&local_144);
    FUN_0040cfa0(1,&local_12c);
    FUN_0040cfa0(2,&local_138);
  }
  pfVar6 = (float *)FUN_005ad420(local_a0,local_c8);
  iVar8 = *(int *)(param_1 + 0xf0);
  for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
    *pfVar10 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar10 = pfVar10 + 1;
  }
  uVar5 = 0;
  if (iVar8 == 0) {
    return;
  }
  do {
    piVar1 = *(int **)(*(int *)(param_1 + 0xe8) + uVar5 * 4);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x60))
                (*(undefined4 *)(param_1 + 0x118),*(undefined1 *)(param_1 + 0x11c));
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < *(uint *)(param_1 + 0xf0));
  return;
}


