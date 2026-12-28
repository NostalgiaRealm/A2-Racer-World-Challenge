
/* ==== FUN_0043c6e0 @ 0043c6e0 ==== 
 * signature: undefined FUN_0043c6e0(void)
 * body: 0043c6e0-0043cdb6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0043c6e0(int param_1)

{
  int *piVar1;
  float *pfVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float *pfVar12;
  uint *puVar13;
  byte *pbVar14;
  float local_58 [4];
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_38;
  float local_34;
  float local_30;
  int local_28;
  uint *local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  uint *local_10;
  int local_c;
  undefined4 local_8;
  int local_4;
  
  iVar4 = *(int *)(*(int *)(param_1 + 0x10) + 0x18);
  pfVar12 = (float *)FUN_00436c90(0xd8);
  *(undefined1 *)(pfVar12 + 0x15) = 0;
  *(undefined2 *)((int)pfVar12 + 0x52) = 0;
  pfVar12[0x15] = (float)((uint)pfVar12[0x15] & 0xfffffcff);
  *(float **)(param_1 + 0x40) = pfVar12;
  piVar1 = (int *)(iVar4 + 0x80);
  *piVar1 = *piVar1 + 1;
  cVar3 = *(char *)(param_1 + 0x16);
  uVar5 = *(uint *)(param_1 + 0x2c);
  local_58[0] = (float)(int)*(char *)(param_1 + 0x2a);
  iVar4 = param_1 + 8;
  puVar13 = (uint *)(uVar5 & 0xfffffff0) + ((*(uint *)(uVar5 & 0xfffffff0) & 0xfff) + 1) * -4;
  uVar6 = *(undefined4 *)(param_1 + 0x24);
  local_24 = puVar13;
  local_20 = FUN_0042eb20();
  local_28 = *puVar13 + (int)puVar13;
  uVar7 = *(uint *)(param_1 + 0x18);
  uVar8 = *(undefined4 *)(param_1 + 0x10);
  puVar13 = (uint *)(uVar7 & 0xfffffff0) + ((*(uint *)(uVar7 & 0xfffffff0) & 0xfff) + 1) * -4;
  local_1c = uVar6;
  local_18 = param_1 + 0x1c;
  local_10 = puVar13;
  local_c = FUN_0042eb20();
  local_14 = *puVar13 + (int)puVar13;
  local_8 = uVar8;
  local_4 = iVar4;
  if (cVar3 == '\0') {
    FUN_00421440(uVar7,&local_14,&local_38);
LAB_0043c83d:
    switch(local_58[0]) {
    case 0.0:
      FUN_00421440(uVar5,&local_28,local_58);
      FUN_0043bef0(&local_38,local_58,pfVar12,local_58);
      break;
    case 1.4013e-45:
      FUN_0043bfe0(&local_38,uVar5,&local_28,pfVar12,local_58);
      break;
    case 2.8026e-45:
      FUN_0043bd60(&local_38,uVar5,&local_28,pfVar12,local_58);
      break;
    case 4.2039e-45:
      FUN_0043bef0(&local_38,local_20 + 0x4c,pfVar12,local_58);
      break;
    default:
      goto switchD_0043c84a_default;
    }
  }
  else {
    if (cVar3 == '\x01') {
      FUN_0043c200(uVar7,uVar5,&local_14,&local_28,pfVar12,local_58);
      goto LAB_0043c8e3;
    }
    if (cVar3 == '\x03') {
      local_34 = *(float *)(local_c + 0x50);
      local_30 = *(float *)(local_c + 0x54);
      local_38 = *(undefined4 *)(local_c + 0x4c);
      *(undefined1 *)(param_1 + 0x60) = 1;
      goto LAB_0043c83d;
    }
switchD_0043c84a_default:
    _DAT_00000000 = 0;
  }
LAB_0043c8e3:
  fVar9 = *(float *)(*(int *)(param_1 + 0x10) + 0x94);
  FUN_00428df0(pfVar12 + 8,pfVar12,fVar9);
  fVar9 = *(float *)(param_1 + 0x58) - (*(float *)(*(int *)(param_1 + 0x24) + 0x94) + fVar9);
  *(float *)(param_1 + 0x58) = fVar9;
  if (fVar9 < 0.0) {
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  *(int *)(local_c + 4) = *(int *)(local_c + 4) + -1;
  *(int *)(local_20 + 4) = *(int *)(local_20 + 4) + -1;
  FUN_0041e810();
  pfVar12[0x22] = pfVar12[1] * pfVar12[0x20] - pfVar12[0x1f] * pfVar12[2];
  pfVar12[0x23] = pfVar12[2] * pfVar12[0x1e] - *pfVar12 * pfVar12[0x20];
  pfVar12[0x24] = *pfVar12 * pfVar12[0x1f] - pfVar12[1] * pfVar12[0x1e];
  pbVar14 = *(byte **)(*(int *)(param_1 + 0x10) + 0x98);
  if ((*pbVar14 & 0xc) == 0) {
    pfVar2 = pfVar12 + 0x26;
    fVar9 = pfVar12[8] - *(float *)(pbVar14 + 0x140);
    fVar10 = pfVar12[9] - *(float *)(pbVar14 + 0x144);
    fVar11 = pfVar12[10] - *(float *)(pbVar14 + 0x148);
    *pfVar2 = *(float *)(pbVar14 + 0x110) * fVar9 +
              *(float *)(pbVar14 + 0x120) * fVar10 + *(float *)(pbVar14 + 0x130) * fVar11;
    pfVar12[0x27] =
         *(float *)(pbVar14 + 0x134) * fVar11 +
         *(float *)(pbVar14 + 0x124) * fVar10 + *(float *)(pbVar14 + 0x114) * fVar9;
    pfVar12[0x28] =
         *(float *)(pbVar14 + 0x128) * fVar10 +
         *(float *)(pbVar14 + 0x118) * fVar9 + *(float *)(pbVar14 + 0x138) * fVar11;
    fVar9 = *(float *)(pbVar14 + 0x110) * *pfVar12 +
            *(float *)(pbVar14 + 0x130) * pfVar12[2] + *(float *)(pbVar14 + 0x120) * pfVar12[1];
    local_34 = *(float *)(pbVar14 + 0x124) * pfVar12[1] +
               *(float *)(pbVar14 + 0x114) * *pfVar12 + *(float *)(pbVar14 + 0x134) * pfVar12[2];
    local_30 = *(float *)(pbVar14 + 0x118) * *pfVar12 +
               *(float *)(pbVar14 + 0x138) * pfVar12[2] + *(float *)(pbVar14 + 0x128) * pfVar12[1];
    local_58[0] = local_34 * *pfVar2;
    pfVar12[0x2e] = local_30 * pfVar12[0x27] - local_34 * pfVar12[0x28];
    pfVar12[0x2f] = fVar9 * pfVar12[0x28] - local_30 * *pfVar2;
    pfVar12[0x30] = local_58[0] - fVar9 * pfVar12[0x27];
    FUN_00435170(pfVar2,pbVar14 + 0xc0,pbVar14 + 0xb0,&local_48);
    pfVar12[0x1b] =
         pfVar12[0x2e] * *(float *)(pbVar14 + 0x34) * pfVar12[0x2e] +
         pfVar12[0x2f] * *(float *)(pbVar14 + 0x38) * pfVar12[0x2f] +
         pfVar12[0x30] * *(float *)(pbVar14 + 0x3c) * pfVar12[0x30] + *(float *)(pbVar14 + 0x40);
  }
  else {
    pbVar14 = (byte *)0x0;
    local_48 = 0.0;
    local_44 = 0.0;
    local_40 = 0.0;
    pfVar12[0x1b] = 0.0;
    pfVar12[0x26] = 0.0;
    pfVar12[0x27] = 0.0;
    pfVar12[0x28] = 0.0;
    pfVar12[0x2e] = 0.0;
    pfVar12[0x2f] = 0.0;
    pfVar12[0x30] = 0.0;
  }
  pfVar12[0x1c] = (float)pbVar14;
  pbVar14 = *(byte **)(*(int *)(param_1 + 0x24) + 0x98);
  if ((*pbVar14 & 0xc) == 0) {
    pfVar2 = pfVar12 + 0x2a;
    fVar9 = pfVar12[8] - *(float *)(pbVar14 + 0x140);
    fVar10 = pfVar12[9] - *(float *)(pbVar14 + 0x144);
    fVar11 = pfVar12[10] - *(float *)(pbVar14 + 0x148);
    *pfVar2 = *(float *)(pbVar14 + 0x110) * fVar9 +
              *(float *)(pbVar14 + 0x130) * fVar11 + *(float *)(pbVar14 + 0x120) * fVar10;
    pfVar12[0x2b] =
         *(float *)(pbVar14 + 0x124) * fVar10 +
         *(float *)(pbVar14 + 0x114) * fVar9 + *(float *)(pbVar14 + 0x134) * fVar11;
    pfVar12[0x2c] =
         *(float *)(pbVar14 + 0x118) * fVar9 +
         *(float *)(pbVar14 + 0x138) * fVar11 + *(float *)(pbVar14 + 0x128) * fVar10;
    fVar9 = *(float *)(pbVar14 + 0x130) * pfVar12[2] +
            *(float *)(pbVar14 + 0x110) * *pfVar12 + *(float *)(pbVar14 + 0x120) * pfVar12[1];
    local_34 = *(float *)(pbVar14 + 0x134) * pfVar12[2] +
               *(float *)(pbVar14 + 0x124) * pfVar12[1] + *(float *)(pbVar14 + 0x114) * *pfVar12;
    local_30 = *(float *)(pbVar14 + 0x138) * pfVar12[2] +
               *(float *)(pbVar14 + 0x128) * pfVar12[1] + *(float *)(pbVar14 + 0x118) * *pfVar12;
    local_58[0] = local_34 * *pfVar2;
    pfVar12[0x32] = local_30 * pfVar12[0x2b] - local_34 * pfVar12[0x2c];
    pfVar12[0x33] = fVar9 * pfVar12[0x2c] - local_30 * *pfVar2;
    pfVar12[0x34] = local_58[0] - fVar9 * pfVar12[0x2b];
    FUN_00435170(pfVar2,pbVar14 + 0xc0,pbVar14 + 0xb0,&local_38);
    FUN_00434a80(&local_48,&local_38);
    pfVar12[0x1b] =
         *(float *)(pbVar14 + 0x34) * pfVar12[0x32] * pfVar12[0x32] +
         pfVar12[0x33] * *(float *)(pbVar14 + 0x38) * pfVar12[0x33] +
         pfVar12[0x34] * *(float *)(pbVar14 + 0x3c) * pfVar12[0x34] + *(float *)(pbVar14 + 0x40) +
         pfVar12[0x1b];
  }
  else {
    pfVar12[0x2a] = 0.0;
    pfVar12[0x2b] = 0.0;
    pfVar12[0x2c] = 0.0;
    pfVar12[0x32] = 0.0;
    pfVar12[0x33] = 0.0;
    pfVar12[0x34] = 0.0;
    pbVar14 = (byte *)0x0;
  }
  pfVar12[0x1d] = (float)pbVar14;
  pfVar12[0x1a] = 1.0 / pfVar12[0x1b];
  iVar4 = *(int *)(*(int *)(param_1 + 0x10) + 0x18);
  fVar9 = *(float *)(iVar4 + 0xf8);
  fVar10 = *(float *)(iVar4 + 0xfc);
  fVar11 = ((fVar9 - *(float *)(param_1 + 0x68)) + fVar10) - *(float *)(param_1 + 0x6c);
  *(float *)(param_1 + 0x68) = fVar9;
  *(float *)(param_1 + 0x6c) = fVar10;
  *(float *)(param_1 + 0x38) =
       *(float *)(param_1 + 0x38) -
       (local_48 * pfVar12[0x1e] + local_44 * pfVar12[0x1f] + local_40 * pfVar12[0x20]) * fVar11;
  *(float *)(param_1 + 0x3c) =
       *(float *)(param_1 + 0x3c) -
       (local_48 * pfVar12[0x22] + local_44 * pfVar12[0x23] + local_40 * pfVar12[0x24]) * fVar11;
  return;
}


