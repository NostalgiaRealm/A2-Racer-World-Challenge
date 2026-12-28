
/* ==== FUN_005e8f40 @ 005e8f40 ==== 
 * signature: undefined FUN_005e8f40(void)
 * body: 005e8f40-005e9246
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * __fastcall FUN_005e8f40(int *param_1)

{
  float fVar1;
  float *pfVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float *pfVar14;
  int *piVar15;
  int local_24;
  int local_20;
  uint local_18;
  int local_14;
  
  pfVar2 = (float *)param_1[1];
  if (pfVar2 == (float *)0x0) {
    return s_calc_line_representation__no_ori_0065a660;
  }
  piVar3 = (int *)*param_1;
  fVar12 = ABS(*pfVar2);
  fVar1 = ABS(pfVar2[1]);
  fVar13 = fVar12;
  if (fVar12 < fVar1) {
    fVar13 = fVar1;
  }
  uVar9 = (uint)(fVar12 < fVar1);
  if (fVar13 < ABS(pfVar2[2])) {
    uVar9 = 2;
  }
  if (uVar9 == 0) {
    local_20 = 1;
  }
  else {
    if (uVar9 != 1) {
      if (uVar9 == 2) {
        local_20 = 0;
        local_24 = 1;
      }
      else {
        local_24 = 0;
        local_20 = 0;
        _DAT_00000000 = 0;
      }
      goto LAB_005e8fe2;
    }
    local_20 = 0;
  }
  local_24 = 2;
LAB_005e8fe2:
  local_18 = (uint)(pfVar2[uVar9] < 0.0);
  if (uVar9 == 1) {
    local_18 = 1 - local_18;
  }
  iVar4 = FUN_00423da0(piVar3[0xf],4);
  if (param_1[6] != 0) {
    FUN_00423dd0(param_1[6]);
    param_1[6] = 0;
  }
  iVar5 = FUN_00423da0(pfVar2[5],4);
  param_1[6] = iVar5;
  if (param_1[7] != 0) {
    FUN_00423dd0(param_1[7]);
    param_1[7] = 0;
  }
  iVar5 = FUN_00423da0(pfVar2[5],4);
  param_1[7] = iVar5;
  iVar5 = (int)pfVar2[5] + -1;
  if (-1 < iVar5) {
    local_14 = 0;
    do {
      iVar11 = *(int *)(*piVar3 + 0xc) + (uint)*(ushort *)((int)pfVar2[6] + iVar5 * 2) * 4;
      iVar10 = (int)*(char *)((int)pfVar2[7] + iVar5);
      if (local_18 != 0) {
        iVar10 = 1 - iVar10;
      }
      fVar13 = (float)(uint)*(ushort *)(iVar10 * 2 + iVar11);
      fVar12 = (float)(uint)*(ushort *)(iVar11 + iVar10 * -2 + 2);
      pfVar6 = *(float **)(iVar4 + (int)fVar13 * 4);
      if (pfVar6 == (float *)0x0) {
        pfVar6 = (float *)FUN_00423d90(0x1c);
        if (pfVar6 == (float *)0x0) {
          pfVar6 = (float *)0x0;
        }
        else {
          pfVar7 = pfVar6;
          for (iVar11 = 7; iVar11 != 0; iVar11 = iVar11 + -1) {
            *pfVar7 = 0.0;
            pfVar7 = pfVar7 + 1;
          }
          pfVar6[4] = fVar13;
        }
        *(float **)(iVar4 + (int)fVar13 * 4) = pfVar6;
        *(float **)(local_14 + param_1[7]) = pfVar6;
        local_14 = local_14 + 4;
      }
      fVar1 = *(float *)(piVar3[0xe] + (local_24 + (int)fVar13 * 6) * 4);
      *pfVar6 = *(float *)(piVar3[0xe] + ((int)fVar13 * 6 + local_20) * 4);
      pfVar6[2] = 0.0;
      pfVar6[1] = fVar1;
      pfVar7 = *(float **)(iVar4 + (int)fVar12 * 4);
      if (pfVar7 == (float *)0x0) {
        pfVar7 = (float *)FUN_00423d90(0x1c);
        if (pfVar7 == (float *)0x0) {
          pfVar7 = (float *)0x0;
        }
        else {
          pfVar14 = pfVar7;
          for (iVar11 = 7; iVar11 != 0; iVar11 = iVar11 + -1) {
            *pfVar14 = 0.0;
            pfVar14 = pfVar14 + 1;
          }
          pfVar7[4] = fVar12;
        }
        *(float **)(iVar4 + (int)fVar12 * 4) = pfVar7;
        *(float **)(local_14 + param_1[7]) = pfVar7;
        local_14 = local_14 + 4;
      }
      fVar13 = *(float *)(piVar3[0xe] + (local_24 + (int)fVar12 * 6) * 4);
      *pfVar7 = *(float *)(piVar3[0xe] + ((int)fVar12 * 6 + local_20) * 4);
      pfVar7[2] = 0.0;
      pfVar7[1] = fVar13;
      piVar8 = (int *)FUN_00423d90(0x18);
      if (piVar8 == (int *)0x0) {
        piVar8 = (int *)0x0;
      }
      else {
        piVar15 = piVar8;
        for (iVar11 = 6; iVar11 != 0; iVar11 = iVar11 + -1) {
          *piVar15 = 0;
          piVar15 = piVar15 + 1;
        }
        piVar8[2] = (int)pfVar6;
        piVar8[3] = (int)pfVar7;
        if ((pfVar6 != (float *)0x0) && (pfVar7 != (float *)0x0)) {
          piVar8[4] = (int)(*pfVar7 - *pfVar6);
          piVar8[5] = (int)(pfVar7[1] - pfVar6[1]);
        }
      }
      pfVar6[6] = (float)piVar8;
      *piVar8 = param_1[2];
      if (param_1[2] != 0) {
        *(int **)(param_1[2] + 4) = piVar8;
      }
      piVar8[1] = 0;
      param_1[2] = (int)piVar8;
      param_1[3] = param_1[3] + 1;
      *(int **)(param_1[6] + iVar5 * 4) = piVar8;
      iVar5 = iVar5 + -1;
    } while (-1 < iVar5);
  }
  if (iVar4 != 0) {
    FUN_00423dd0(iVar4);
  }
  return (char *)0x0;
}


