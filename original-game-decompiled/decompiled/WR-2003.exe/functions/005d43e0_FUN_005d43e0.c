
/* ==== FUN_005d43e0 @ 005d43e0 ==== 
 * signature: undefined FUN_005d43e0(void)
 * body: 005d43e0-005d59d7
 */

void __thiscall FUN_005d43e0(float param_1,float *param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  byte *pbVar8;
  int iVar9;
  undefined4 uVar10;
  uint *puVar11;
  float *pfVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  float fVar16;
  int iVar17;
  byte *pbVar18;
  float *pfVar19;
  short *psVar20;
  float10 fVar21;
  float10 fVar22;
  undefined1 local_4c4 [16];
  byte local_4b4 [52];
  float afStack_480 [27];
  undefined1 local_414 [48];
  undefined1 local_3e4 [48];
  float local_3b4 [12];
  undefined1 local_384 [16];
  undefined1 local_374 [16];
  float local_364 [12];
  undefined1 local_334 [16];
  undefined1 local_324 [16];
  undefined1 local_314 [16];
  float local_304 [12];
  undefined1 local_2d4 [16];
  float afStack_2c4 [24];
  undefined1 local_264 [48];
  undefined1 local_234 [48];
  undefined1 local_204 [16];
  undefined1 local_1f4 [16];
  undefined1 local_1e4 [16];
  float local_1d4;
  float local_1d0;
  float local_1cc;
  undefined1 local_1c4 [16];
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a4;
  float local_1a0;
  float local_19c;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  float local_184;
  float local_180;
  float local_17c;
  float local_174;
  float local_170;
  float local_16c;
  undefined4 local_164;
  uint local_160;
  float local_15c;
  undefined1 *local_158;
  undefined1 *local_154;
  float *local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_13c;
  float local_138;
  float local_134;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  float local_11c;
  float local_118;
  float local_114;
  float local_10c [4];
  float local_fc [2];
  undefined1 *local_f4;
  float local_ec [9];
  float local_c8;
  float local_c4;
  float local_c0;
  float local_b8 [2];
  float local_b0;
  undefined1 auStack_ad [5];
  float local_a8;
  float local_a4 [4];
  float local_94 [4];
  float *local_84;
  byte *local_80;
  float local_7c [4];
  float local_6c;
  float local_68 [4];
  byte *local_58;
  byte *local_54;
  float *local_50;
  byte *local_4c;
  undefined1 *local_48;
  float local_44;
  float local_40 [4];
  float local_30;
  float local_2c [4];
  float local_1c;
  undefined4 local_18;
  float local_14;
  undefined2 local_10;
  byte *local_c;
  byte *local_8;
  
  local_44 = *param_2;
  if (*(int *)((int)param_1 + 0xb4) == 0) {
    pbVar8 = (byte *)0x0;
  }
  else {
    pbVar8 = *(byte **)(*(int *)((int)param_1 + 0xb4) + 0x98);
  }
  if (*(int *)((int)param_1 + 0xfc) == 0) {
    pbVar18 = (byte *)0x0;
  }
  else {
    pbVar18 = *(byte **)(*(int *)((int)param_1 + 0xfc) + 0x98);
  }
  local_ec[4] = param_1;
  local_c = pbVar18;
  local_8 = pbVar8;
  FUN_00401000(local_4b4,0x10,3,FUN_0042d8d0);
  FUN_0041f3b0();
  local_58 = pbVar8 + 0x110;
  if (pbVar8 == (byte *)0x0) {
    local_58 = local_4b4;
  }
  pbVar8 = pbVar18 + 0x110;
  if (pbVar18 == (byte *)0x0) {
    pbVar8 = local_4b4;
  }
  local_84 = (float *)((int)param_1 + 0x74);
  local_4c = pbVar8;
  FUN_0041fd20(local_58,local_264);
  FUN_0041fa80(pbVar8,local_3e4);
  pfVar12 = *(float **)((int)param_1 + 0xb8);
  if (pfVar12 == (float *)0x0) {
    pfVar12 = local_84;
    pfVar7 = afStack_2c4 + 0xc;
    for (iVar13 = 0xc; iVar13 != 0; iVar13 = iVar13 + -1) {
      *pfVar7 = *pfVar12;
      pfVar12 = pfVar12 + 1;
      pfVar7 = pfVar7 + 1;
    }
    pfVar12 = afStack_2c4 + 0xc;
  }
  pfVar7 = *(float **)((int)param_1 + 0x100);
  pfVar19 = local_304;
  for (iVar13 = 0xc; iVar13 != 0; iVar13 = iVar13 + -1) {
    *pfVar19 = *pfVar12;
    pfVar12 = pfVar12 + 1;
    pfVar19 = pfVar19 + 1;
  }
  if (pfVar7 == (float *)0x0) {
    pfVar12 = (float *)((int)param_1 + 0xbc);
    pfVar7 = afStack_2c4 + 0xc;
    for (iVar13 = 0xc; iVar13 != 0; iVar13 = iVar13 + -1) {
      *pfVar7 = *pfVar12;
      pfVar12 = pfVar12 + 1;
      pfVar7 = pfVar7 + 1;
    }
    pfVar7 = afStack_2c4 + 0xc;
  }
  bVar1 = *(byte *)((int)param_1 + 0x10d);
  bVar2 = *(byte *)((int)param_1 + 0x10b);
  pfVar12 = local_364;
  for (iVar13 = 0xc; iVar13 != 0; iVar13 = iVar13 + -1) {
    *pfVar12 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    pfVar12 = pfVar12 + 1;
  }
  local_50 = local_304;
  if ((uint)bVar1 + (uint)bVar2 == 1) {
    local_50 = local_3b4;
    FUN_00420280(local_364 + *(char *)((int)param_1 + 0x107) * 4);
    pbVar18 = local_4c;
    FUN_00420090(&local_c8,&local_13c);
    pbVar8 = local_58;
    FUN_004200f0(&local_13c,local_7c);
    FUN_00420280(local_304 + *(char *)((int)param_1 + 0x107) * 4);
    FUN_0041ef30(local_7c,local_40);
    local_ec[5] = local_40[0] + local_7c[0];
    local_ec[6] = local_40[1] + local_7c[1];
    local_ec[7] = local_40[2] + local_7c[2];
    FUN_0041f3f0(local_ec + 5,(int)*(char *)((int)param_1 + 0x107));
    FUN_0041fdf0();
    FUN_0041fd20(pbVar8,local_414);
    FUN_0041fa80(pbVar18,local_234);
    FUN_00420090(&local_174,local_10c);
    local_80 = (byte *)local_10c[*(char *)((int)param_1 + 0x109)];
    local_30 = local_10c[*(char *)((int)param_1 + 0x108)];
    FUN_00420090(&local_174,&local_12c);
    FUN_004200f0(&local_12c,local_94);
    FUN_00420090(local_94,local_b8);
    cVar3 = *(char *)((int)param_1 + 0x108);
    cVar4 = *(char *)((int)param_1 + 0x109);
    fVar21 = (float10)fpatan((float10)local_b8[cVar3],(float10)local_b8[cVar4]);
    fVar22 = (float10)fpatan((float10)local_30,(float10)(float)local_80);
    fVar21 = fVar21 - fVar22;
    if ((float10)3.1415927 < fVar21) {
      fVar21 = fVar21 - (float10)6.2831855;
    }
    if (fVar21 < (float10)-3.1415927) {
      fVar21 = fVar21 + (float10)6.2831855;
    }
    (&local_1c)[*(char *)((int)param_1 + 0x107)] = (float)fVar21;
    (&local_1c)[cVar3] = 0.0;
    (&local_1c)[cVar4] = 0.0;
  }
  else {
    FUN_0041fd20(local_58,local_414);
    FUN_0041fa80(local_4c,local_234);
  }
  iVar13 = (uint)*(byte *)((int)param_1 + 0x10b) + (uint)*(byte *)((int)param_1 + 0x10d);
  if (iVar13 == 3) {
    FUN_0041fd20(local_364,afStack_2c4 + 0xc);
    FUN_004243d0(afStack_2c4 + 0xc);
    fVar16 = local_2c[2] * local_2c[2] * local_2c[2];
    fVar5 = local_2c[1] * local_2c[1] * local_2c[1];
    fVar6 = local_2c[0] * local_2c[0] * local_2c[0];
    local_1c = local_2c[0] + local_2c[0] + fVar6 * 0.24 + fVar6 * local_2c[0] * local_2c[0] * 0.58;
    local_18 = local_2c[1] + local_2c[1] + fVar5 * 0.24 + fVar5 * local_2c[1] * local_2c[1] * 0.58;
    local_14 = local_2c[2] + local_2c[2] + fVar16 * 0.24 + fVar16 * local_2c[2] * local_2c[2] * 0.58
    ;
    if (local_2c[3] < 0.0) {
      local_18 = local_18 * -1.0;
      local_30 = local_14 * -1.0;
      local_1c = local_1c * -1.0;
      local_14 = local_30;
    }
  }
  else if (iVar13 == 2) {
    FUN_0041fd20(local_364,afStack_2c4 + 0xc);
    iVar13 = (int)*(char *)((int)param_1 + 0x109);
    cVar3 = *(char *)((int)param_1 + 0x108);
    local_40[0] = afStack_2c4[iVar13 + 0xc];
    local_40[1] = afStack_2c4[iVar13 + 0x10];
    local_1c = 0.0;
    cVar4 = *(char *)((int)param_1 + 0x107);
    local_40[2] = afStack_2c4[iVar13 + 0x14];
    local_18 = 0.0;
    local_14 = 0.0;
    fVar21 = (float10)fpatan((float10)local_40[cVar3],(float10)local_40[iVar13]);
    (&local_1c)[cVar4] = (float)-fVar21;
    fVar21 = (float10)fpatan((float10)local_40[cVar4],(float10)local_40[iVar13]);
    (&local_1c)[cVar3] = (float)fVar21;
  }
  else if (iVar13 == 0) {
    local_1c = 0.0;
    local_18 = 0.0;
    local_14 = 0.0;
  }
  local_194 = 0;
  local_190 = 0;
  local_18c = 0;
  FUN_0041ff80(&local_194,&local_11c);
  FUN_0041ff80(&local_194,&local_14c);
  FUN_0041fff0(&local_11c,&local_184);
  FUN_0041fff0(&local_14c,&local_1d4);
  FUN_0041ff80(&local_184,local_4c4);
  pbVar8 = local_8;
  local_a8 = param_2[1];
  if (local_8 == (byte *)0x0) {
    local_12c = 0;
    local_128 = 0;
    local_124 = 0;
  }
  else {
    FUN_00436050(&local_11c,local_8 + 0xc0,local_8 + 0xb0,&local_12c);
  }
  if (local_c == (byte *)0x0) {
    local_13c = 0.0;
    local_138 = 0.0;
    local_134 = 0.0;
  }
  else {
    FUN_00436050(&local_14c,local_c + 0xc0,local_c + 0xb0,&local_13c);
  }
  FUN_00420090(&local_12c,local_b8);
  FUN_00420090(&local_13c,&local_c8);
  local_ec[5] = local_1d4 - local_184;
  local_ec[6] = local_1d0 - local_180;
  local_ec[7] = local_1cc - local_17c;
  FUN_00420090(local_ec + 5,local_40);
  local_7c[0] = local_c8 - local_b8[0];
  local_7c[1] = local_c4 - local_b8[1];
  local_7c[2] = local_c0 - local_b0;
  local_ec[0] = local_40[0];
  local_ec[1] = local_40[1];
  local_ec[2] = local_40[2];
  FUN_00429780(local_ec,local_7c,local_44 * *(float *)((int)param_1 + 0x20));
  puVar11 = (uint *)((int)param_1 + 0x24);
  iVar13 = 0;
  do {
    uVar14 = *puVar11;
    if ((uVar14 & 2) != 0) {
      if ((float)puVar11[6] <= *(float *)((int)local_ec + iVar13)) {
        if ((float)puVar11[0xc] < *(float *)((int)local_ec + iVar13)) {
          fVar16 = *(float *)((int)local_40 + iVar13) - (float)puVar11[0xc];
          goto LAB_005d4b1b;
        }
        uVar14 = uVar14 & 0xfffffffe;
      }
      else {
        fVar16 = *(float *)((int)local_40 + iVar13) - (float)puVar11[6];
LAB_005d4b1b:
        uVar14 = uVar14 | 1;
        *(float *)((int)local_ec + iVar13) =
             local_44 * *(float *)((int)local_7c + iVar13) +
             fVar16 * *(float *)((int)param_1 + 0x6c);
      }
      *puVar11 = uVar14;
    }
    iVar13 = iVar13 + 4;
    puVar11 = puVar11 + 1;
  } while (iVar13 < 0xc);
  fVar16 = -(local_a8 * *(float *)((int)param_1 + 0x1c));
  local_ec[1] = fVar16 * local_ec[1];
  local_ec[2] = fVar16 * local_ec[2];
  local_ec[0] = local_ec[0] * fVar16;
  if (pbVar8 == (byte *)0x0) {
    local_2c[0] = 0.0;
    local_2c[1] = 0.0;
    local_2c[2] = 0.0;
  }
  else {
    FUN_00420090(pbVar8 + 0xb0,local_2c);
  }
  if (local_c == (byte *)0x0) {
    local_94[0] = 0.0;
    local_94[1] = 0.0;
    local_94[2] = 0.0;
  }
  else {
    FUN_00420090(local_c + 0xb0,local_94);
  }
  local_40[0] = local_94[0] - local_2c[0];
  local_40[1] = local_94[1] - local_2c[1];
  local_40[2] = local_94[2] - local_2c[2];
  local_a4[0] = local_1c;
  local_a4[1] = local_18;
  local_a4[2] = local_14;
  FUN_00429780(local_a4,local_40,local_44 * *(float *)((int)param_1 + 0x20));
  puVar11 = (uint *)((int)param_1 + 0x30);
  iVar13 = 0;
  do {
    uVar14 = *puVar11;
    if ((uVar14 & 2) != 0) {
      if ((float)puVar11[6] <= *(float *)((int)local_a4 + iVar13)) {
        if ((float)puVar11[0xc] < *(float *)((int)local_a4 + iVar13)) {
          fVar16 = *(float *)((int)&local_1c + iVar13) - (float)puVar11[0xc];
          goto LAB_005d4c8a;
        }
        uVar14 = uVar14 & 0xfffffffe;
      }
      else {
        fVar16 = *(float *)((int)&local_1c + iVar13) - (float)puVar11[6];
LAB_005d4c8a:
        uVar14 = uVar14 | 1;
        *(float *)((int)local_a4 + iVar13) =
             local_44 * *(float *)((int)local_40 + iVar13) +
             fVar16 * *(float *)((int)param_1 + 0x6c);
      }
      *puVar11 = uVar14;
    }
    iVar13 = iVar13 + 4;
    puVar11 = puVar11 + 1;
  } while (iVar13 < 0xc);
  *(undefined1 *)((int)param_1 + 0x10e) = 0;
  pbVar8 = (byte *)((int)param_1 + 0x24);
  iVar13 = 6;
  fVar16 = -(local_a8 * *(float *)((int)param_1 + 0x1c));
  local_a4[2] = fVar16 * local_a4[2];
  local_a4[0] = local_a4[0] * fVar16;
  local_a4[1] = fVar16 * local_a4[1];
  do {
    bVar1 = *pbVar8;
    pbVar8 = pbVar8 + 4;
    iVar13 = iVar13 + -1;
    *(byte *)((int)param_1 + 0x10e) = *(char *)((int)param_1 + 0x10e) + (bVar1 & 1);
  } while (iVar13 != 0);
  if (*(char *)((int)param_1 + 0x10b) == '\x01') {
    iVar13 = (int)*(char *)((int)param_1 + 0x107);
    local_b0 = local_364[iVar13 * 4 + 2];
    local_b8[1] = local_364[iVar13 * 4 + 1];
    local_b8[0] = local_364[iVar13 * 4];
    FUN_00420090(local_b8,local_10c);
    FUN_004200f0(local_10c,&local_c8);
    iVar13 = (int)*(char *)((int)param_1 + 0x107);
    if (local_c4 * local_304[iVar13 * 4 + 1] +
        local_c0 * local_304[iVar13 * 4 + 2] + local_304[iVar13 * 4] * local_c8 < 1.0) {
      fVar21 = (float10)FUN_00559980();
    }
    else {
      fVar21 = (float10)0.0;
    }
    fVar21 = (float10)3.1415927 - ABS(fVar21);
    if (fVar21 < (float10)1.0) {
      local_a4[2] = (float)((float10)local_a4[2] * fVar21);
      local_a4[0] = (float)((float10)local_a4[0] * fVar21);
      local_a4[1] = (float)((float10)local_a4[1] * fVar21);
    }
  }
  pbVar8 = (byte *)((int)param_1 + 0x24);
  pfVar12 = local_2c;
  iVar13 = 0;
  do {
    if ((*pbVar8 & 1) != 0) {
      local_2c[0] = 0.0;
      local_2c[1] = 0.0;
      local_2c[2] = 0.0;
      *pfVar12 = 1.0;
      local_13c = -local_2c[0];
      local_138 = -local_2c[1];
      local_134 = -local_2c[2];
      FUN_004200f0(local_2c,local_2d4);
      FUN_004200f0(&local_13c,local_1e4);
      FUN_004200f0(local_2c,local_384);
      FUN_004200f0(&local_13c,local_1c4);
      if ((local_8 == (byte *)0x0) || ((*local_8 & 0xc) != 0)) {
        local_12c = 0;
        local_128 = 0;
        local_124 = 0;
        local_40[0] = 0.0;
        local_40[1] = 0.0;
        local_40[2] = 0.0;
      }
      else {
        FUN_00437410(&local_11c,local_2d4,local_384,&local_12c,local_40);
      }
      if ((local_c == (byte *)0x0) || ((*local_c & 0xc) != 0)) {
        local_94[0] = 0.0;
        local_94[1] = 0.0;
        local_94[2] = 0.0;
        local_7c[0] = 0.0;
        local_7c[1] = 0.0;
        local_7c[2] = 0.0;
      }
      else {
        FUN_00437410(&local_14c,local_1e4,local_1c4,local_94,local_7c);
      }
      if (local_8 == (byte *)0x0) {
        local_1c = 0.0;
        local_18 = 0.0;
        local_14 = 0.0;
      }
      else {
        FUN_00436050(&local_11c,&local_12c,local_40,&local_1c);
      }
      if (local_c == (byte *)0x0) {
        local_ec[5] = 0.0;
        local_ec[6] = 0.0;
        local_ec[7] = 0.0;
      }
      else {
        FUN_00436050(&local_14c,local_94,local_7c,local_ec + 5);
      }
      FUN_00420090(&local_1c,&local_c8);
      FUN_00420090(local_ec + 5,local_b8);
      *(float *)((int)afStack_2c4 + iVar13) = local_b8[0] - local_c8;
      *(float *)((int)afStack_2c4 + iVar13 + 4) = local_b8[1] - local_c4;
      *(float *)((int)afStack_2c4 + iVar13 + 8) = local_b0 - local_c0;
      FUN_00420090(local_40,local_10c);
      FUN_00420090(local_7c,&local_174);
      *(float *)((int)afStack_480 + iVar13 + 0xc) = local_174 - local_10c[0];
      *(float *)((int)afStack_480 + iVar13 + 0x10) = local_170 - local_10c[1];
      *(float *)((int)afStack_480 + iVar13 + 0x14) = local_16c - local_10c[2];
    }
    pbVar8 = pbVar8 + 4;
    iVar13 = iVar13 + 0x10;
    pfVar12 = pfVar12 + 1;
  } while (iVar13 < 0x30);
  pbVar8 = (byte *)((int)param_1 + 0x30);
  pfVar12 = local_94;
  iVar13 = 0;
  do {
    if ((*pbVar8 & 1) != 0) {
      local_94[0] = 0.0;
      local_94[1] = 0.0;
      local_94[2] = 0.0;
      *pfVar12 = 1.0;
      local_10c[0] = -local_94[0];
      local_10c[1] = -local_94[1];
      local_10c[2] = -local_94[2];
      FUN_004200f0(local_94,local_1e4);
      FUN_004200f0(local_10c,local_1c4);
      if ((local_8 == (byte *)0x0) || ((*local_8 & 0xc) != 0)) {
        local_2c[0] = 0.0;
        local_2c[1] = 0.0;
        local_2c[2] = 0.0;
      }
      else {
        FUN_004374a0(local_1e4,0x3f800000,local_2c);
      }
      if ((local_c == (byte *)0x0) || ((*local_c & 0xc) != 0)) {
        local_1c = 0.0;
        local_18 = 0.0;
        local_14 = 0.0;
      }
      else {
        FUN_004374a0(local_1c4,0x3f800000,&local_1c);
      }
      if (local_8 == (byte *)0x0) {
        local_7c[0] = 0.0;
        local_7c[1] = 0.0;
        local_7c[2] = 0.0;
      }
      else {
        local_7c[0] = local_114 * local_2c[1] - local_2c[2] * local_118;
        local_7c[1] = local_11c * local_2c[2] - local_2c[0] * local_114;
        local_7c[2] = local_2c[0] * local_118 - local_11c * local_2c[1];
      }
      if (local_c == (byte *)0x0) {
        local_40[0] = 0.0;
        local_40[1] = 0.0;
        local_40[2] = 0.0;
      }
      else {
        local_40[0] = local_144 * local_18 - local_14 * local_148;
        local_40[1] = local_14c * local_14 - local_1c * local_144;
        local_40[2] = local_1c * local_148 - local_14c * local_18;
      }
      FUN_00420090(local_7c,local_b8);
      FUN_00420090(local_40,&local_174);
      *(float *)((int)afStack_2c4 + iVar13 + 0x30) = local_174 - local_b8[0];
      *(float *)((int)afStack_2c4 + iVar13 + 0x34) = local_170 - local_b8[1];
      *(float *)((int)afStack_2c4 + iVar13 + 0x38) = local_16c - local_b0;
      FUN_00420090(local_2c,local_ec + 5);
      FUN_00420090(&local_1c,&local_c8);
      *(float *)((int)afStack_480 + iVar13 + 0x3c) = local_c8 - local_ec[5];
      *(float *)((int)afStack_480 + iVar13 + 0x40) = local_c4 - local_ec[6];
      *(float *)((int)afStack_480 + iVar13 + 0x44) = local_c0 - local_ec[7];
    }
    pbVar8 = pbVar8 + 4;
    iVar13 = iVar13 + 0x10;
    pfVar12 = pfVar12 + 1;
  } while (iVar13 < 0x30);
  FUN_00445630();
  local_160 = (uint)*(byte *)((int)param_1 + 0x10e);
  local_164 = 0x3089705f;
  fVar16 = (float)(local_160 + 3 & 0xfffffffc);
  local_15c = fVar16;
  local_6c = fVar16;
  FUN_005595d0();
  local_30 = (float)((int)fVar16 << 2);
  local_158 = &stack0xfffffb30;
  FUN_005595d0();
  local_150 = (float *)&stack0xfffffb30;
  FUN_005595d0();
  local_154 = &stack0xfffffb30;
  FUN_00445320();
  local_80 = (byte *)((int)param_1 + 0x24);
  iVar13 = 0;
  iVar17 = 0;
  param_2 = (float *)0x0;
  local_48 = (undefined1 *)((int)register0x00000010 + -0xad);
  do {
    if ((*local_80 & 1) != 0) {
      local_54 = (byte *)((int)param_1 + 0x24);
      iVar15 = 0;
      iVar9 = 0;
      iVar13 = iVar13 << 2;
      do {
        if ((*local_54 & 1) != 0) {
          *(float *)(local_158 + iVar13) = afStack_2c4[iVar9 + iVar17];
          iVar15 = iVar15 + 1;
          iVar13 = iVar13 + (int)local_30;
          param_1 = local_ec[4];
        }
        iVar9 = iVar9 + 1;
        local_54 = local_54 + 4;
      } while (iVar9 < 3);
      if (iVar9 < 6) {
        iVar13 = (iVar15 * (int)local_6c + (int)param_2) * 4;
        local_54 = (byte *)((int)param_1 + 0x24 + iVar9 * 4);
        do {
          if ((*local_54 & 1) != 0) {
            *(float *)(local_158 + iVar13) = afStack_480[iVar9 + iVar17];
            iVar13 = iVar13 + (int)local_30;
          }
          iVar9 = iVar9 + 1;
          local_54 = local_54 + 4;
        } while (iVar9 < 6);
      }
      if (iVar17 < 0xc) {
        uVar10 = *(undefined4 *)((int)local_ec + iVar17);
      }
      else {
        uVar10 = *(undefined4 *)((int)&stack0xffffff50 + iVar17);
      }
      *(undefined4 *)(local_154 + (int)param_2 * 4) = uVar10;
      iVar13 = (int)param_2 + 1;
      param_2 = (float *)iVar13;
    }
    iVar17 = iVar17 + 4;
    local_80 = local_80 + 4;
  } while (iVar17 < 0x18);
  iVar13 = FUN_00445300();
  if (iVar13 == 0) {
    return;
  }
  iVar13 = 0;
  pfVar12 = local_68;
  param_2 = local_150;
  puVar11 = (uint *)((int)param_1 + 0x24);
  local_30 = 4.2039e-45;
  do {
    if ((*puVar11 & 1) == 0) {
      *pfVar12 = 0.0;
    }
    else {
      *pfVar12 = *param_2;
      iVar13 = iVar13 + 1;
      param_2 = param_2 + 1;
    }
    pfVar12 = pfVar12 + 1;
    puVar11 = puVar11 + 1;
    local_30 = (float)((int)local_30 + -1);
  } while (local_30 != 0.0);
  local_150 = local_150 + iVar13;
  pbVar8 = (byte *)((int)param_1 + 0x30);
  pfVar12 = local_fc;
  iVar13 = 3;
  do {
    if ((*pbVar8 & 1) == 0) {
      *pfVar12 = 0.0;
    }
    else {
      *pfVar12 = *local_150;
    }
    if ((*pbVar8 & 1) != 0) {
      local_150 = local_150 + 1;
    }
    pfVar12 = pfVar12 + 1;
    pbVar8 = pbVar8 + 4;
    iVar13 = iVar13 + -1;
  } while (iVar13 != 0);
  pfVar12 = *(float **)((int)param_1 + 0x70);
  local_158 = (undefined1 *)0x0;
  local_150 = (float *)0x0;
  local_154 = (undefined1 *)0x0;
  if (pfVar12 != (float *)0x0) {
    local_48 = (undefined1 *)(int)(char)*(undefined4 *)((int)param_1 + 0x110);
    if (local_48 == (undefined1 *)0x0) {
      if (ABS(local_68[0]) / *pfVar12 +
          ABS(local_68[1]) / pfVar12[1] + ABS(local_68[2]) / pfVar12[2] < 3.0) goto LAB_005d5864;
    }
    else if (local_48 == (undefined1 *)0x1) {
      if (((ABS(local_68[0]) / *pfVar12) * (ABS(local_68[0]) / *pfVar12) +
          (ABS(local_68[1]) / pfVar12[1]) * (ABS(local_68[1]) / pfVar12[1]) +
          (ABS(local_68[2]) / pfVar12[2]) * (ABS(local_68[2]) / pfVar12[2])) * local_a8 * local_a8 <
          1.0) goto LAB_005d5864;
    }
    else if (local_48 == (undefined1 *)0x2) {
      if (((((ABS(local_68[0]) < *pfVar12) && (ABS(local_68[1]) < pfVar12[1])) &&
           (ABS(local_68[2]) < pfVar12[2])) &&
          ((ABS(local_fc[0]) < pfVar12[3] && (ABS(local_fc[1]) < pfVar12[4])))) &&
         (ABS((float)local_f4) < pfVar12[5])) goto LAB_005d5864;
    }
    else if (param_2 != (float *)0x0) goto LAB_005d5864;
    iVar13 = 0;
    param_2 = (float *)0x3f800000;
    fVar16 = 1.0;
    local_18 = 9.18355e-41;
    local_14 = 2.8026e-45;
    local_10 = 1;
    psVar20 = (short *)((int)&local_18 + 2);
    pfVar7 = pfVar12 + 3;
    do {
      if (local_48 == (undefined1 *)0x0) {
        fVar16 = ABS(local_68[1]) + ABS(local_68[2]);
        local_6c = ABS(local_68[0]);
LAB_005d57a7:
        fVar16 = local_6c + fVar16;
      }
      else {
        if (local_48 == (undefined1 *)0x1) {
          fVar16 = (ABS(local_68[*psVar20]) + ABS(local_68[psVar20[1]])) * 0.41493773;
          local_6c = ABS(local_68[psVar20[-1]]);
          goto LAB_005d57a7;
        }
        if (local_48 == (undefined1 *)0x2) {
          fVar16 = ABS(*(float *)((int)local_68 + iVar13));
          local_ec[4] = ABS(*(float *)((int)local_fc + iVar13));
        }
      }
      if (*(float *)(iVar13 + (int)pfVar12) < fVar16) {
        if (pfVar7[3] == 1.4013e-45) {
          fVar5 = (local_44 * *(float *)(iVar13 + (int)pfVar12)) / fVar16;
          if (fVar5 < (float)param_2) {
            param_2 = (float *)fVar5;
          }
        }
        else if (pfVar7[3] == 2.8026e-45) goto LAB_005d59b1;
      }
      if ((*pfVar7 / local_ec[4] < 1.0) && (pfVar7[6] == 2.8026e-45)) {
LAB_005d59b1:
        FUN_005d86e0(param_1);
        FUN_00426430(param_1);
        FUN_005d8720();
        return;
      }
      iVar13 = iVar13 + 4;
      psVar20 = psVar20 + 1;
      pfVar7 = pfVar7 + 1;
    } while (iVar13 < 0xc);
    local_68[1] = (float)param_2 * local_68[1];
    local_68[2] = (float)param_2 * local_68[2];
    local_68[0] = (float)param_2 * local_68[0];
    local_fc[1] = (float)param_2 * local_fc[1];
    local_f4 = (undefined1 *)((float)param_2 * (float)local_f4);
    local_fc[0] = (float)param_2 * local_fc[0];
    local_48 = local_f4;
  }
LAB_005d5864:
  local_1b4 = -local_68[0];
  local_1b0 = -local_68[1];
  local_1ac = -local_68[2];
  local_1a4 = -local_fc[0];
  local_1a0 = -local_fc[1];
  local_19c = -(float)local_f4;
  FUN_004200f0(local_68,local_204);
  FUN_004200f0(&local_1b4,local_1f4);
  FUN_00420090(local_204,local_374);
  FUN_00420090(local_1f4,local_334);
  FUN_004200f0(local_fc,local_324);
  FUN_004200f0(&local_1a4,local_314);
  if ((local_8 != (byte *)0x0) && ((*local_8 & 0xc) == 0)) {
    FUN_004370b0(&local_11c,local_204,local_374);
    FUN_00437580(local_324);
  }
  if ((local_c != (byte *)0x0) && ((*local_c & 0xc) == 0)) {
    FUN_004370b0(&local_14c,local_1f4,local_334);
    FUN_00437580(local_314);
  }
  return;
}


