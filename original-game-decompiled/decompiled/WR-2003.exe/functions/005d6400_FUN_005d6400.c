
/* ==== FUN_005d6400 @ 005d6400 ==== 
 * signature: undefined FUN_005d6400(void)
 * body: 005d6400-005d717e
 */

void __thiscall FUN_005d6400(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float fVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  float *pfVar10;
  undefined4 *puVar11;
  float *local_1e0;
  float *local_1dc;
  float *local_1d8;
  float *local_1d4;
  float local_1d0;
  float *local_1cc;
  float local_1c8 [4];
  undefined1 local_1b8 [16];
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_198 [2];
  undefined1 local_190 [16];
  undefined1 local_180 [16];
  undefined1 local_170 [16];
  undefined1 local_160 [16];
  undefined4 local_150 [4];
  undefined1 auStack_140 [16];
  int aiStack_130 [4];
  undefined1 local_120 [48];
  CRect local_f0 [16];
  float local_e0 [4];
  int local_d0;
  undefined4 *local_cc;
  undefined1 *local_c8;
  int local_c4;
  undefined1 *local_c0;
  undefined1 *local_bc;
  int local_b8;
  int local_b4;
  undefined4 local_b0 [12];
  undefined1 local_80 [64];
  undefined4 local_40 [16];
  
  local_1d0 = param_3[0x25];
  local_1cc = (float *)param_3[0x24];
  param_1[300] = (float)param_2;
  FUN_0042d8d0();
  FUN_005d7180(local_80);
  FUN_005d7280(local_80);
  puVar9 = local_40;
  puVar11 = local_b0;
  for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar11 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar11 = puVar11 + 1;
  }
  local_1dc = param_3;
  pfVar10 = param_1 + 0x52;
  local_1e0 = (float *)0x2;
  do {
    *pfVar10 = (float)(pfVar10 + -0x4e);
    pfVar10[-1] = (float)(pfVar10 + -0x3e);
    pfVar10[2] = (float)(pfVar10 + -0x26);
    pfVar10[3] = (float)(pfVar10 + -0x46);
    pfVar10[4] = 0.0;
    pfVar10[5] = 0.0;
    FUN_005d7260();
    FUN_005d7320();
    pfVar4 = local_1cc;
    FUN_005d71e0(*(int *)((int)local_1cc + 0x98) + 0x140);
    FUN_005d7200(local_1dc,local_190);
    fVar5 = param_3[0x29];
    local_1c8[1] = local_1c8[1] * fVar5;
    local_1d8 = (float *)((int)pfVar10 + (int)pfVar10[4] + -0xf8);
    local_1d4 = (float *)(local_1c8[2] * fVar5);
    local_1c8[0] = local_1c8[0] * fVar5;
    local_1c8[2] = (float)local_1d4;
    FUN_005d7230(0x3f800000,local_1dc + 8);
    FUN_0041ea50(local_1c8,local_1d8);
    FUN_00420350((int)local_1d8 + 0x10,(int)local_1d8 + 0x10);
    *(float *)((int)local_1d8 + 0x24) = pfVar10[5];
    *(undefined4 *)((int)local_1d8 + 0x20) = 0;
    if (local_1d0 == 0.0) {
      pfVar10[5] = (float)((int)pfVar10[5] + 1);
      pfVar10[4] = (float)((int)pfVar10[4] + 0x30);
    }
    else {
      FUN_005d71e0(*(int *)((int)local_1d0 + 0x98) + 0x140);
      FUN_005d7200(local_1dc,local_1b8);
      fVar5 = param_3[0x29];
      local_1a4 = local_1a4 * fVar5;
      local_1d8 = (float *)((int)pfVar10 + (int)pfVar10[4] + -0x98);
      local_1d4 = (float *)(local_1a0 * fVar5);
      local_1a8 = local_1a8 * fVar5;
      local_1a0 = (float)local_1d4;
      FUN_005d7230(0xbf800000,local_1dc + 8);
      FUN_0041ea50(&local_1a8,local_1d8);
      FUN_00420350((int)local_1d8 + 0x10,(int)local_1d8 + 0x10);
      *(float *)((int)local_1d8 + 0x24) = pfVar10[5];
      *(undefined4 *)((int)local_1d8 + 0x20) = 0;
      fVar5 = (float)((int)pfVar10[5] + 1);
      pfVar10[4] = (float)((int)pfVar10[4] + 0x30);
      pfVar10[5] = fVar5;
      pfVar10[-2] = fVar5;
      pfVar10[1] = fVar5;
      FUN_005d8a00(pfVar10 + 1,pfVar10 + -0xe,pfVar10 + -0x52);
    }
    pfVar10[-2] = pfVar10[5];
    pfVar10[1] = pfVar10[5];
    FUN_005d8a00(pfVar10 + -2,pfVar10 + -0xe,pfVar10 + -0x52);
    local_1dc = local_1dc + 0x12;
    pfVar10 = pfVar10 + 99;
    local_1e0 = (float *)((int)local_1e0 + -1);
  } while (local_1e0 != (float *)0x0);
  local_1dc = param_1 + 0x53;
  pfVar10 = param_4 + 3;
  local_1e0 = (float *)0x2;
  do {
    if (*pfVar10 != 0.0) {
      FUN_005d8bd0(local_1dc + -3,pfVar10);
      if (local_1d0 != 0.0) {
        FUN_005d8bd0(local_1dc,pfVar10);
      }
    }
    local_1dc = local_1dc + 99;
    pfVar10 = pfVar10 + 4;
    local_1e0 = (float *)((int)local_1e0 + -1);
  } while (local_1e0 != (float *)0x0);
  pfVar10 = (float *)0x0;
  if (param_3[0xe] + param_3[0x20] != 0.0) {
    fVar5 = param_3[0x2e] * param_3[0x2d] - param_4[8];
    param_4[8] = fVar5 + param_4[8];
    local_1cc = (float *)(param_3[0x30] * param_3[0x2f] * *param_2 + (fVar5 * *param_1) / param_4[9]
                         );
    if ((float)local_1cc != 0.0) {
      CRect::CRect(local_f0,(int)local_e0,1,1,4);
      local_c8 = local_170;
      local_bc = local_160;
      local_cc = local_150;
      local_c0 = local_120;
      local_b8 = 0;
      local_b4 = 0;
      FUN_005d7260();
      FUN_005d7320();
      iVar7 = local_b8;
      fVar5 = param_3[0x26];
      puVar9 = (undefined4 *)((int)local_150 + local_b8);
      *(undefined4 *)((int)local_150 + local_b8 + 8) = 0;
      *(undefined4 *)((int)local_150 + iVar7 + 4) = 0;
      *puVar9 = 0;
      FUN_005d7230(0x3f800000,local_b0 + (int)fVar5 * 4);
      FUN_00420350(auStack_140 + iVar7,auStack_140 + iVar7);
      *(int *)((int)aiStack_130 + iVar7 + 4) = local_b4;
      *(undefined4 *)((int)aiStack_130 + iVar7) = 0;
      local_d0 = local_b4 + 1;
      local_b8 = local_b8 + 0x30;
      local_c4 = local_d0;
      local_b4 = local_d0;
      FUN_005d8a00(&local_d0,local_f0,local_180);
      local_1e0 = (float *)((float)local_1cc / local_e0[0]);
      FUN_005d8bd0(&local_d0,&local_1e0);
      pfVar10 = local_1e0;
    }
  }
  local_1e0 = pfVar10;
  pfVar10 = param_1 + 99;
  *param_1 = 0.0;
  *pfVar10 = 0.0;
  FUN_005d72b0(param_1 + 0x50,param_1);
  FUN_005d72b0(param_1 + 0xb3,pfVar10);
  if (local_1d0 != 0.0) {
    FUN_005d72b0(param_1 + 0x53,param_1);
    FUN_005d72b0(param_1 + 0xb6,pfVar10);
  }
  pfVar1 = param_1 + 200;
  param_1[0x5c] = *param_1;
  param_1[0xbf] = *pfVar10;
  param_1[0x11a] = (float)(param_1 + 0xcc);
  param_1[0x11d] = (float)(param_1 + 0xd4);
  param_1[0x119] = (float)(param_1 + 0xdc);
  param_1[0x11c] = (float)(param_1 + 0xf4);
  param_1[0x11e] = 0.0;
  param_1[0x11f] = 0.0;
  FUN_005d7260();
  param_1[0xcb] = 0.0;
  param_1[0xca] = 0.0;
  param_1[0xc9] = 0.0;
  *pfVar1 = 0.0;
  FUN_005d71e0(*(int *)((int)pfVar4 + 0x98) + 0x140);
  FUN_005d7200(param_3,local_1b8);
  FUN_005d88b0(local_b0,&local_1a8);
  local_1c8[0] = param_1[(int)param_3[0x27] + 0x58];
  local_1e0 = (float *)((int)param_1[0x11e] + 0x50 + (int)pfVar1);
  *local_1e0 = param_3[4];
  local_1e0[1] = param_3[5];
  local_1e0[2] = param_3[6];
  FUN_0041ea50(&local_1a8,local_1e0);
  FUN_00420350(local_1e0 + 4,local_1e0 + 4);
  local_1e0[9] = param_1[0x11f];
  local_1e0[8] = 0.0;
  FUN_005d71e0(*(int *)((int)pfVar4 + 0x98) + 0x140);
  FUN_005d7200(param_3 + 0x12,local_1b8);
  FUN_005d88b0(local_b0,&local_1a8);
  local_1c8[1] = param_1[(int)param_3[0x27] + 0xbb];
  local_1e0 = (float *)((int)param_1[0x11e] + 0x80 + (int)pfVar1);
  local_1cc = param_3 + 0x16;
  *local_1e0 = param_3[0x16];
  local_1e0[1] = param_3[0x17];
  local_1e0[2] = param_3[0x18];
  FUN_0041ea50(&local_1a8,local_1e0);
  FUN_00420350(local_1e0 + 4,local_1e0 + 4);
  local_1e0[9] = (float)((int)param_1[0x11f] + 1);
  local_1e0[8] = 0.0;
  if (local_1d0 != 0.0) {
    local_1dc = (float *)((int)param_1[0x11e] + 0xb0 + (int)pfVar1);
    FUN_005d71e0(*(int *)((int)local_1d0 + 0x98) + 0x140);
    FUN_005d7200(param_3,local_1b8);
    FUN_005d7230(0xbf800000,param_3 + 4);
    FUN_0041ea50(local_190,local_1dc);
    FUN_00420350((int)local_1dc + 0x10,(int)local_1dc + 0x10);
    *(float *)((int)local_1dc + 0x24) = param_1[0x11f];
    *(undefined4 *)((int)local_1dc + 0x20) = 0;
    local_1dc = (float *)((int)param_1[0x11e] + 0xe0 + (int)pfVar1);
    FUN_005d71e0(*(int *)((int)local_1d0 + 0x98) + 0x140);
    FUN_005d7200(param_3 + 0x12,local_1b8);
    FUN_005d7230(0xbf800000,local_1cc);
    FUN_0041ea50(local_190,local_1dc);
    FUN_00420350(local_1dc + 4,local_1dc + 4);
    local_1dc[9] = (float)((int)param_1[0x11f] + 1);
    local_1dc[8] = 0.0;
  }
  fVar5 = (float)((int)param_1[0x11f] + 2);
  param_1[0x11e] = (float)((int)param_1[0x11e] + 0x60);
  param_1[0x11f] = fVar5;
  param_1[0x118] = fVar5;
  param_1[0x11b] = fVar5;
  FUN_005d8a00(param_1 + 0x118,param_1 + 0x10c,pfVar1);
  if (local_1d0 != 0.0) {
    param_1[0x118] = param_1[0x11f];
    param_1[0x11b] = param_1[0x11f];
    FUN_005d8a00(param_1 + 0x11b,param_1 + 0x10c,pfVar1);
  }
  FUN_005d8980(param_1 + 0x10c,param_1 + 0x120,0);
  FUN_005d8910(param_1 + 0x120,pfVar1,local_198);
  param_1[0x5d] = *pfVar1;
  local_198[0] = local_198[0] * -1.0;
  param_1[0xc0] = param_1[0xc9];
  local_198[1] = local_198[1] * -1.0;
  param_4[9] = local_1c8[0] - local_1c8[1];
  if (param_3[0x2c] == 0.0) {
    param_1[0x5e] = param_3[0xe];
    param_1[0xc1] = param_3[0x20];
  }
  else {
    fVar2 = param_3[0x20];
    fVar5 = param_3[0x2c];
    fVar3 = (1.0 / (local_1c8[0] - local_1c8[1])) * (fVar2 + param_3[0xe]);
    param_1[0x5e] = (1.0 - fVar5) * param_3[0xe] + -(fVar3 * local_1c8[1]) * param_3[0x2c];
    param_1[0xc1] = (1.0 - fVar5) * fVar2 + fVar3 * local_1c8[0] * param_3[0x2c];
  }
  local_1d4 = param_3;
  local_1d8 = param_4;
  local_1e0 = (float *)0x0;
  local_1dc = param_1;
  do {
    uVar6 = FUN_005d6160(param_3,local_1d4,local_1dc,local_1d8,
                         *(undefined4 *)((int)local_198 + (int)local_1e0));
    *(undefined4 *)((int)local_1c8 + (int)local_1e0) = uVar6;
    local_1d8 = local_1d8 + 4;
    local_1e0 = local_1e0 + 1;
    local_1dc = local_1dc + 99;
    local_1d4 = local_1d4 + 0x12;
  } while ((int)local_1e0 < 8);
  if (local_1c8[0] == 0.0) {
    if (local_1c8[1] == 0.0) goto LAB_005d6edf;
LAB_005d6e4d:
    iVar8 = 1;
    iVar7 = 0;
  }
  else {
    if (local_1c8[1] != 0.0) goto LAB_005d6e4d;
    iVar8 = 0;
    iVar7 = 1;
  }
  local_1d4 = param_1 + iVar7 * 99;
  local_1d4[0x5d] =
       param_1[iVar8 * 99 + 0x60] * param_1[iVar8 + iVar7 * 4 + 0x110] + local_1d4[0x5d];
  local_1e0 = (float *)-(local_1d4[0x5d] / param_1[iVar7 * 5 + 0x110]);
  local_198[iVar7] = (float)local_1e0;
  FUN_005d6160(param_3,param_3 + iVar7 * 0x12,local_1d4,param_4 + iVar7 * 4,local_1e0);
LAB_005d6edf:
  param_4[3] = param_1[0x5f];
  param_4[7] = param_1[0xc2];
  param_4[1] = param_1[0x62];
  param_4[5] = param_1[0xc5];
  *param_4 = param_1[0x61] / param_3[0x10] + *param_4;
  param_4[4] = param_1[0xc4] / param_3[0x22] + param_4[4];
  local_1c8[1] = param_1[0xc3];
  local_1c8[0] = param_1[0x60];
  if (local_1d0 != 0.0) {
    FUN_005d8bd0(param_1 + 0x11b,local_1c8);
  }
  param_1[0x11a] = (float)(param_1 + 0xcc);
  param_1[0x11c] = (float)(param_1 + 0xf4);
  param_1[0x11d] = (float)(param_1 + 0xd4);
  param_1[0x119] = (float)(param_1 + 0xdc);
  param_1[0x11e] = 0.0;
  param_1[0x11f] = 0.0;
  FUN_005d7260();
  param_1[0xcb] = 0.0;
  param_1[0xca] = 0.0;
  param_1[0xc9] = 0.0;
  *pfVar1 = 0.0;
  pfVar10 = param_1 + 0x58;
  pfVar10[(int)param_3[0x26]] = param_3[0x2a] * pfVar10[(int)param_3[0x26]];
  pfVar10[(int)param_3[0x27]] = param_3[0x2b] * pfVar10[(int)param_3[0x27]];
  pfVar10[(int)param_3[0x28]] = pfVar10[(int)param_3[0x28]] * param_3[0x29];
  FUN_005d8850(local_b0,pfVar10);
  local_1e0 = (float *)((int)param_1[0x11e] + 0x50 + (int)pfVar1);
  *local_1e0 = param_3[4];
  local_1e0[1] = param_3[5];
  local_1e0[2] = param_3[6];
  FUN_0041ea50(local_1b8,local_1e0);
  FUN_00420350(local_1e0 + 4,local_1e0 + 4);
  local_1e0[9] = param_1[0x11f];
  local_1e0[8] = 0.0;
  pfVar10 = param_1 + 0xbb;
  pfVar10[(int)param_3[0x26]] = param_3[0x2a] * pfVar10[(int)param_3[0x26]];
  pfVar10[(int)param_3[0x27]] = param_3[0x2b] * pfVar10[(int)param_3[0x27]];
  pfVar10[(int)param_3[0x28]] = pfVar10[(int)param_3[0x28]] * param_3[0x29];
  FUN_005d8850(local_b0,pfVar10);
  pfVar10 = (float *)((int)param_1[0x11e] + 0x80 + (int)pfVar1);
  *pfVar10 = *local_1cc;
  pfVar10[1] = local_1cc[1];
  pfVar10[2] = local_1cc[2];
  FUN_0041ea50(local_1b8,pfVar10);
  FUN_00420350(pfVar10 + 4,pfVar10 + 4);
  fVar5 = param_1[0x11f];
  pfVar10[8] = 0.0;
  pfVar10[9] = (float)((int)fVar5 + 1);
  fVar5 = (float)((int)param_1[0x11f] + 2);
  param_1[0x11f] = fVar5;
  param_1[0x11e] = (float)((int)param_1[0x11e] + 0x60);
  param_1[0x11b] = fVar5;
  param_1[0x118] = fVar5;
  FUN_005d8a00(param_1 + 0x118,param_1 + 0x10c,pfVar1);
  FUN_005d8bd0(param_1 + 0x118,local_1c8);
  return;
}


