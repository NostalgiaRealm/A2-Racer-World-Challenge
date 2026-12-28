
/* ==== FUN_0043da00 @ 0043da00 ==== 
 * signature: undefined FUN_0043da00(void)
 * body: 0043da00-0043e10f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0043da00(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
  uint *puVar11;
  float *pfVar12;
  byte *pbVar13;
  float local_68 [4];
  float local_58;
  float local_54;
  float local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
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
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x18);
  pfVar10 = (float *)FUN_00437d00(0xd8);
  *(undefined2 *)((int)pfVar10 + 0x52) = 0;
  pfVar10[0x15] = (float)((uint)pfVar10[0x15] & 0xfffffc00);
  *(float **)(param_1 + 0x40) = pfVar10;
  *(int *)(iVar2 + 0x80) = *(int *)(iVar2 + 0x80) + 1;
  cVar1 = *(char *)(param_1 + 0x16);
  iVar2 = param_1 + 8;
  local_48 = 0;
  local_44 = 0;
  local_68[0] = (float)((int)(short)((ushort)*(byte *)(param_1 + 0x2a) << 8) >> 8);
  uVar3 = *(uint *)(param_1 + 0x2c);
  local_40 = 0;
  puVar11 = (uint *)(uVar3 & 0xfffffff0) + ((*(uint *)(uVar3 & 0xfffffff0) & 0xfff) + 1) * -4;
  uVar4 = *(undefined4 *)(param_1 + 0x24);
  local_24 = puVar11;
  local_20 = FUN_0042f810();
  uVar5 = *(uint *)(param_1 + 0x18);
  local_28 = (int)puVar11 + *puVar11;
  uVar6 = *(undefined4 *)(param_1 + 0x10);
  puVar11 = (uint *)(uVar5 & 0xfffffff0) + ((*(uint *)(uVar5 & 0xfffffff0) & 0xfff) + 1) * -4;
  local_1c = uVar4;
  local_18 = param_1 + 0x1c;
  local_10 = puVar11;
  local_c = FUN_0042f810();
  local_14 = *puVar11 + (int)puVar11;
  local_8 = uVar6;
  local_4 = iVar2;
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') {
      FUN_0043d530(uVar5,uVar3,&local_14,&local_28,pfVar10,&local_48);
      goto LAB_0043dc3d;
    }
    if (cVar1 == '\x03') {
      local_34 = *(float *)(local_c + 0x50);
      local_30 = *(float *)(local_c + 0x54);
      local_38 = *(undefined4 *)(local_c + 0x4c);
      *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) & 0xffffff01 | 1;
      goto LAB_0043dba4;
    }
switchD_0043dbb1_default:
    _DAT_00000000 = 0;
    goto LAB_0043dc3d;
  }
  FUN_00421ba0(uVar5,&local_14,&local_38);
LAB_0043dba4:
  switch(local_68[0]) {
  case 0.0:
    FUN_00421ba0(uVar3,&local_28,local_68);
    pfVar12 = local_68;
    break;
  case 1.4013e-45:
    FUN_0043d300(&local_38,uVar3,&local_28,pfVar10,&local_48);
    goto LAB_0043dc3d;
  case 2.8026e-45:
    FUN_0043d070(&local_38,uVar3,&local_28,pfVar10,&local_48);
    goto LAB_0043dc3d;
  case 4.2039e-45:
    pfVar12 = (float *)(local_20 + 0x4c);
    break;
  default:
    goto switchD_0043dbb1_default;
  }
  FUN_0043d210(&local_38,pfVar12,pfVar10,&local_48);
LAB_0043dc3d:
  fVar7 = *(float *)(*(int *)(param_1 + 0x10) + 0x94);
  FUN_00429780(pfVar10 + 8,pfVar10,fVar7);
  fVar7 = *(float *)(param_1 + 0x58) - (*(float *)(*(int *)(param_1 + 0x24) + 0x94) + fVar7);
  *(float *)(param_1 + 0x58) = fVar7;
  if (fVar7 < 0.0) {
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  *(int *)(local_c + 4) = *(int *)(local_c + 4) + -1;
  *(int *)(local_20 + 4) = *(int *)(local_20 + 4) + -1;
  FUN_0041ee80();
  pfVar10[0x22] = pfVar10[1] * pfVar10[0x20] - pfVar10[0x1f] * pfVar10[2];
  pfVar10[0x23] = pfVar10[2] * pfVar10[0x1e] - *pfVar10 * pfVar10[0x20];
  pfVar10[0x24] = pfVar10[0x1f] * *pfVar10 - pfVar10[1] * pfVar10[0x1e];
  pbVar13 = *(byte **)(*(int *)(param_1 + 0x10) + 0x98);
  if ((*pbVar13 & 0xc) == 0) {
    pfVar12 = pfVar10 + 0x26;
    fVar7 = pfVar10[8] - *(float *)(pbVar13 + 0x140);
    fVar8 = pfVar10[9] - *(float *)(pbVar13 + 0x144);
    fVar9 = pfVar10[10] - *(float *)(pbVar13 + 0x148);
    *pfVar12 = *(float *)(pbVar13 + 0x110) * fVar7 +
               *(float *)(pbVar13 + 0x130) * fVar9 + *(float *)(pbVar13 + 0x120) * fVar8;
    pfVar10[0x27] =
         *(float *)(pbVar13 + 0x114) * fVar7 +
         *(float *)(pbVar13 + 0x134) * fVar9 + *(float *)(pbVar13 + 0x124) * fVar8;
    pfVar10[0x28] =
         *(float *)(pbVar13 + 0x118) * fVar7 +
         *(float *)(pbVar13 + 0x138) * fVar9 + *(float *)(pbVar13 + 0x128) * fVar8;
    fVar7 = *(float *)(pbVar13 + 0x110) * *pfVar10 +
            *(float *)(pbVar13 + 0x130) * pfVar10[2] + *(float *)(pbVar13 + 0x120) * pfVar10[1];
    local_34 = *(float *)(pbVar13 + 0x124) * pfVar10[1] +
               *(float *)(pbVar13 + 0x114) * *pfVar10 + *(float *)(pbVar13 + 0x134) * pfVar10[2];
    local_30 = *(float *)(pbVar13 + 0x118) * *pfVar10 +
               *(float *)(pbVar13 + 0x138) * pfVar10[2] + *(float *)(pbVar13 + 0x128) * pfVar10[1];
    local_68[0] = local_34 * *pfVar12;
    pfVar10[0x2e] = local_30 * pfVar10[0x27] - local_34 * pfVar10[0x28];
    pfVar10[0x2f] = fVar7 * pfVar10[0x28] - local_30 * *pfVar12;
    pfVar10[0x30] = local_68[0] - fVar7 * pfVar10[0x27];
    FUN_00436050(pfVar12,pbVar13 + 0xc0,pbVar13 + 0xb0,&local_58);
    pfVar10[0x1b] =
         pfVar10[0x2e] * *(float *)(pbVar13 + 0x34) * pfVar10[0x2e] +
         pfVar10[0x2f] * *(float *)(pbVar13 + 0x38) * pfVar10[0x2f] +
         pfVar10[0x30] * *(float *)(pbVar13 + 0x3c) * pfVar10[0x30] + *(float *)(pbVar13 + 0x40);
  }
  else {
    pbVar13 = (byte *)0x0;
    local_58 = 0.0;
    local_54 = 0.0;
    local_50 = 0.0;
    pfVar10[0x1b] = 0.0;
    pfVar10[0x26] = 0.0;
    pfVar10[0x27] = 0.0;
    pfVar10[0x28] = 0.0;
    pfVar10[0x2e] = 0.0;
    pfVar10[0x2f] = 0.0;
    pfVar10[0x30] = 0.0;
  }
  pfVar10[0x1c] = (float)pbVar13;
  pbVar13 = *(byte **)(*(int *)(param_1 + 0x24) + 0x98);
  if ((*pbVar13 & 0xc) == 0) {
    pfVar12 = pfVar10 + 0x2a;
    fVar7 = pfVar10[8] - *(float *)(pbVar13 + 0x140);
    fVar8 = pfVar10[9] - *(float *)(pbVar13 + 0x144);
    fVar9 = pfVar10[10] - *(float *)(pbVar13 + 0x148);
    *pfVar12 = *(float *)(pbVar13 + 0x110) * fVar7 +
               *(float *)(pbVar13 + 0x120) * fVar8 + *(float *)(pbVar13 + 0x130) * fVar9;
    pfVar10[0x2b] =
         *(float *)(pbVar13 + 0x134) * fVar9 +
         *(float *)(pbVar13 + 0x124) * fVar8 + *(float *)(pbVar13 + 0x114) * fVar7;
    pfVar10[0x2c] =
         *(float *)(pbVar13 + 0x128) * fVar8 +
         *(float *)(pbVar13 + 0x118) * fVar7 + *(float *)(pbVar13 + 0x138) * fVar9;
    fVar7 = *(float *)(pbVar13 + 0x120) * pfVar10[1] +
            *(float *)(pbVar13 + 0x110) * *pfVar10 + *(float *)(pbVar13 + 0x130) * pfVar10[2];
    local_34 = *(float *)(pbVar13 + 0x114) * *pfVar10 +
               *(float *)(pbVar13 + 0x134) * pfVar10[2] + *(float *)(pbVar13 + 0x124) * pfVar10[1];
    local_30 = *(float *)(pbVar13 + 0x128) * pfVar10[1] +
               *(float *)(pbVar13 + 0x118) * *pfVar10 + *(float *)(pbVar13 + 0x138) * pfVar10[2];
    local_68[0] = local_34 * *pfVar12;
    pfVar10[0x32] = local_30 * pfVar10[0x2b] - local_34 * pfVar10[0x2c];
    pfVar10[0x33] = fVar7 * pfVar10[0x2c] - local_30 * *pfVar12;
    pfVar10[0x34] = local_68[0] - fVar7 * pfVar10[0x2b];
    FUN_00436050(pfVar12,pbVar13 + 0xc0,pbVar13 + 0xb0,&local_38);
    FUN_005d7200(&local_58,&local_38);
    pfVar10[0x1b] =
         *(float *)(pbVar13 + 0x34) * pfVar10[0x32] * pfVar10[0x32] +
         pfVar10[0x33] * *(float *)(pbVar13 + 0x38) * pfVar10[0x33] +
         pfVar10[0x34] * *(float *)(pbVar13 + 0x3c) * pfVar10[0x34] + *(float *)(pbVar13 + 0x40) +
         pfVar10[0x1b];
  }
  else {
    pfVar10[0x2a] = 0.0;
    pfVar10[0x2b] = 0.0;
    pfVar10[0x2c] = 0.0;
    pfVar10[0x32] = 0.0;
    pfVar10[0x33] = 0.0;
    pfVar10[0x34] = 0.0;
    pbVar13 = (byte *)0x0;
  }
  pfVar10[0x1d] = (float)pbVar13;
  pfVar10[0x1a] = 1.0 / pfVar10[0x1b];
  iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x18);
  fVar7 = *(float *)(iVar2 + 0xf8);
  fVar8 = *(float *)(iVar2 + 0xfc);
  fVar9 = ((fVar7 - *(float *)(param_1 + 0x68)) + fVar8) - *(float *)(param_1 + 0x6c);
  *(float *)(param_1 + 0x68) = fVar7;
  *(float *)(param_1 + 0x6c) = fVar8;
  *(float *)(param_1 + 0x38) =
       *(float *)(param_1 + 0x38) -
       (local_58 * pfVar10[0x1e] + local_54 * pfVar10[0x1f] + local_50 * pfVar10[0x20]) * fVar9;
  *(float *)(param_1 + 0x3c) =
       *(float *)(param_1 + 0x3c) -
       (local_58 * pfVar10[0x22] + local_54 * pfVar10[0x23] + local_50 * pfVar10[0x24]) * fVar9;
  return;
}


