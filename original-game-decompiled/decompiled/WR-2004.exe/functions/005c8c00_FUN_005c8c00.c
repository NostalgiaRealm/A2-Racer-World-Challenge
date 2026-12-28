
/* ==== FUN_005c8c00 @ 005c8c00 ==== 
 * signature: undefined FUN_005c8c00(void)
 * body: 005c8c00-005ca1be
 */

void __thiscall FUN_005c8c00(int param_1,float *param_2)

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
  float *pfVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint *puVar15;
  float fVar16;
  int iVar17;
  short *psVar18;
  byte *pbVar19;
  float *pfVar20;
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
  int local_174;
  float local_170;
  float local_16c;
  float local_168;
  undefined4 local_160;
  uint local_15c;
  float local_158;
  undefined1 *local_154;
  undefined1 *local_150;
  undefined1 *local_14c;
  float local_148;
  float local_144;
  float local_140;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  float local_128;
  float local_124;
  float local_120;
  float local_118;
  float local_114;
  float local_110;
  float local_108 [4];
  float local_f8 [4];
  float local_e8;
  float local_e4 [8];
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b4 [3];
  undefined1 uStack_a5;
  float local_a4;
  float local_a0;
  float local_9c [4];
  float local_8c [4];
  float local_7c [4];
  undefined1 *local_6c;
  float *local_68;
  byte *local_64;
  byte *local_60;
  byte *local_5c;
  float local_58 [4];
  byte *local_48;
  float *local_44;
  float local_40;
  float local_3c [4];
  float local_2c [4];
  float local_1c;
  undefined4 local_18;
  float local_14;
  undefined2 local_10;
  byte *local_c;
  byte *local_8;
  
  local_40 = *param_2;
  if (*(int *)(param_1 + 0xb4) == 0) {
    pbVar8 = (byte *)0x0;
  }
  else {
    pbVar8 = *(byte **)(*(int *)(param_1 + 0xb4) + 0x98);
  }
  if (*(int *)(param_1 + 0xfc) == 0) {
    pbVar19 = (byte *)0x0;
  }
  else {
    pbVar19 = *(byte **)(*(int *)(param_1 + 0xfc) + 0x98);
  }
  local_174 = param_1;
  local_c = pbVar19;
  local_8 = pbVar8;
  FUN_00401000(local_4b4,0x10,3,FUN_005af350);
  FUN_0041ed20();
  local_48 = pbVar8 + 0x110;
  if (pbVar8 == (byte *)0x0) {
    local_48 = local_4b4;
  }
  pbVar8 = pbVar19 + 0x110;
  if (pbVar19 == (byte *)0x0) {
    pbVar8 = local_4b4;
  }
  local_68 = (float *)(param_1 + 0x74);
  local_5c = pbVar8;
  FUN_0041f690(local_48,local_264);
  FUN_0041f3f0(pbVar8,local_3e4);
  pfVar11 = *(float **)(param_1 + 0xb8);
  if (pfVar11 == (float *)0x0) {
    pfVar11 = local_68;
    pfVar7 = afStack_2c4 + 0xc;
    for (iVar12 = 0xc; iVar12 != 0; iVar12 = iVar12 + -1) {
      *pfVar7 = *pfVar11;
      pfVar11 = pfVar11 + 1;
      pfVar7 = pfVar7 + 1;
    }
    pfVar11 = afStack_2c4 + 0xc;
  }
  pfVar7 = *(float **)(param_1 + 0x100);
  pfVar20 = local_304;
  for (iVar12 = 0xc; iVar12 != 0; iVar12 = iVar12 + -1) {
    *pfVar20 = *pfVar11;
    pfVar11 = pfVar11 + 1;
    pfVar20 = pfVar20 + 1;
  }
  if (pfVar7 == (float *)0x0) {
    pfVar11 = (float *)(param_1 + 0xbc);
    pfVar7 = afStack_2c4 + 0xc;
    for (iVar12 = 0xc; iVar12 != 0; iVar12 = iVar12 + -1) {
      *pfVar7 = *pfVar11;
      pfVar11 = pfVar11 + 1;
      pfVar7 = pfVar7 + 1;
    }
    pfVar7 = afStack_2c4 + 0xc;
  }
  bVar1 = *(byte *)(param_1 + 0x10d);
  bVar2 = *(byte *)(param_1 + 0x10b);
  pfVar11 = local_364;
  for (iVar12 = 0xc; iVar12 != 0; iVar12 = iVar12 + -1) {
    *pfVar11 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    pfVar11 = pfVar11 + 1;
  }
  local_44 = local_304;
  if ((uint)bVar1 + (uint)bVar2 == 1) {
    local_44 = local_3b4;
    FUN_0041fbf0(local_364 + *(char *)(param_1 + 0x107) * 4);
    pbVar8 = local_5c;
    FUN_0041fa10(&local_c4,&local_118);
    pbVar19 = local_48;
    FUN_0041fa70(&local_118,local_7c);
    FUN_0041fbf0(local_304 + *(char *)(param_1 + 0x107) * 4);
    FUN_0041e8b0(local_7c,local_3c);
    local_e4[4] = local_3c[0] + local_7c[0];
    local_e4[5] = local_3c[1] + local_7c[1];
    local_e4[6] = local_3c[2] + local_7c[2];
    FUN_0041ed60(local_e4 + 4,(int)*(char *)(param_1 + 0x107));
    FUN_0041f760();
    FUN_0041f690(pbVar19,local_414);
    FUN_0041f3f0(pbVar8,local_234);
    FUN_0041fa10(&local_170,local_108);
    local_64 = (byte *)local_108[*(char *)(param_1 + 0x109)];
    local_a0 = local_108[*(char *)(param_1 + 0x108)];
    FUN_0041fa10(&local_170,&local_138);
    FUN_0041fa70(&local_138,local_8c);
    FUN_0041fa10(local_8c,local_b4);
    cVar3 = *(char *)(param_1 + 0x108);
    cVar4 = *(char *)(param_1 + 0x109);
    fVar21 = (float10)fpatan((float10)local_b4[cVar3],(float10)local_b4[cVar4]);
    fVar22 = (float10)fpatan((float10)local_a0,(float10)(float)local_64);
    fVar21 = fVar21 - fVar22;
    if ((float10)3.1415927 < fVar21) {
      fVar21 = fVar21 - (float10)6.2831855;
    }
    if (fVar21 < (float10)-3.1415927) {
      fVar21 = fVar21 + (float10)6.2831855;
    }
    (&local_1c)[*(char *)(param_1 + 0x107)] = (float)fVar21;
    (&local_1c)[cVar3] = 0.0;
    (&local_1c)[cVar4] = 0.0;
  }
  else {
    FUN_0041f690(local_48,local_414);
    FUN_0041f3f0(local_5c,local_234);
  }
  iVar12 = (uint)*(byte *)(param_1 + 0x10b) + (uint)*(byte *)(param_1 + 0x10d);
  if (iVar12 == 3) {
    FUN_0041f690(local_364,afStack_2c4 + 0xc);
    FUN_00423c20(afStack_2c4 + 0xc);
    fVar16 = local_2c[2] * local_2c[2] * local_2c[2];
    fVar5 = local_2c[1] * local_2c[1] * local_2c[1];
    fVar6 = local_2c[0] * local_2c[0] * local_2c[0];
    local_1c = local_2c[0] + local_2c[0] + fVar6 * 0.24 + fVar6 * local_2c[0] * local_2c[0] * 0.58;
    local_18 = local_2c[1] + local_2c[1] + fVar5 * 0.24 + fVar5 * local_2c[1] * local_2c[1] * 0.58;
    local_14 = local_2c[2] + local_2c[2] + fVar16 * 0.24 + fVar16 * local_2c[2] * local_2c[2] * 0.58
    ;
    if (local_2c[3] < 0.0) {
      local_18 = local_18 * -1.0;
      local_14 = local_14 * -1.0;
      local_1c = local_1c * -1.0;
    }
  }
  else if (iVar12 == 2) {
    FUN_0041f690(local_364,afStack_2c4 + 0xc);
    iVar12 = (int)*(char *)(param_1 + 0x109);
    cVar3 = *(char *)(param_1 + 0x108);
    local_3c[0] = afStack_2c4[iVar12 + 0xc];
    local_3c[1] = afStack_2c4[iVar12 + 0x10];
    local_1c = 0.0;
    cVar4 = *(char *)(param_1 + 0x107);
    local_3c[2] = afStack_2c4[iVar12 + 0x14];
    local_18 = 0.0;
    local_14 = 0.0;
    fVar21 = (float10)fpatan((float10)local_3c[cVar3],(float10)local_3c[iVar12]);
    (&local_1c)[cVar4] = (float)-fVar21;
    fVar21 = (float10)fpatan((float10)local_3c[cVar4],(float10)local_3c[iVar12]);
    (&local_1c)[cVar3] = (float)fVar21;
  }
  else if (iVar12 == 0) {
    local_1c = 0.0;
    local_18 = 0.0;
    local_14 = 0.0;
  }
  local_194 = 0;
  local_190 = 0;
  local_18c = 0;
  FUN_0041f900(&local_194,&local_148);
  FUN_0041f900(&local_194,&local_128);
  FUN_0041f970(&local_148,&local_184);
  FUN_0041f970(&local_128,&local_1b4);
  FUN_0041f900(&local_184,local_4c4);
  pbVar8 = local_8;
  local_a4 = param_2[1];
  if (local_8 == (byte *)0x0) {
    local_138 = 0;
    local_134 = 0;
    local_130 = 0;
  }
  else {
    FUN_00435170(&local_148,local_8 + 0xc0,local_8 + 0xb0,&local_138);
  }
  if (local_c == (byte *)0x0) {
    local_118 = 0.0;
    local_114 = 0.0;
    local_110 = 0.0;
  }
  else {
    FUN_00435170(&local_128,local_c + 0xc0,local_c + 0xb0,&local_118);
  }
  FUN_0041fa10(&local_138,local_b4);
  FUN_0041fa10(&local_118,&local_c4);
  local_e4[4] = local_1b4 - local_184;
  local_e4[5] = local_1b0 - local_180;
  local_e4[6] = local_1ac - local_17c;
  FUN_0041fa10(local_e4 + 4,local_3c);
  local_7c[0] = local_c4 - local_b4[0];
  local_7c[1] = local_c0 - local_b4[1];
  local_7c[2] = local_bc - local_b4[2];
  local_e4[0] = local_3c[0];
  local_e4[1] = local_3c[1];
  local_e4[2] = local_3c[2];
  FUN_00428df0(local_e4,local_7c,local_40 * *(float *)(param_1 + 0x20));
  puVar15 = (uint *)(param_1 + 0x24);
  iVar12 = 0;
  do {
    uVar13 = *puVar15;
    if ((uVar13 & 2) != 0) {
      if ((float)puVar15[6] <= *(float *)((int)local_e4 + iVar12)) {
        if ((float)puVar15[0xc] < *(float *)((int)local_e4 + iVar12)) {
          fVar16 = *(float *)((int)local_3c + iVar12) - (float)puVar15[0xc];
          goto LAB_005c9339;
        }
        uVar13 = uVar13 & 0xfffffffe;
      }
      else {
        fVar16 = *(float *)((int)local_3c + iVar12) - (float)puVar15[6];
LAB_005c9339:
        uVar13 = uVar13 | 1;
        *(float *)((int)local_e4 + iVar12) =
             local_40 * *(float *)((int)local_7c + iVar12) + fVar16 * *(float *)(param_1 + 0x6c);
      }
      *puVar15 = uVar13;
    }
    iVar12 = iVar12 + 4;
    puVar15 = puVar15 + 1;
  } while (iVar12 < 0xc);
  fVar16 = -(local_a4 * *(float *)(param_1 + 0x1c));
  local_e4[1] = local_e4[1] * fVar16;
  local_e4[2] = fVar16 * local_e4[2];
  local_e4[0] = local_e4[0] * fVar16;
  if (pbVar8 == (byte *)0x0) {
    local_2c[0] = 0.0;
    local_2c[1] = 0.0;
    local_2c[2] = 0.0;
  }
  else {
    FUN_0041fa10(pbVar8 + 0xb0,local_2c);
  }
  if (local_c == (byte *)0x0) {
    local_8c[0] = 0.0;
    local_8c[1] = 0.0;
    local_8c[2] = 0.0;
  }
  else {
    FUN_0041fa10(local_c + 0xb0,local_8c);
  }
  local_3c[0] = local_8c[0] - local_2c[0];
  local_3c[1] = local_8c[1] - local_2c[1];
  local_3c[2] = local_8c[2] - local_2c[2];
  local_9c[0] = local_1c;
  local_9c[1] = local_18;
  local_9c[2] = local_14;
  FUN_00428df0(local_9c,local_3c,local_40 * *(float *)(param_1 + 0x20));
  puVar15 = (uint *)(param_1 + 0x30);
  iVar12 = 0;
  do {
    uVar13 = *puVar15;
    if ((uVar13 & 2) != 0) {
      if ((float)puVar15[6] <= *(float *)((int)local_9c + iVar12)) {
        if ((float)puVar15[0xc] < *(float *)((int)local_9c + iVar12)) {
          fVar16 = *(float *)((int)&local_1c + iVar12) - (float)puVar15[0xc];
          goto LAB_005c949e;
        }
        uVar13 = uVar13 & 0xfffffffe;
      }
      else {
        fVar16 = *(float *)((int)&local_1c + iVar12) - (float)puVar15[6];
LAB_005c949e:
        uVar13 = uVar13 | 1;
        *(float *)((int)local_9c + iVar12) =
             local_40 * *(float *)((int)local_3c + iVar12) + fVar16 * *(float *)(param_1 + 0x6c);
      }
      *puVar15 = uVar13;
    }
    iVar12 = iVar12 + 4;
    puVar15 = puVar15 + 1;
  } while (iVar12 < 0xc);
  *(undefined1 *)(param_1 + 0x10e) = 0;
  pbVar8 = (byte *)(param_1 + 0x24);
  iVar12 = 6;
  fVar16 = -(local_a4 * *(float *)(param_1 + 0x1c));
  local_9c[0] = local_9c[0] * fVar16;
  local_9c[1] = local_9c[1] * fVar16;
  local_9c[2] = fVar16 * local_9c[2];
  do {
    bVar1 = *pbVar8;
    pbVar8 = pbVar8 + 4;
    iVar12 = iVar12 + -1;
    *(byte *)(param_1 + 0x10e) = *(char *)(param_1 + 0x10e) + (bVar1 & 1);
  } while (iVar12 != 0);
  if (*(char *)(param_1 + 0x10b) == '\x01') {
    iVar12 = (int)*(char *)(param_1 + 0x107);
    local_b4[1] = local_364[iVar12 * 4 + 1];
    local_b4[2] = local_364[iVar12 * 4 + 2];
    local_b4[0] = local_364[iVar12 * 4];
    FUN_0041fa10(local_b4,local_108);
    FUN_0041fa70(local_108,&local_c4);
    iVar12 = (int)*(char *)(param_1 + 0x107);
    if (local_c0 * local_304[iVar12 * 4 + 1] +
        local_bc * local_304[iVar12 * 4 + 2] + local_304[iVar12 * 4] * local_c4 < 1.0) {
      fVar21 = (float10)FUN_00553e30();
    }
    else {
      fVar21 = (float10)0.0;
    }
    fVar21 = (float10)3.1415927 - ABS(fVar21);
    if (fVar21 < (float10)1.0) {
      local_9c[0] = (float)((float10)local_9c[0] * fVar21);
      local_9c[1] = (float)((float10)local_9c[1] * fVar21);
      local_9c[2] = (float)((float10)local_9c[2] * fVar21);
    }
  }
  pbVar8 = (byte *)(param_1 + 0x24);
  pfVar11 = local_2c;
  iVar12 = 0;
  do {
    if ((*pbVar8 & 1) != 0) {
      local_2c[0] = 0.0;
      local_2c[1] = 0.0;
      local_2c[2] = 0.0;
      *pfVar11 = 1.0;
      local_118 = -local_2c[0];
      local_114 = -local_2c[1];
      local_110 = -local_2c[2];
      FUN_0041fa70(local_2c,local_2d4);
      FUN_0041fa70(&local_118,local_1e4);
      FUN_0041fa70(local_2c,local_384);
      FUN_0041fa70(&local_118,local_1c4);
      if ((local_8 == (byte *)0x0) || ((*local_8 & 0xc) != 0)) {
        local_138 = 0;
        local_134 = 0;
        local_130 = 0;
        local_3c[0] = 0.0;
        local_3c[1] = 0.0;
        local_3c[2] = 0.0;
      }
      else {
        FUN_00436450(&local_148,local_2d4,local_384,&local_138,local_3c);
      }
      if ((local_c == (byte *)0x0) || ((*local_c & 0xc) != 0)) {
        local_8c[0] = 0.0;
        local_8c[1] = 0.0;
        local_8c[2] = 0.0;
        local_7c[0] = 0.0;
        local_7c[1] = 0.0;
        local_7c[2] = 0.0;
      }
      else {
        FUN_00436450(&local_128,local_1e4,local_1c4,local_8c,local_7c);
      }
      if (local_8 == (byte *)0x0) {
        local_1c = 0.0;
        local_18 = 0.0;
        local_14 = 0.0;
      }
      else {
        FUN_00435170(&local_148,&local_138,local_3c,&local_1c);
      }
      if (local_c == (byte *)0x0) {
        local_e4[4] = 0.0;
        local_e4[5] = 0.0;
        local_e4[6] = 0.0;
      }
      else {
        FUN_00435170(&local_128,local_8c,local_7c,local_e4 + 4);
      }
      FUN_0041fa10(&local_1c,&local_c4);
      FUN_0041fa10(local_e4 + 4,local_b4);
      *(float *)((int)afStack_2c4 + iVar12) = local_b4[0] - local_c4;
      *(float *)((int)afStack_2c4 + iVar12 + 4) = local_b4[1] - local_c0;
      *(float *)((int)afStack_2c4 + iVar12 + 8) = local_b4[2] - local_bc;
      FUN_0041fa10(local_3c,local_108);
      FUN_0041fa10(local_7c,&local_170);
      *(float *)((int)afStack_480 + iVar12 + 0xc) = local_170 - local_108[0];
      *(float *)((int)afStack_480 + iVar12 + 0x10) = local_16c - local_108[1];
      *(float *)((int)afStack_480 + iVar12 + 0x14) = local_168 - local_108[2];
    }
    pbVar8 = pbVar8 + 4;
    iVar12 = iVar12 + 0x10;
    pfVar11 = pfVar11 + 1;
  } while (iVar12 < 0x30);
  pbVar8 = (byte *)(param_1 + 0x30);
  pfVar11 = local_8c;
  iVar12 = 0;
  do {
    if ((*pbVar8 & 1) != 0) {
      local_8c[0] = 0.0;
      local_8c[1] = 0.0;
      local_8c[2] = 0.0;
      *pfVar11 = 1.0;
      local_108[0] = -local_8c[0];
      local_108[1] = -local_8c[1];
      local_108[2] = -local_8c[2];
      FUN_0041fa70(local_8c,local_1e4);
      FUN_0041fa70(local_108,local_1c4);
      if ((local_8 == (byte *)0x0) || ((*local_8 & 0xc) != 0)) {
        local_2c[0] = 0.0;
        local_2c[1] = 0.0;
        local_2c[2] = 0.0;
      }
      else {
        FUN_004364d0(local_1e4,0x3f800000,local_2c);
      }
      if ((local_c == (byte *)0x0) || ((*local_c & 0xc) != 0)) {
        local_1c = 0.0;
        local_18 = 0.0;
        local_14 = 0.0;
      }
      else {
        FUN_004364d0(local_1c4,0x3f800000,&local_1c);
      }
      if (local_8 == (byte *)0x0) {
        local_7c[0] = 0.0;
        local_7c[1] = 0.0;
        local_7c[2] = 0.0;
      }
      else {
        local_7c[0] = local_140 * local_2c[1] - local_2c[2] * local_144;
        local_7c[1] = local_148 * local_2c[2] - local_2c[0] * local_140;
        local_7c[2] = local_2c[0] * local_144 - local_148 * local_2c[1];
      }
      if (local_c == (byte *)0x0) {
        local_3c[0] = 0.0;
        local_3c[1] = 0.0;
        local_3c[2] = 0.0;
      }
      else {
        local_3c[0] = local_120 * local_18 - local_14 * local_124;
        local_3c[1] = local_128 * local_14 - local_1c * local_120;
        local_3c[2] = local_1c * local_124 - local_128 * local_18;
      }
      FUN_0041fa10(local_7c,local_b4);
      FUN_0041fa10(local_3c,&local_170);
      *(float *)((int)afStack_2c4 + iVar12 + 0x30) = local_170 - local_b4[0];
      *(float *)((int)afStack_2c4 + iVar12 + 0x34) = local_16c - local_b4[1];
      *(float *)((int)afStack_2c4 + iVar12 + 0x38) = local_168 - local_b4[2];
      FUN_0041fa10(local_2c,local_e4 + 4);
      FUN_0041fa10(&local_1c,&local_c4);
      *(float *)((int)afStack_480 + iVar12 + 0x3c) = local_c4 - local_e4[4];
      *(float *)((int)afStack_480 + iVar12 + 0x40) = local_c0 - local_e4[5];
      *(float *)((int)afStack_480 + iVar12 + 0x44) = local_bc - local_e4[6];
    }
    pbVar8 = pbVar8 + 4;
    iVar12 = iVar12 + 0x10;
    pfVar11 = pfVar11 + 1;
  } while (iVar12 < 0x30);
  FUN_00443ea0();
  local_15c = (uint)*(byte *)(param_1 + 0x10e);
  fVar16 = (float)(local_15c + 3 & 0xfffffffc);
  local_160 = 0x3089705f;
  local_158 = fVar16;
  local_e8 = fVar16;
  FUN_00553a80();
  local_a0 = (float)((int)fVar16 << 2);
  local_154 = &stack0xfffffb30;
  FUN_00553a80();
  local_14c = &stack0xfffffb30;
  FUN_00553a80();
  local_150 = &stack0xfffffb30;
  FUN_00443ba0();
  local_64 = (byte *)(param_1 + 0x24);
  iVar12 = 0;
  iVar17 = 0;
  param_2 = (float *)0x0;
  local_6c = &uStack_a5;
  do {
    if ((*local_64 & 1) != 0) {
      local_60 = (byte *)(param_1 + 0x24);
      iVar14 = 0;
      iVar9 = 0;
      iVar12 = iVar12 << 2;
      do {
        if ((*local_60 & 1) != 0) {
          *(float *)(local_154 + iVar12) = afStack_2c4[iVar9 + iVar17];
          iVar14 = iVar14 + 1;
          iVar12 = iVar12 + (int)local_a0;
          param_1 = local_174;
        }
        iVar9 = iVar9 + 1;
        local_60 = local_60 + 4;
      } while (iVar9 < 3);
      if (iVar9 < 6) {
        iVar12 = (iVar14 * (int)local_e8 + (int)param_2) * 4;
        local_60 = (byte *)(param_1 + 0x24 + iVar9 * 4);
        do {
          if ((*local_60 & 1) != 0) {
            *(float *)(local_154 + iVar12) = afStack_480[iVar9 + iVar17];
            iVar12 = iVar12 + (int)local_a0;
          }
          iVar9 = iVar9 + 1;
          local_60 = local_60 + 4;
        } while (iVar9 < 6);
      }
      if (iVar17 < 0xc) {
        uVar10 = *(undefined4 *)((int)local_e4 + iVar17);
      }
      else {
        uVar10 = *(undefined4 *)(&stack0xffffff58 + iVar17);
      }
      *(undefined4 *)(local_150 + (int)param_2 * 4) = uVar10;
      iVar12 = (int)param_2 + 1;
      param_2 = (float *)iVar12;
    }
    iVar17 = iVar17 + 4;
    local_64 = local_64 + 4;
  } while (iVar17 < 0x18);
  iVar12 = FUN_00443b90();
  if (iVar12 == 0) {
    return;
  }
  iVar17 = 0;
  iVar12 = 0;
  puVar15 = (uint *)(param_1 + 0x24);
  do {
    if ((*puVar15 & 1) == 0) {
      local_58[iVar12] = 0.0;
    }
    else {
      local_58[iVar12] = *(float *)(local_14c + iVar17 * 4);
      iVar17 = iVar17 + 1;
    }
    iVar12 = iVar12 + 1;
    puVar15 = puVar15 + 1;
  } while (iVar12 < 3);
  pfVar7 = (float *)(local_14c + iVar17 * 4);
  pbVar8 = (byte *)(param_1 + 0x30);
  pfVar11 = local_f8;
  iVar12 = 3;
  do {
    if ((*pbVar8 & 1) == 0) {
      *pfVar11 = 0.0;
    }
    else {
      *pfVar11 = *pfVar7;
    }
    if ((*pbVar8 & 1) != 0) {
      pfVar7 = pfVar7 + 1;
    }
    pfVar11 = pfVar11 + 1;
    pbVar8 = pbVar8 + 4;
    iVar12 = iVar12 + -1;
  } while (iVar12 != 0);
  pfVar11 = *(float **)(param_1 + 0x70);
  local_154 = (undefined1 *)0x0;
  local_14c = (undefined1 *)0x0;
  local_150 = (undefined1 *)0x0;
  if (pfVar11 != (float *)0x0) {
    cVar3 = *(char *)(param_1 + 0x110);
    if (cVar3 == '\0') {
      if (ABS(local_58[0]) / *pfVar11 +
          ABS(local_58[1]) / pfVar11[1] + ABS(local_58[2]) / pfVar11[2] < 3.0) goto LAB_005ca072;
    }
    else if (cVar3 == '\x01') {
      if (((ABS(local_58[0]) / *pfVar11) * (ABS(local_58[0]) / *pfVar11) +
          (ABS(local_58[1]) / pfVar11[1]) * (ABS(local_58[1]) / pfVar11[1]) +
          (ABS(local_58[2]) / pfVar11[2]) * (ABS(local_58[2]) / pfVar11[2])) * local_a4 * local_a4 <
          1.0) goto LAB_005ca072;
    }
    else if (cVar3 == '\x02') {
      if (((((ABS(local_58[0]) < *pfVar11) && (ABS(local_58[1]) < pfVar11[1])) &&
           (ABS(local_58[2]) < pfVar11[2])) &&
          ((ABS(local_f8[0]) < pfVar11[3] && (ABS(local_f8[1]) < pfVar11[4])))) &&
         (ABS(local_f8[2]) < pfVar11[5])) goto LAB_005ca072;
    }
    else if (param_2 != (float *)0x0) goto LAB_005ca072;
    iVar12 = 0;
    param_2 = (float *)0x3f800000;
    fVar16 = 1.0;
    local_18 = 9.18355e-41;
    local_14 = 2.8026e-45;
    local_10 = 1;
    psVar18 = (short *)((int)&local_18 + 2);
    pfVar11 = pfVar11 + 3;
    do {
      if (cVar3 == '\0') {
        fVar16 = ABS(local_58[1]) + ABS(local_58[2]);
        local_6c = (undefined1 *)ABS(local_58[0]);
LAB_005c9fa0:
        fVar16 = (float)local_6c + fVar16;
      }
      else {
        if (cVar3 == '\x01') {
          fVar16 = (ABS(local_58[*psVar18]) + ABS(local_58[psVar18[1]])) * 0.41493773;
          local_6c = (undefined1 *)ABS(local_58[psVar18[-1]]);
          goto LAB_005c9fa0;
        }
        if (cVar3 == '\x02') {
          fVar16 = ABS(*(float *)((int)local_58 + iVar12));
          local_e8 = ABS(*(float *)((int)local_f8 + iVar12));
        }
      }
      if (pfVar11[-3] < fVar16) {
        if (pfVar11[3] == 1.4013e-45) {
          fVar5 = (local_40 / fVar16) * pfVar11[-3];
          if (fVar5 < (float)param_2) {
            param_2 = (float *)fVar5;
          }
        }
        else if (pfVar11[3] == 2.8026e-45) goto LAB_005c9fb5;
      }
      if ((*pfVar11 / local_e8 < 1.0) && (pfVar11[6] == 2.8026e-45)) {
LAB_005c9fb5:
        FUN_005cce60(param_1);
        FUN_00425bb0(param_1);
        FUN_005ccea0();
        return;
      }
      iVar12 = iVar12 + 4;
      psVar18 = psVar18 + 1;
      pfVar11 = pfVar11 + 1;
    } while (iVar12 < 0xc);
    local_58[1] = (float)param_2 * local_58[1];
    local_58[2] = (float)param_2 * local_58[2];
    local_58[0] = (float)param_2 * local_58[0];
    local_f8[1] = (float)param_2 * local_f8[1];
    local_f8[2] = (float)param_2 * local_f8[2];
    local_f8[0] = (float)param_2 * local_f8[0];
  }
LAB_005ca072:
  local_1d4 = -local_58[0];
  local_1d0 = -local_58[1];
  local_1cc = -local_58[2];
  local_1a4 = -local_f8[0];
  local_1a0 = -local_f8[1];
  local_19c = -local_f8[2];
  FUN_0041fa70(local_58,local_204);
  FUN_0041fa70(&local_1d4,local_1f4);
  FUN_0041fa10(local_204,local_374);
  FUN_0041fa10(local_1f4,local_334);
  FUN_0041fa70(local_f8,local_324);
  FUN_0041fa70(&local_1a4,local_314);
  if ((local_8 != (byte *)0x0) && ((*local_8 & 0xc) == 0)) {
    FUN_00436120(&local_148,local_204,local_374);
    FUN_004365a0(local_324);
  }
  if ((local_c != (byte *)0x0) && ((*local_c & 0xc) == 0)) {
    FUN_00436120(&local_128,local_1f4,local_334);
    FUN_004365a0(local_314);
  }
  return;
}


