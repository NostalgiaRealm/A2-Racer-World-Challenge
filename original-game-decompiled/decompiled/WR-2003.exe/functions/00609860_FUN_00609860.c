
/* ==== FUN_00609860 @ 00609860 ==== 
 * signature: undefined FUN_00609860(void)
 * body: 00609860-00609ef3
 */

void __thiscall FUN_00609860(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  float *pfVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  float fVar8;
  bool bVar9;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  int iVar13;
  uint local_210;
  float *local_20c;
  int aiStack_208 [3];
  float local_1fc;
  float local_1f8;
  float local_1f4;
  int local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0 [4];
  float local_1d0;
  float local_1c8;
  float local_1c4;
  float local_1b8;
  float local_1b4;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  
  bVar7 = true;
  bVar9 = true;
  pfVar11 = (float *)(param_3 * 0x10 + 0x98 + param_1);
  pfVar10 = (float *)(param_2 + 1);
  iVar12 = 0;
  do {
    fVar5 = (pfVar11[1] * *pfVar10 + pfVar10[-1] * *pfVar11 + pfVar10[1] * pfVar11[2]) - pfVar11[3];
    *(float *)((int)local_1e0 + iVar12) = fVar5;
    if (0.0001 <= fVar5) {
      *(undefined4 *)((int)aiStack_208 + iVar12) = 1;
      bVar9 = false;
    }
    else if (fVar5 <= -0.0001) {
      *(undefined4 *)((int)aiStack_208 + iVar12) = 0xffffffff;
      bVar7 = false;
    }
    else {
      *(undefined4 *)((int)aiStack_208 + iVar12) = 0;
    }
    iVar12 = iVar12 + 4;
    pfVar10 = pfVar10 + 3;
  } while (iVar12 < 0xc);
  if (!bVar7) {
    if (bVar9) {
      if (param_3 != 3) {
        FUN_00609860(param_2,param_3 + 1);
        return;
      }
      puVar1 = (undefined4 *)(*(int *)(param_1 + 0x88) + (uint)*(ushort *)(param_1 + 0x84) * 0xc);
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      puVar1[2] = param_2[2];
      *(short *)(param_1 + 0x84) = *(short *)(param_1 + 0x84) + 1;
      puVar1 = (undefined4 *)(*(int *)(param_1 + 0x88) + (uint)*(ushort *)(param_1 + 0x84) * 0xc);
      *puVar1 = param_2[3];
      puVar1[1] = param_2[4];
      puVar1[2] = param_2[5];
      *(short *)(param_1 + 0x84) = *(short *)(param_1 + 0x84) + 1;
      puVar1 = (undefined4 *)(*(int *)(param_1 + 0x88) + (uint)*(ushort *)(param_1 + 0x84) * 0xc);
      *puVar1 = param_2[6];
      puVar1[1] = param_2[7];
      puVar1[2] = param_2[8];
      *(short *)(param_1 + 0x84) = *(short *)(param_1 + 0x84) + 1;
      return;
    }
    local_20c = &local_174;
    local_210 = 0;
    pfVar10 = &local_180;
    pfVar11 = (float *)(param_2 + 2);
    iVar12 = 0;
    do {
      local_1f0 = iVar12 + 1;
      iVar13 = local_1f0 % 3;
      iVar4 = aiStack_208[iVar12];
      if ((iVar4 < 1) && (aiStack_208[iVar13] < 1)) {
        pfVar2 = (float *)(param_2 + iVar13 * 3);
        *pfVar10 = *pfVar2;
        fVar5 = pfVar2[2];
        pfVar10[1] = pfVar2[1];
        pfVar10[2] = fVar5;
LAB_00609ba6:
        local_210 = local_210 + 1;
        pfVar10 = pfVar10 + 3;
        local_20c = local_20c + 3;
      }
      else {
        if ((iVar4 != 1) || (aiStack_208[iVar13] != -1)) {
          if ((iVar4 == -1) && (aiStack_208[iVar13] == 1)) {
            pfVar2 = (float *)(param_2 + iVar13 * 3);
            fVar6 = local_1e0[iVar12] / (local_1e0[iVar12] - local_1e0[iVar13]);
            local_1ac = pfVar2[1] - pfVar11[-1];
            fVar5 = pfVar2[2];
            fVar3 = *pfVar11;
            local_1a8 = fVar5 - fVar3;
            local_1c8 = (*pfVar2 - pfVar11[-2]) * fVar6;
            local_1c4 = (pfVar2[1] - pfVar11[-1]) * fVar6;
            local_1fc = local_1c8 + pfVar11[-2];
            local_1f8 = local_1c4 + pfVar11[-1];
            *pfVar10 = local_1fc;
            local_1f4 = fVar6 * (fVar5 - fVar3) + *pfVar11;
            pfVar10[1] = local_1f8;
            pfVar10[2] = local_1f4;
          }
          else {
            if ((iVar4 < 1) || (aiStack_208[iVar13] != 0)) goto LAB_00609bbd;
            pfVar2 = (float *)(param_2 + iVar13 * 3);
            *pfVar10 = *pfVar2;
            fVar5 = pfVar2[2];
            pfVar10[1] = pfVar2[1];
            pfVar10[2] = fVar5;
          }
          goto LAB_00609ba6;
        }
        pfVar2 = (float *)(param_2 + iVar13 * 3);
        fVar8 = local_1e0[iVar12] / (local_1e0[iVar12] - local_1e0[iVar13]);
        fVar6 = *pfVar2;
        local_1b8 = pfVar2[1] - pfVar11[-1];
        fVar5 = pfVar2[2];
        fVar3 = *pfVar11;
        local_1b4 = fVar5 - fVar3;
        local_1e0[3] = (*pfVar2 - pfVar11[-2]) * fVar8;
        local_1d0 = (pfVar2[1] - pfVar11[-1]) * fVar8;
        local_1ec = local_1e0[3] + pfVar11[-2];
        local_1e8 = local_1d0 + pfVar11[-1];
        *pfVar10 = local_1ec;
        local_1e4 = fVar8 * (fVar5 - fVar3) + *pfVar11;
        pfVar10[1] = local_1e8;
        pfVar10[2] = local_1e4;
        *local_20c = fVar6;
        fVar5 = pfVar2[2];
        local_20c[1] = pfVar2[1];
        local_210 = local_210 + 2;
        local_20c[2] = fVar5;
        pfVar10 = pfVar10 + 6;
        local_20c = local_20c + 6;
      }
LAB_00609bbd:
      if (3 < local_210) {
        local_210 = 4;
        break;
      }
      pfVar11 = pfVar11 + 3;
      iVar12 = local_1f0;
    } while (local_1f0 < 3);
    if (param_3 == 3) {
      if (local_210 != 3) {
        pfVar10 = (float *)(*(int *)(param_1 + 0x88) + (uint)*(ushort *)(param_1 + 0x84) * 0xc);
        *pfVar10 = local_180;
        pfVar10[1] = local_17c;
        pfVar10[2] = local_178;
        *(short *)(param_1 + 0x84) = *(short *)(param_1 + 0x84) + 1;
        pfVar10 = (float *)(*(int *)(param_1 + 0x88) + (uint)*(ushort *)(param_1 + 0x84) * 0xc);
        *pfVar10 = local_174;
        pfVar10[1] = local_170;
        pfVar10[2] = local_16c;
        *(short *)(param_1 + 0x84) = *(short *)(param_1 + 0x84) + 1;
        puVar1 = (undefined4 *)(*(int *)(param_1 + 0x88) + (uint)*(ushort *)(param_1 + 0x84) * 0xc);
        *puVar1 = local_168;
        puVar1[1] = local_164;
        puVar1[2] = local_160;
        *(short *)(param_1 + 0x84) = *(short *)(param_1 + 0x84) + 1;
        pfVar10 = (float *)(*(int *)(param_1 + 0x88) + (uint)*(ushort *)(param_1 + 0x84) * 0xc);
        *pfVar10 = local_180;
        pfVar10[1] = local_17c;
        pfVar10[2] = local_178;
        *(short *)(param_1 + 0x84) = *(short *)(param_1 + 0x84) + 1;
        puVar1 = (undefined4 *)(*(int *)(param_1 + 0x88) + (uint)*(ushort *)(param_1 + 0x84) * 0xc);
        *puVar1 = local_168;
        puVar1[1] = local_164;
        puVar1[2] = local_160;
        *(short *)(param_1 + 0x84) = *(short *)(param_1 + 0x84) + 1;
        puVar1 = (undefined4 *)(*(int *)(param_1 + 0x88) + (uint)*(ushort *)(param_1 + 0x84) * 0xc);
        *puVar1 = local_15c;
        puVar1[1] = local_158;
        puVar1[2] = local_154;
        *(short *)(param_1 + 0x84) = *(short *)(param_1 + 0x84) + 1;
        return;
      }
      pfVar10 = (float *)(*(int *)(param_1 + 0x88) + (uint)*(ushort *)(param_1 + 0x84) * 0xc);
      *pfVar10 = local_180;
      pfVar10[1] = local_17c;
      pfVar10[2] = local_178;
      *(short *)(param_1 + 0x84) = *(short *)(param_1 + 0x84) + 1;
      pfVar10 = (float *)(*(int *)(param_1 + 0x88) + (uint)*(ushort *)(param_1 + 0x84) * 0xc);
      *pfVar10 = local_174;
      pfVar10[1] = local_170;
      pfVar10[2] = local_16c;
      *(short *)(param_1 + 0x84) = *(short *)(param_1 + 0x84) + 1;
      puVar1 = (undefined4 *)(*(int *)(param_1 + 0x88) + (uint)*(ushort *)(param_1 + 0x84) * 0xc);
      *puVar1 = local_168;
      puVar1[1] = local_164;
      puVar1[2] = local_160;
      *(short *)(param_1 + 0x84) = *(short *)(param_1 + 0x84) + 1;
      return;
    }
    if (local_210 == 3) {
      pfVar10 = &local_180;
    }
    else {
      local_1a4 = local_180;
      local_1a0 = local_17c;
      local_19c = local_178;
      local_198 = local_168;
      local_194 = local_164;
      local_190 = local_160;
      local_18c = local_15c;
      local_188 = local_158;
      local_184 = local_154;
      FUN_00609860(&local_180,param_3 + 1);
      pfVar10 = &local_1a4;
    }
    FUN_00609860(pfVar10,param_3 + 1);
  }
  return;
}


