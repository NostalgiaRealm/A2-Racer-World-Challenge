
/* ==== FUN_005cabe0 @ 005cabe0 ==== 
 * signature: undefined FUN_005cabe0(void)
 * body: 005cabe0-005cb930
 */

void __thiscall FUN_005cabe0(float *param_1,float *param_2,float param_3,float *param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  float *pfVar9;
  undefined4 *puVar10;
  float *local_1dc;
  float *local_1d8;
  int local_1d4;
  float *local_1d0;
  undefined4 *local_1cc;
  float local_1c8 [4];
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1a8 [2];
  undefined1 local_1a0 [16];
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
  
  local_1d4 = *(int *)((int)param_3 + 0x94);
  local_1cc = *(undefined4 **)((int)param_3 + 0x90);
  param_1[300] = (float)param_2;
  FUN_005af350();
  FUN_005cb940(local_80);
  FUN_005cba30(local_80);
  puVar8 = local_40;
  puVar10 = local_b0;
  for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar10 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar10 = puVar10 + 1;
  }
  local_1d8 = (float *)param_3;
  pfVar9 = param_1 + 0x52;
  local_1dc = (float *)0x2;
  do {
    *pfVar9 = (float)(pfVar9 + -0x4e);
    pfVar9[-1] = (float)(pfVar9 + -0x3e);
    pfVar9[2] = (float)(pfVar9 + -0x26);
    pfVar9[3] = (float)(pfVar9 + -0x46);
    pfVar9[4] = 0.0;
    pfVar9[5] = 0.0;
    FUN_005cba10();
    FUN_005cbad0();
    puVar8 = local_1cc;
    FUN_004c0180(*(int *)((int)local_1cc + 0x98) + 0x140);
    FUN_00434a80(local_1d8,local_190);
    fVar4 = *(float *)((int)param_3 + 0xa4);
    local_1c8[1] = local_1c8[1] * fVar4;
    local_1c8[2] = local_1c8[2] * fVar4;
    local_1d0 = (float *)((int)pfVar9[4] + -0xf8 + (int)pfVar9);
    local_1c8[0] = local_1c8[0] * fVar4;
    FUN_005cb9e0(0x3f800000,(int)local_1d8 + 0x20);
    FUN_005cb9a0(local_1c8,local_1d0);
    FUN_0041fcb0((int)local_1d0 + 0x10,(int)local_1d0 + 0x10);
    *(float *)((int)local_1d0 + 0x24) = pfVar9[5];
    *(undefined4 *)((int)local_1d0 + 0x20) = 0;
    if (local_1d4 == 0) {
      pfVar9[5] = (float)((int)pfVar9[5] + 1);
      pfVar9[4] = (float)((int)pfVar9[4] + 0x30);
    }
    else {
      FUN_004c0180(*(int *)(local_1d4 + 0x98) + 0x140);
      FUN_00434a80(local_1d8,local_1a0);
      fVar4 = *(float *)((int)param_3 + 0xa4);
      local_1b4 = local_1b4 * fVar4;
      local_1b0 = local_1b0 * fVar4;
      local_1d0 = (float *)((int)pfVar9[4] + -0x98 + (int)pfVar9);
      local_1b8 = local_1b8 * fVar4;
      FUN_005cb9e0(0xbf800000,(int)local_1d8 + 0x20);
      FUN_005cb9a0(&local_1b8,local_1d0);
      FUN_0041fcb0((int)local_1d0 + 0x10,(int)local_1d0 + 0x10);
      *(float *)((int)local_1d0 + 0x24) = pfVar9[5];
      *(undefined4 *)((int)local_1d0 + 0x20) = 0;
      fVar4 = (float)((int)pfVar9[5] + 1);
      pfVar9[4] = (float)((int)pfVar9[4] + 0x30);
      pfVar9[5] = fVar4;
      pfVar9[-2] = fVar4;
      pfVar9[1] = fVar4;
      FUN_005cd180(pfVar9 + 1,pfVar9 + -0xe,pfVar9 + -0x52);
    }
    pfVar9[-2] = pfVar9[5];
    pfVar9[1] = pfVar9[5];
    FUN_005cd180(pfVar9 + -2,pfVar9 + -0xe,pfVar9 + -0x52);
    local_1d8 = (float *)((int)local_1d8 + 0x48);
    pfVar9 = pfVar9 + 99;
    local_1dc = (float *)((int)local_1dc + -1);
  } while (local_1dc != (float *)0x0);
  local_1d8 = param_1 + 0x53;
  pfVar9 = param_4 + 3;
  local_1dc = (float *)0x2;
  do {
    if (*pfVar9 != 0.0) {
      FUN_005cd340(local_1d8 + -3,pfVar9);
      if (local_1d4 != 0) {
        FUN_005cd340(local_1d8,pfVar9);
      }
    }
    local_1d8 = local_1d8 + 99;
    pfVar9 = pfVar9 + 4;
    local_1dc = (float *)((int)local_1dc + -1);
  } while (local_1dc != (float *)0x0);
  pfVar9 = (float *)0x0;
  if (*(float *)((int)param_3 + 0x38) + *(float *)((int)param_3 + 0x80) != 0.0) {
    fVar4 = *(float *)((int)param_3 + 0xb8) * *(float *)((int)param_3 + 0xb4) - param_4[8];
    param_4[8] = fVar4 + param_4[8];
    local_1cc = (undefined4 *)
                (*(float *)((int)param_3 + 0xc0) * *(float *)((int)param_3 + 0xbc) * *param_2 +
                (*param_1 / param_4[9]) * fVar4);
    if ((float)local_1cc != 0.0) {
      CRect::CRect(local_f0,(int)local_e0,1,1,4);
      local_c8 = local_170;
      local_cc = local_150;
      local_c0 = local_120;
      local_bc = local_160;
      local_b8 = 0;
      local_b4 = 0;
      FUN_005cba10();
      FUN_005cbad0();
      iVar6 = local_b8;
      puVar10 = (undefined4 *)((int)local_150 + local_b8);
      *(undefined4 *)((int)local_150 + local_b8 + 8) = 0;
      *(undefined4 *)((int)local_150 + iVar6 + 4) = 0;
      *puVar10 = 0;
      FUN_005cb9e0(0x3f800000,local_b0 + *(int *)((int)param_3 + 0x98) * 4);
      FUN_0041fcb0(auStack_140 + iVar6,auStack_140 + iVar6);
      *(int *)((int)aiStack_130 + iVar6 + 4) = local_b4;
      *(undefined4 *)((int)aiStack_130 + iVar6) = 0;
      local_d0 = local_b4 + 1;
      local_b8 = local_b8 + 0x30;
      local_c4 = local_d0;
      local_b4 = local_d0;
      FUN_005cd180(&local_d0,local_f0,local_180);
      local_1dc = (float *)((float)local_1cc / local_e0[0]);
      FUN_005cd340(&local_d0,&local_1dc);
      pfVar9 = local_1dc;
    }
  }
  local_1dc = pfVar9;
  pfVar9 = param_1 + 99;
  *param_1 = 0.0;
  *pfVar9 = 0.0;
  FUN_005cba60(param_1 + 0x50,param_1);
  FUN_005cba60(param_1 + 0xb3,pfVar9);
  if (local_1d4 != 0) {
    FUN_005cba60(param_1 + 0x53,param_1);
    FUN_005cba60(param_1 + 0xb6,pfVar9);
  }
  pfVar1 = param_1 + 200;
  param_1[0x5c] = *param_1;
  param_1[0xbf] = *pfVar9;
  param_1[0x11a] = (float)(param_1 + 0xcc);
  param_1[0x11c] = (float)(param_1 + 0xf4);
  param_1[0x11d] = (float)(param_1 + 0xd4);
  param_1[0x119] = (float)(param_1 + 0xdc);
  param_1[0x11e] = 0.0;
  param_1[0x11f] = 0.0;
  FUN_005cba10();
  param_1[0xcb] = 0.0;
  param_1[0xca] = 0.0;
  param_1[0xc9] = 0.0;
  *pfVar1 = 0.0;
  FUN_004c0180(*(int *)((int)puVar8 + 0x98) + 0x140);
  FUN_00434a80(param_3,local_1a0);
  FUN_005cd030(local_b0,local_1c8);
  local_1b8 = param_1[*(int *)((int)param_3 + 0x9c) + 0x58];
  local_1dc = (float *)((int)param_1[0x11e] + 0x50 + (int)pfVar1);
  *local_1dc = *(float *)((int)param_3 + 0x10);
  local_1dc[1] = *(float *)((int)param_3 + 0x14);
  local_1dc[2] = *(float *)((int)param_3 + 0x18);
  FUN_005cb9a0(local_1c8,local_1dc);
  FUN_0041fcb0(local_1dc + 4,local_1dc + 4);
  local_1dc[9] = param_1[0x11f];
  local_1dc[8] = 0.0;
  FUN_004c0180(*(int *)((int)puVar8 + 0x98) + 0x140);
  FUN_00434a80((int)param_3 + 0x48,local_1a0);
  FUN_005cd030(local_b0,local_1c8);
  local_1b4 = param_1[*(int *)((int)param_3 + 0x9c) + 0xbb];
  local_1dc = (float *)((int)param_1[0x11e] + 0x80 + (int)pfVar1);
  local_1cc = (undefined4 *)((int)param_3 + 0x58);
  *local_1dc = *(float *)((int)param_3 + 0x58);
  local_1dc[1] = *(float *)((int)param_3 + 0x5c);
  local_1dc[2] = *(float *)((int)param_3 + 0x60);
  FUN_005cb9a0(local_1c8,local_1dc);
  FUN_0041fcb0(local_1dc + 4,local_1dc + 4);
  local_1dc[9] = (float)((int)param_1[0x11f] + 1);
  local_1dc[8] = 0.0;
  if (local_1d4 != 0) {
    local_1d8 = (float *)((int)param_1[0x11e] + 0xb0 + (int)pfVar1);
    FUN_004c0180(*(int *)(local_1d4 + 0x98) + 0x140);
    FUN_00434a80(param_3,local_1a0);
    FUN_005cb9e0(0xbf800000,(int)param_3 + 0x10);
    FUN_005cb9a0(local_190,local_1d8);
    FUN_0041fcb0((int)local_1d8 + 0x10,(int)local_1d8 + 0x10);
    *(float *)((int)local_1d8 + 0x24) = param_1[0x11f];
    *(undefined4 *)((int)local_1d8 + 0x20) = 0;
    local_1d8 = (float *)((int)param_1[0x11e] + 0xe0 + (int)pfVar1);
    FUN_004c0180(*(int *)(local_1d4 + 0x98) + 0x140);
    FUN_00434a80((int)param_3 + 0x48,local_1a0);
    FUN_005cb9e0(0xbf800000,local_1cc);
    FUN_005cb9a0(local_190,local_1d8);
    FUN_0041fcb0(local_1d8 + 4,local_1d8 + 4);
    local_1d8[9] = (float)((int)param_1[0x11f] + 1);
    local_1d8[8] = 0.0;
  }
  fVar4 = (float)((int)param_1[0x11f] + 2);
  param_1[0x11e] = (float)((int)param_1[0x11e] + 0x60);
  param_1[0x11f] = fVar4;
  param_1[0x118] = fVar4;
  param_1[0x11b] = fVar4;
  FUN_005cd180(param_1 + 0x118,param_1 + 0x10c,pfVar1);
  if (local_1d4 != 0) {
    param_1[0x118] = param_1[0x11f];
    param_1[0x11b] = param_1[0x11f];
    FUN_005cd180(param_1 + 0x11b,param_1 + 0x10c,pfVar1);
  }
  FUN_005cd100(param_1 + 0x10c,param_1 + 0x120,0);
  FUN_005cd090(param_1 + 0x120,pfVar1,local_1a8);
  param_1[0x5d] = *pfVar1;
  local_1a8[0] = local_1a8[0] * -1.0;
  param_1[0xc0] = param_1[0xc9];
  local_1a8[1] = local_1a8[1] * -1.0;
  param_4[9] = local_1b8 - local_1b4;
  if (*(float *)((int)param_3 + 0xb0) == 0.0) {
    param_1[0x5e] = *(float *)((int)param_3 + 0x38);
    param_1[0xc1] = *(float *)((int)param_3 + 0x80);
  }
  else {
    fVar4 = *(float *)((int)param_3 + 0x80);
    fVar3 = 1.0 - *(float *)((int)param_3 + 0xb0);
    fVar2 = (1.0 / (local_1b8 - local_1b4)) * (fVar4 + *(float *)((int)param_3 + 0x38));
    param_1[0x5e] =
         fVar3 * *(float *)((int)param_3 + 0x38) +
         -(local_1b4 * fVar2) * *(float *)((int)param_3 + 0xb0);
    param_1[0xc1] = fVar3 * fVar4 + fVar2 * local_1b8 * *(float *)((int)param_3 + 0xb0);
  }
  local_1b8 = param_3;
  local_1d0 = param_4;
  local_1dc = (float *)0x0;
  local_1d8 = param_1;
  do {
    uVar5 = FUN_005ca940(param_3,local_1b8,local_1d8,local_1d0,
                         *(undefined4 *)((int)local_1a8 + (int)local_1dc));
    *(undefined4 *)((int)local_1c8 + (int)local_1dc) = uVar5;
    local_1d0 = local_1d0 + 4;
    local_1dc = local_1dc + 1;
    local_1d8 = local_1d8 + 99;
    local_1b8 = (float)((int)local_1b8 + 0x48);
  } while ((int)local_1dc < 8);
  if (local_1c8[0] == 0.0) {
    if (local_1c8[1] == 0.0) goto LAB_005cb691;
LAB_005cb60f:
    iVar7 = 1;
    iVar6 = 0;
  }
  else {
    if (local_1c8[1] != 0.0) goto LAB_005cb60f;
    iVar7 = 0;
    iVar6 = 1;
  }
  local_1dc = param_1 + iVar6 * 99;
  local_1dc[0x5d] =
       param_1[iVar7 * 99 + 0x60] * param_1[iVar7 + iVar6 * 4 + 0x110] + local_1dc[0x5d];
  local_1b8 = -(local_1dc[0x5d] / param_1[iVar6 * 5 + 0x110]);
  local_1a8[iVar6] = local_1b8;
  FUN_005ca940(param_3,(int)param_3 + iVar6 * 0x48,local_1dc,param_4 + iVar6 * 4,local_1b8);
LAB_005cb691:
  param_4[3] = param_1[0x5f];
  param_4[7] = param_1[0xc2];
  param_4[1] = param_1[0x62];
  param_4[5] = param_1[0xc5];
  *param_4 = param_1[0x61] / *(float *)((int)param_3 + 0x40) + *param_4;
  param_4[4] = param_1[0xc4] / *(float *)((int)param_3 + 0x88) + param_4[4];
  local_1c8[1] = param_1[0xc3];
  local_1c8[0] = param_1[0x60];
  if (local_1d4 != 0) {
    FUN_005cd340(param_1 + 0x11b,local_1c8);
  }
  param_1[0x11a] = (float)(param_1 + 0xcc);
  param_1[0x11c] = (float)(param_1 + 0xf4);
  param_1[0x11d] = (float)(param_1 + 0xd4);
  param_1[0x119] = (float)(param_1 + 0xdc);
  param_1[0x11e] = 0.0;
  param_1[0x11f] = 0.0;
  FUN_005cba10();
  param_1[0xcb] = 0.0;
  param_1[0xca] = 0.0;
  param_1[0xc9] = 0.0;
  *pfVar1 = 0.0;
  pfVar9 = param_1 + 0x58;
  pfVar9[*(int *)((int)param_3 + 0x98)] =
       pfVar9[*(int *)((int)param_3 + 0x98)] * *(float *)((int)param_3 + 0xa8);
  pfVar9[*(int *)((int)param_3 + 0x9c)] =
       pfVar9[*(int *)((int)param_3 + 0x9c)] * *(float *)((int)param_3 + 0xac);
  pfVar9[*(int *)((int)param_3 + 0xa0)] =
       pfVar9[*(int *)((int)param_3 + 0xa0)] * *(float *)((int)param_3 + 0xa4);
  FUN_005ccfd0(local_b0,pfVar9);
  local_1dc = (float *)((int)param_1[0x11e] + 0x50 + (int)pfVar1);
  *local_1dc = *(float *)((int)param_3 + 0x10);
  local_1dc[1] = *(float *)((int)param_3 + 0x14);
  local_1dc[2] = *(float *)((int)param_3 + 0x18);
  FUN_005cb9a0(local_1a0,local_1dc);
  FUN_0041fcb0(local_1dc + 4,local_1dc + 4);
  local_1dc[9] = param_1[0x11f];
  local_1dc[8] = 0.0;
  pfVar9 = param_1 + 0xbb;
  pfVar9[*(int *)((int)param_3 + 0x98)] =
       *(float *)((int)param_3 + 0xa8) * pfVar9[*(int *)((int)param_3 + 0x98)];
  pfVar9[*(int *)((int)param_3 + 0x9c)] =
       *(float *)((int)param_3 + 0xac) * pfVar9[*(int *)((int)param_3 + 0x9c)];
  pfVar9[*(int *)((int)param_3 + 0xa0)] =
       *(float *)((int)param_3 + 0xa4) * pfVar9[*(int *)((int)param_3 + 0xa0)];
  FUN_005ccfd0(local_b0,pfVar9);
  puVar8 = (undefined4 *)((int)param_1[0x11e] + 0x80 + (int)pfVar1);
  *puVar8 = *local_1cc;
  puVar8[1] = local_1cc[1];
  puVar8[2] = local_1cc[2];
  FUN_005cb9a0(local_1a0,puVar8);
  FUN_0041fcb0(puVar8 + 4,puVar8 + 4);
  fVar4 = param_1[0x11f];
  puVar8[8] = 0;
  puVar8[9] = (int)fVar4 + 1;
  fVar4 = (float)((int)param_1[0x11f] + 2);
  param_1[0x11f] = fVar4;
  param_1[0x11e] = (float)((int)param_1[0x11e] + 0x60);
  param_1[0x11b] = fVar4;
  param_1[0x118] = fVar4;
  FUN_005cd180(param_1 + 0x118,param_1 + 0x10c,pfVar1);
  FUN_005cd340(param_1 + 0x118,local_1c8);
  return;
}


