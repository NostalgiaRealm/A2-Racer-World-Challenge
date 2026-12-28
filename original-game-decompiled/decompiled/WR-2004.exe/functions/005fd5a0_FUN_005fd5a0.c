
/* ==== FUN_005fd5a0 @ 005fd5a0 ==== 
 * signature: undefined FUN_005fd5a0(void)
 * body: 005fd5a0-005fdbba
 */

void __thiscall FUN_005fd5a0(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  float *pfVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  bool bVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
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
  float local_1e0 [5];
  float local_1cc;
  float local_1c8;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  float local_190;
  float local_184;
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
  
  bVar6 = true;
  bVar7 = true;
  pfVar9 = (float *)(param_3 * 0x10 + 0x98 + param_1);
  pfVar8 = (float *)(param_2 + 1);
  iVar10 = 0;
  do {
    fVar4 = (*pfVar8 * pfVar9[1] + pfVar8[-1] * *pfVar9 + pfVar8[1] * pfVar9[2]) - pfVar9[3];
    *(float *)((int)local_1e0 + iVar10) = fVar4;
    if (0.0001 <= fVar4) {
      *(undefined4 *)((int)aiStack_208 + iVar10) = 1;
      bVar7 = false;
    }
    else if (fVar4 <= -0.0001) {
      *(undefined4 *)((int)aiStack_208 + iVar10) = 0xffffffff;
      bVar6 = false;
    }
    else {
      *(undefined4 *)((int)aiStack_208 + iVar10) = 0;
    }
    iVar10 = iVar10 + 4;
    pfVar8 = pfVar8 + 3;
  } while (iVar10 < 0xc);
  if (!bVar6) {
    if (bVar7) {
      if (param_3 != 3) {
        FUN_005fd5a0(param_2,param_3 + 1);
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
    pfVar8 = &local_180;
    pfVar9 = (float *)(param_2 + 2);
    iVar10 = 0;
    do {
      local_1f0 = iVar10 + 1;
      iVar11 = local_1f0 % 3;
      iVar3 = aiStack_208[iVar10];
      if ((iVar3 < 1) && (aiStack_208[iVar11] < 1)) {
        pfVar2 = (float *)(param_2 + iVar11 * 3);
        *pfVar8 = *pfVar2;
        fVar4 = pfVar2[2];
        pfVar8[1] = pfVar2[1];
        pfVar8[2] = fVar4;
LAB_005fd8f0:
        local_210 = local_210 + 1;
        pfVar8 = pfVar8 + 3;
        local_20c = local_20c + 3;
      }
      else {
        if ((iVar3 != 1) || (aiStack_208[iVar11] != -1)) {
          if ((iVar3 == -1) && (aiStack_208[iVar11] == 1)) {
            pfVar2 = (float *)(param_2 + iVar11 * 3);
            fVar4 = local_1e0[iVar10] / (local_1e0[iVar10] - local_1e0[iVar11]);
            local_190 = pfVar2[2] - *pfVar9;
            local_1e0[3] = (*pfVar2 - pfVar9[-2]) * fVar4;
            local_1cc = (pfVar2[2] - *pfVar9) * fVar4;
            local_1fc = local_1e0[3] + pfVar9[-2];
            local_1f8 = (pfVar2[1] - pfVar9[-1]) * fVar4 + pfVar9[-1];
            *pfVar8 = local_1fc;
            pfVar8[1] = local_1f8;
            local_1f4 = local_1cc + *pfVar9;
            pfVar8[2] = local_1f4;
          }
          else {
            if ((iVar3 < 1) || (aiStack_208[iVar11] != 0)) goto LAB_005fd907;
            pfVar2 = (float *)(param_2 + iVar11 * 3);
            *pfVar8 = *pfVar2;
            fVar4 = pfVar2[2];
            pfVar8[1] = pfVar2[1];
            pfVar8[2] = fVar4;
          }
          goto LAB_005fd8f0;
        }
        pfVar2 = (float *)(param_2 + iVar11 * 3);
        fVar5 = local_1e0[iVar10] / (local_1e0[iVar10] - local_1e0[iVar11]);
        fVar4 = *pfVar2;
        local_184 = pfVar2[2] - *pfVar9;
        local_1c8 = (*pfVar2 - pfVar9[-2]) * fVar5;
        local_1c0 = (pfVar2[2] - *pfVar9) * fVar5;
        local_1ec = local_1c8 + pfVar9[-2];
        local_1e8 = (pfVar2[1] - pfVar9[-1]) * fVar5 + pfVar9[-1];
        *pfVar8 = local_1ec;
        pfVar8[1] = local_1e8;
        local_1e4 = local_1c0 + *pfVar9;
        pfVar8[2] = local_1e4;
        *local_20c = fVar4;
        fVar4 = pfVar2[2];
        local_20c[1] = pfVar2[1];
        local_210 = local_210 + 2;
        local_20c[2] = fVar4;
        pfVar8 = pfVar8 + 6;
        local_20c = local_20c + 6;
      }
LAB_005fd907:
      if (3 < local_210) {
        local_210 = 4;
        break;
      }
      pfVar9 = pfVar9 + 3;
      iVar10 = local_1f0;
    } while (local_1f0 < 3);
    if (param_3 == 3) {
      pfVar8 = (float *)(*(int *)(param_1 + 0x88) + (uint)*(ushort *)(param_1 + 0x84) * 0xc);
      *pfVar8 = local_180;
      pfVar8[1] = local_17c;
      pfVar8[2] = local_178;
      if (local_210 != 3) {
        *(short *)(param_1 + 0x84) = *(short *)(param_1 + 0x84) + 1;
        pfVar8 = (float *)(*(int *)(param_1 + 0x88) + (uint)*(ushort *)(param_1 + 0x84) * 0xc);
        *pfVar8 = local_174;
        pfVar8[1] = local_170;
        pfVar8[2] = local_16c;
        *(short *)(param_1 + 0x84) = *(short *)(param_1 + 0x84) + 1;
        puVar1 = (undefined4 *)(*(int *)(param_1 + 0x88) + (uint)*(ushort *)(param_1 + 0x84) * 0xc);
        *puVar1 = local_168;
        puVar1[1] = local_164;
        puVar1[2] = local_160;
        *(short *)(param_1 + 0x84) = *(short *)(param_1 + 0x84) + 1;
        pfVar8 = (float *)(*(int *)(param_1 + 0x88) + (uint)*(ushort *)(param_1 + 0x84) * 0xc);
        *pfVar8 = local_180;
        pfVar8[1] = local_17c;
        pfVar8[2] = local_178;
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
      *(short *)(param_1 + 0x84) = *(short *)(param_1 + 0x84) + 1;
      pfVar8 = (float *)(*(int *)(param_1 + 0x88) + (uint)*(ushort *)(param_1 + 0x84) * 0xc);
      *pfVar8 = local_174;
      pfVar8[1] = local_170;
      pfVar8[2] = local_16c;
      *(short *)(param_1 + 0x84) = *(short *)(param_1 + 0x84) + 1;
      puVar1 = (undefined4 *)(*(int *)(param_1 + 0x88) + (uint)*(ushort *)(param_1 + 0x84) * 0xc);
      *puVar1 = local_168;
      puVar1[1] = local_164;
      puVar1[2] = local_160;
      *(short *)(param_1 + 0x84) = *(short *)(param_1 + 0x84) + 1;
      return;
    }
    if (local_210 == 3) {
      pfVar8 = &local_180;
    }
    else {
      local_1bc = local_180;
      local_1b8 = local_17c;
      local_1b4 = local_178;
      local_1b0 = local_168;
      local_1ac = local_164;
      local_1a8 = local_160;
      local_1a4 = local_15c;
      local_1a0 = local_158;
      local_19c = local_154;
      FUN_005fd5a0(&local_180,param_3 + 1);
      pfVar8 = &local_1bc;
    }
    FUN_005fd5a0(pfVar8,param_3 + 1);
  }
  return;
}


