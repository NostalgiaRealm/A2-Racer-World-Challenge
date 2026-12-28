
/* ==== FUN_0056e1b0 @ 0056e1b0 ==== 
 * signature: undefined FUN_0056e1b0(void)
 * body: 0056e1b0-0056eb5e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0056e1b0(int param_1,int param_2)

{
  int *piVar1;
  float fVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  float10 fVar10;
  undefined4 uVar11;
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
  float local_110 [4];
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc [4];
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8 [4];
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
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
  
  local_120 = (float)(param_2 + 0x84);
  FUN_004096b0(&local_11c,local_120);
  fVar10 = (float10)FUN_0041ea30();
  if ((float10)_DAT_0066719c <= fVar10) {
    FUN_0056eb80((float)SQRT(fVar10));
    fVar10 = (float10)FUN_004536d0(&local_11c);
    if ((((fVar10 != (float10)-999.0) && (*(float *)(param_1 + 0x120) != -999.0)) &&
        (param_2 == *(int *)(param_1 + 0x124))) &&
       (ABS(fVar10 - (float10)*(float *)(param_1 + 0x120)) <= (float10)0.01)) {
      return;
    }
  }
  else {
    fVar10 = (float10)-999.0;
  }
  *(float *)(param_1 + 0x120) = (float)fVar10;
  *(int *)(param_1 + 0x124) = param_2;
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_005b4c50();
    local_ec = DAT_00666fb8;
    local_e8 = DAT_00666fbc;
    local_e4 = DAT_00666fc0;
    local_e0 = 1.0;
  }
  else {
    pfVar8 = (float *)(*(int *)(param_1 + 0x18) + 0x60);
    pfVar6 = local_110;
    for (iVar7 = 0xd; iVar7 != 0; iVar7 = iVar7 + -1) {
      *pfVar6 = *pfVar8;
      pfVar8 = pfVar8 + 1;
      pfVar6 = pfVar6 + 1;
    }
  }
  FUN_0042d8d0();
  local_88 = local_e0 * *(float *)(param_1 + 0x5c);
  local_b8[0] = local_110[1] * *(float *)(param_1 + 0x38) +
                local_110[2] * *(float *)(param_1 + 0x44) +
                local_110[0] * *(float *)(param_1 + 0x2c);
  local_b8[3] = local_100 * *(float *)(param_1 + 0x38) +
                local_110[3] * *(float *)(param_1 + 0x2c) + local_fc * *(float *)(param_1 + 0x44);
  local_a0 = local_f4 * *(float *)(param_1 + 0x38) +
             local_f8 * *(float *)(param_1 + 0x2c) + local_f0 * *(float *)(param_1 + 0x44);
  local_b8[1] = *(float *)(param_1 + 0x30) * local_110[0] +
                local_110[2] * *(float *)(param_1 + 0x48) +
                *(float *)(param_1 + 0x3c) * local_110[1];
  local_a8 = local_fc * *(float *)(param_1 + 0x48) +
             local_110[3] * *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x3c) * local_100;
  local_9c = local_f0 * *(float *)(param_1 + 0x48) +
             local_f8 * *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x3c) * local_f4;
  local_b8[2] = local_110[1] * *(float *)(param_1 + 0x40) +
                local_110[0] * *(float *)(param_1 + 0x34) +
                local_110[2] * *(float *)(param_1 + 0x4c);
  local_a4 = local_100 * *(float *)(param_1 + 0x40) +
             local_fc * *(float *)(param_1 + 0x4c) + local_110[3] * *(float *)(param_1 + 0x34);
  local_98 = local_f4 * *(float *)(param_1 + 0x40) +
             local_f0 * *(float *)(param_1 + 0x4c) + local_f8 * *(float *)(param_1 + 0x34);
  pfVar8 = (float *)(param_1 + 0x60);
  uVar4 = (*(ushort *)(param_1 + 0x14) & 0x1c00) >> 10;
  local_94 = local_e0 *
             (local_110[2] * *(float *)(param_1 + 0x58) +
             local_110[1] * *(float *)(param_1 + 0x54) + local_110[0] * *(float *)(param_1 + 0x50))
             + local_ec;
  local_90 = local_e0 *
             (local_fc * *(float *)(param_1 + 0x58) +
             local_100 * *(float *)(param_1 + 0x54) + local_110[3] * *(float *)(param_1 + 0x50)) +
             local_e8;
  local_8c = local_e0 *
             (local_f0 * *(float *)(param_1 + 0x58) +
             local_f4 * *(float *)(param_1 + 0x54) + local_f8 * *(float *)(param_1 + 0x50)) +
             local_e4;
  pfVar6 = local_b8;
  pfVar9 = pfVar8;
  for (iVar7 = 0xd; iVar7 != 0; iVar7 = iVar7 + -1) {
    *pfVar9 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar9 = pfVar9 + 1;
  }
  pfVar6 = (float *)&DAT_00667038;
  pfVar9 = local_dc;
  for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
    *pfVar9 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar9 = pfVar9 + 1;
  }
  switch(uVar4) {
  case 0:
  case 3:
    if (uVar4 == 3) {
      cVar3 = FUN_0056de70(param_2,*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x88),
                           *(undefined4 *)(param_1 + 0x8c),&local_12c,&local_138,&local_144);
      if (cVar3 == '\0') break;
    }
    else {
      FUN_0040e7d0(-*(float *)(param_2 + 0x134),-*(float *)(param_2 + 0x138),
                   -*(float *)(param_2 + 0x13c));
      local_12c = local_78;
      local_128 = local_74;
      local_138 = *(float *)(param_2 + 0x140);
      local_124 = local_70;
      local_134 = *(float *)(param_2 + 0x144);
      local_130 = *(float *)(param_2 + 0x148);
      local_144 = *(float *)(param_2 + 0x14c);
      local_140 = *(float *)(param_2 + 0x150);
      local_13c = *(float *)(param_2 + 0x154);
    }
    FUN_0040e7d0(local_12c * *pfVar8 +
                 local_128 * *(float *)(param_1 + 0x6c) + local_124 * *(float *)(param_1 + 0x78),
                 local_12c * *(float *)(param_1 + 100) +
                 local_128 * *(float *)(param_1 + 0x70) + local_124 * *(float *)(param_1 + 0x7c),
                 local_12c * *(float *)(param_1 + 0x68) +
                 local_128 * *(float *)(param_1 + 0x74) + local_124 * *(float *)(param_1 + 0x80));
    local_124 = local_64;
    local_12c = local_6c;
    local_128 = local_68;
    FUN_0040e7d0(local_138 * *pfVar8 +
                 local_134 * *(float *)(param_1 + 0x6c) + local_130 * *(float *)(param_1 + 0x78),
                 local_134 * *(float *)(param_1 + 0x70) +
                 local_130 * *(float *)(param_1 + 0x7c) + local_138 * *(float *)(param_1 + 100),
                 local_134 * *(float *)(param_1 + 0x74) +
                 local_130 * *(float *)(param_1 + 0x80) + local_138 * *(float *)(param_1 + 0x68));
    local_138 = local_54;
    local_134 = local_50;
    local_130 = local_4c;
    FUN_0040e7d0(local_144 * *pfVar8 +
                 local_140 * *(float *)(param_1 + 0x6c) + local_13c * *(float *)(param_1 + 0x78),
                 local_140 * *(float *)(param_1 + 0x70) +
                 local_13c * *(float *)(param_1 + 0x7c) + local_144 * *(float *)(param_1 + 100),
                 local_140 * *(float *)(param_1 + 0x74) +
                 local_13c * *(float *)(param_1 + 0x80) + local_144 * *(float *)(param_1 + 0x68));
    local_140 = local_118;
    local_144 = local_11c;
    local_13c = local_114;
    fVar2 = SQRT(local_134 * local_134 + local_118 * local_118);
    if (fVar2 <= 1e-06) {
      FUN_0040e7d0(-local_11c,-local_118,-local_114);
      local_c4 = local_58;
      local_dc[0] = local_60;
      local_dc[3] = local_5c;
      FUN_0040e7d0(-local_138,-local_134,-local_130);
      local_dc[1] = local_84;
      local_c0 = local_7c;
      local_cc = local_80;
      FUN_0040d160(2,&local_12c);
    }
    else {
      fVar2 = 1.0 / fVar2;
      local_dc[2] = local_12c;
      local_c8 = local_128;
      local_bc = local_124;
      local_120 = fVar2 * local_134;
      fVar2 = -(fVar2 * local_118);
      local_dc[0] = local_138 * fVar2 + local_11c * local_120;
      local_dc[3] = fVar2 * local_134 + local_118 * local_120;
      local_c4 = local_130 * fVar2 + local_114 * local_120;
      local_dc[1] = local_138 * local_120 - local_11c * fVar2;
      local_cc = local_120 * local_134 - local_118 * fVar2;
      local_c0 = local_130 * local_120 - local_114 * fVar2;
    }
    break;
  case 1:
    uVar11 = *(undefined4 *)(param_1 + 0x90);
    pfVar6 = &local_144;
    pfVar9 = pfVar8;
    uVar5 = FUN_004096b0(local_c,param_1 + 0x84);
    FUN_005b5090(local_3c,uVar5,pfVar9,pfVar6,uVar11);
    FUN_0040de60(pfVar6,uVar11);
    fVar2 = SQRT(local_144 * local_144 + local_13c * local_13c);
    if (1e-12 <= fVar2) {
      fVar2 = 1.0 / fVar2;
      local_144 = local_144 * fVar2;
      local_13c = local_13c * fVar2;
      FUN_00409770(0,local_13c,0,-local_144);
      FUN_00409770(1,0,0x3f800000,0);
      FUN_00409770(2,local_144,0,local_13c);
    }
    break;
  case 2:
  case 4:
    if (uVar4 == 4) {
      cVar3 = FUN_0056de70(param_2,*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x88),
                           *(undefined4 *)(param_1 + 0x8c),&local_138,&local_12c,&local_144);
      if (cVar3 == '\0') break;
    }
    else {
      pfVar6 = (float *)FUN_00452fa0(local_24);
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
    pfVar6 = (float *)FUN_005b5090(local_48,&local_138,pfVar8);
    local_138 = *pfVar6;
    local_134 = pfVar6[1];
    local_130 = pfVar6[2];
    pfVar6 = (float *)FUN_005b5090(local_30,&local_12c,pfVar8);
    local_12c = *pfVar6;
    local_128 = pfVar6[1];
    local_124 = pfVar6[2];
    pfVar6 = (float *)FUN_005b5090(local_18,&local_144,pfVar8);
    local_144 = *pfVar6;
    local_140 = pfVar6[1];
    local_13c = pfVar6[2];
    FUN_0040d160(0,&local_144);
    FUN_0040d160(1,&local_12c);
    FUN_0040d160(2,&local_138);
  }
  pfVar6 = (float *)FUN_005b4ea0(local_b8,local_dc);
  for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
    *pfVar8 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar8 = pfVar8 + 1;
  }
  uVar4 = 0;
  if (*(int *)(param_1 + 0xf0) == 0) {
    return;
  }
  do {
    piVar1 = *(int **)(*(int *)(param_1 + 0xe8) + uVar4 * 4);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x60))
                (*(undefined4 *)(param_1 + 0x118),*(undefined1 *)(param_1 + 0x11c));
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < *(uint *)(param_1 + 0xf0));
  return;
}


