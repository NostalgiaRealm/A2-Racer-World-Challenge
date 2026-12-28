
/* ==== FUN_004fa8f0 @ 004fa8f0 ==== 
 * signature: undefined FUN_004fa8f0(void)
 * body: 004fa8f0-004fac31
 */

void __fastcall FUN_004fa8f0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  float *pfVar10;
  float *pfVar11;
  float10 fVar12;
  float10 fVar13;
  int local_4c;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  int local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20 [8];
  
  iVar5 = FUN_0047a9c0(s_TextureJitter_006486ac,*(undefined4 *)(param_1 + 8));
  if ((iVar5 < 0) || (3 < iVar5)) {
    iVar5 = 0;
  }
  *(int *)(param_1 + 8) = iVar5;
  fVar12 = (float10)FUN_0047a910(s_MinTextureJitterTime_00648694,*(undefined4 *)(param_1 + 0xc));
  *(float *)(param_1 + 0xc) = (float)fVar12;
  fVar12 = (float10)FUN_0047a910(s_MaxTextureJitterTime_0064867c,*(undefined4 *)(param_1 + 0x10));
  *(float *)(param_1 + 0x10) = (float)fVar12;
  fVar12 = (float10)FUN_0047a910(s_UVMarginX_00648670,0x3d4ccccd);
  fVar1 = (float)fVar12;
  fVar12 = (float10)FUN_0047a910(s_UVMarginY_00648664,0x3d4ccccd);
  fVar2 = (float)fVar12;
  FUN_0047a910(s_UVTilesX_00648658,0x3f800000);
  iVar5 = __ftol();
  local_30 = iVar5;
  FUN_0047a910(s_UVTilesY_0064864c,0x3f800000);
  iVar6 = __ftol();
  fVar12 = (float10)FUN_0047a910(s_UVMinX_00648644,0);
  fVar13 = (float10)FUN_0047a910(s_UVMaxX_0064863c,0x3f800000);
  local_34 = (float)fVar13;
  fVar13 = (float10)FUN_0047a910(s_UVMinY_00648634,0);
  local_3c = (float)fVar13;
  fVar13 = (float10)FUN_0047a910(s_UVMaxY_0064862c,0x3f800000);
  local_28 = (float)fVar13;
  local_4c = 0;
  if (0 < iVar5) {
    fVar3 = ((local_34 - (float)fVar12) - (float)(iVar5 + 1) * fVar1) / (float)local_30;
    local_2c = fVar3 + fVar1;
    do {
      local_34 = 0.0;
      fVar4 = (float)local_4c * local_2c + (float)fVar12 + fVar1;
      local_40 = fVar4 + fVar3;
      if (0 < iVar6) {
        local_20[2] = local_40;
        local_20[6] = local_40;
        local_38 = ((local_28 - local_3c) - (float)(iVar6 + 1) * fVar2) / (float)iVar6;
        local_24 = local_38 + fVar2;
        local_20[0] = fVar4;
        local_20[4] = fVar4;
        do {
          fVar4 = local_34;
          local_20[1] = (float)(int)local_34 * local_24 + local_3c + fVar2;
          local_34 = local_20[1] + local_38;
          local_20[7] = local_34;
          uVar7 = (uint)*(ushort *)(param_1 + 0x18);
          local_20[5] = local_34;
          local_20[3] = local_20[1];
          if ((uint)*(ushort *)(param_1 + 0x1a) < uVar7 + 1) {
            uVar9 = uVar7;
            if (*(ushort *)(param_1 + 0x18) < 2) {
              uVar9 = 1;
            }
            local_40 = (float)(uVar9 + uVar7);
            if ((uint)DAT_0063fdc4 < uVar9 + uVar7) {
              local_40 = (float)(uint)DAT_0063fdc4;
            }
            uVar8 = FUN_004fc630(&local_40);
            FUN_004fc660(*(int *)(param_1 + 0x14),
                         (uint)*(ushort *)(param_1 + 0x18) * 0x20 + *(int *)(param_1 + 0x14),uVar8);
            FUN_0047bb80(*(undefined4 *)(param_1 + 0x14),(uint)*(ushort *)(param_1 + 0x1a) << 5);
            *(undefined4 *)(param_1 + 0x14) = uVar8;
            *(undefined2 *)(param_1 + 0x1a) = local_40._0_2_;
          }
          pfVar11 = (float *)((uint)*(ushort *)(param_1 + 0x18) * 0x20 + *(int *)(param_1 + 0x14));
          if (pfVar11 != (float *)0x0) {
            pfVar10 = local_20;
            for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
              *pfVar11 = *pfVar10;
              pfVar10 = pfVar10 + 1;
              pfVar11 = pfVar11 + 1;
            }
          }
          *(short *)(param_1 + 0x18) = *(short *)(param_1 + 0x18) + 1;
          local_34 = (float)((int)fVar4 + 1);
          iVar5 = local_30;
        } while ((int)local_34 < iVar6);
      }
      local_4c = local_4c + 1;
    } while (local_4c < iVar5);
  }
  if (*(short *)(param_1 + 0x18) == 0) {
    FUN_0047bb80(*(undefined4 *)(param_1 + 0x14),(uint)*(ushort *)(param_1 + 0x1a) << 5);
    *(undefined2 *)(param_1 + 0x18) = 0;
    *(undefined2 *)(param_1 + 0x1a) = 0;
    *(int *)(param_1 + 0x14) = 0;
    local_20[0] = 0.0;
    local_20[1] = 1.0;
    local_20[4] = 0.0;
    local_20[5] = 0.0;
    local_20[2] = 1.0;
    local_20[3] = 1.0;
    local_20[6] = 1.0;
    local_20[7] = 0.0;
    uVar8 = FUN_00558420(1);
    FUN_004fc310(uVar8);
    pfVar11 = (float *)((uint)*(ushort *)(param_1 + 0x18) * 0x20 + *(int *)(param_1 + 0x14));
    if (pfVar11 != (float *)0x0) {
      pfVar10 = local_20;
      for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
        *pfVar11 = *pfVar10;
        pfVar10 = pfVar10 + 1;
        pfVar11 = pfVar11 + 1;
      }
    }
    *(short *)(param_1 + 0x18) = *(short *)(param_1 + 0x18) + 1;
  }
  return;
}


