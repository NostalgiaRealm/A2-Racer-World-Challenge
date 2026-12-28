
/* ==== FUN_005b9100 @ 005b9100 ==== 
 * signature: undefined FUN_005b9100(void)
 * body: 005b9100-005b9732
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void __fastcall FUN_005b9100(int *param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  ushort uVar8;
  undefined2 uVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  ushort uVar14;
  ushort uVar15;
  float local_80;
  ushort *local_8;
  
  FUN_0057fa80(1);
  local_8 = (ushort *)param_1[0xf];
  uVar8 = (**(code **)(*param_1 + 0x3c))();
  for (uVar14 = 0; uVar14 < uVar8; uVar14 = uVar14 + 1) {
    uVar1 = *local_8;
    uVar2 = local_8[1];
    uVar3 = local_8[2];
    local_8 = local_8 + 3;
    pfVar10 = (float *)(param_1[7] + (uint)uVar1 * 0xc);
    pfVar11 = (float *)(param_1[7] + (uint)uVar2 * 0xc);
    pfVar12 = (float *)(param_1[7] + (uint)uVar2 * 0xc);
    pfVar13 = (float *)(param_1[7] + (uint)uVar3 * 0xc);
    fVar5 = (*pfVar11 - *pfVar10) * (pfVar13[1] - pfVar12[1]) -
            (pfVar11[1] - pfVar10[1]) * (*pfVar13 - *pfVar12);
    fVar6 = (pfVar11[2] - pfVar10[2]) * (*pfVar13 - *pfVar12) -
            (*pfVar11 - *pfVar10) * (pfVar13[2] - pfVar12[2]);
    fVar7 = (pfVar11[1] - pfVar10[1]) * (pfVar13[2] - pfVar12[2]) -
            (pfVar11[2] - pfVar10[2]) * (pfVar13[1] - pfVar12[1]);
    local_80 = fVar5 * fVar5 + fVar6 * fVar6 + fVar7 * fVar7;
    if (local_80 == 0.0) {
      local_80 = 0.0;
    }
    else {
      uVar15 = (ushort)((uint)local_80 >> 0x17) - 0x7f;
      local_80 = (float)((uint)local_80 & 0x7fffff);
      if ((uVar15 & 1) != 0) {
        local_80 = (float)((uint)local_80 | 0x800000);
      }
      local_80 = 1.0 / (float)(*(uint *)(DAT_00666b08 + ((uint)local_80 >> 0x10) * 4) |
                              (((short)uVar15 >> 1) + 0x7f) * 0x800000);
    }
    fVar7 = fVar7 * local_80;
    fVar6 = fVar6 * local_80;
    fVar5 = fVar5 * local_80;
    pfVar10 = (float *)(param_1[8] + (uint)uVar1 * 0xc);
    *pfVar10 = fVar7 + *pfVar10;
    pfVar10[1] = fVar6 + pfVar10[1];
    pfVar10[2] = fVar5 + pfVar10[2];
    pfVar10 = (float *)(param_1[8] + (uint)uVar2 * 0xc);
    *pfVar10 = fVar7 + *pfVar10;
    pfVar10[1] = fVar6 + pfVar10[1];
    pfVar10[2] = fVar5 + pfVar10[2];
    pfVar10 = (float *)(param_1[8] + (uint)uVar3 * 0xc);
    *pfVar10 = fVar7 + *pfVar10;
    pfVar10[1] = fVar6 + pfVar10[1];
    pfVar10[2] = fVar5 + pfVar10[2];
    if ((param_1[0x10] != 0) && ((short)param_1[0x11] == (short)param_1[2])) {
      iVar4 = *(int *)(param_1[0x10] + 4 + (uint)uVar1 * 8);
      uVar1 = *(ushort *)(param_1[0x10] + (uint)uVar1 * 8);
      while (uVar1 != 0) {
        pfVar10 = (float *)(param_1[8] +
                           (uint)*(ushort *)(iVar4 + (uint)(ushort)(uVar1 - 1) * 2) * 0xc);
        *pfVar10 = fVar7 + *pfVar10;
        pfVar10[1] = fVar6 + pfVar10[1];
        pfVar10[2] = fVar5 + pfVar10[2];
        uVar1 = uVar1 - 1;
      }
      iVar4 = *(int *)(param_1[0x10] + 4 + (uint)uVar2 * 8);
      uVar1 = *(ushort *)(param_1[0x10] + (uint)uVar2 * 8);
      while (uVar1 != 0) {
        pfVar10 = (float *)(param_1[8] +
                           (uint)*(ushort *)(iVar4 + (uint)(ushort)(uVar1 - 1) * 2) * 0xc);
        *pfVar10 = fVar7 + *pfVar10;
        pfVar10[1] = fVar6 + pfVar10[1];
        pfVar10[2] = fVar5 + pfVar10[2];
        uVar1 = uVar1 - 1;
      }
      iVar4 = *(int *)(param_1[0x10] + 4 + (uint)uVar3 * 8);
      uVar1 = *(ushort *)(param_1[0x10] + (uint)uVar3 * 8);
      while (uVar1 != 0) {
        pfVar10 = (float *)(param_1[8] +
                           (uint)*(ushort *)(iVar4 + (uint)(ushort)(uVar1 - 1) * 2) * 0xc);
        *pfVar10 = fVar7 + *pfVar10;
        pfVar10[1] = fVar6 + pfVar10[1];
        pfVar10[2] = fVar5 + pfVar10[2];
        uVar1 = uVar1 - 1;
      }
    }
  }
  uVar9 = (**(code **)(*param_1 + 0x30))(0xc);
  FUN_005b5c70(param_1[8],uVar9);
  *(ushort *)((int)param_1 + 0x2e) = *(ushort *)((int)param_1 + 0x2e) | 2;
  return;
}


