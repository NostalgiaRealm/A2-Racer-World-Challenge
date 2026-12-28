
/* ==== FUN_00446ef0 @ 00446ef0 ==== 
 * signature: undefined FUN_00446ef0(void)
 * body: 00446ef0-004471b2
 */

undefined4 __thiscall FUN_00446ef0(float *param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  int local_2c;
  float local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  float local_14;
  int local_10;
  int local_c;
  float local_8;
  
  fVar4 = param_1[1];
  iVar9 = 0;
  iVar11 = 0;
  local_20 = 0;
  local_10 = 0;
  *param_3 = 1.0;
  if (0 < (int)fVar4) {
    do {
      local_28 = 0.0;
      pfVar7 = (float *)((int)param_1[3] + iVar9);
      fVar12 = fVar4;
      do {
        if (local_28 < ABS(*pfVar7)) {
          local_28 = ABS(*pfVar7);
        }
        pfVar7 = pfVar7 + 1;
        fVar12 = (float)((int)fVar12 + -1);
      } while (fVar12 != 0.0);
      if (local_28 == 0.0) {
        local_28 = 0.0;
      }
      else {
        local_28 = 1.0 / local_28;
      }
      *(float *)((int)param_1[4] + iVar11 * 4) = local_28;
      iVar11 = iVar11 + 1;
      iVar9 = iVar9 + (int)fVar4 * 4;
    } while (iVar11 < (int)fVar4);
  }
  local_24 = 0;
  if (0 < (int)fVar4) {
    local_2c = 0;
    local_1c = 0;
    iVar9 = (int)fVar4 * 4;
    local_14 = fVar4;
    do {
      iVar11 = 0;
      if (0 < local_2c) {
        local_18 = 0;
        iVar6 = local_2c;
        do {
          fVar5 = param_1[3];
          fVar12 = *(float *)(iVar6 + (int)fVar5);
          if (0 < iVar11) {
            pfVar7 = (float *)(local_18 + (int)fVar5);
            pfVar8 = (float *)(local_2c + (int)fVar5);
            iVar10 = iVar11;
            do {
              fVar1 = *pfVar7;
              pfVar7 = pfVar7 + 1;
              fVar2 = *pfVar8;
              pfVar8 = pfVar8 + (int)fVar4;
              iVar10 = iVar10 + -1;
              fVar12 = fVar12 - fVar1 * fVar2;
            } while (iVar10 != 0);
          }
          *(float *)(iVar6 + (int)fVar5) = fVar12;
          iVar11 = iVar11 + 1;
          local_18 = local_18 + iVar9;
          iVar6 = iVar6 + iVar9;
        } while (iVar11 < local_24);
      }
      local_28 = 0.0;
      if (local_24 < (int)fVar4) {
        local_18 = local_1c;
        iVar11 = ((int)fVar4 + 1) * local_24 * 4;
        local_c = local_24;
        do {
          fVar5 = param_1[3];
          fVar12 = *(float *)(iVar11 + (int)fVar5);
          if (0 < local_2c) {
            pfVar7 = (float *)(local_18 + (int)fVar5);
            pfVar8 = (float *)(local_2c + (int)fVar5);
            iVar6 = local_24;
            do {
              fVar1 = *pfVar7;
              pfVar7 = pfVar7 + 1;
              fVar2 = *pfVar8;
              pfVar8 = pfVar8 + (int)fVar4;
              iVar6 = iVar6 + -1;
              fVar12 = fVar12 - fVar1 * fVar2;
            } while (iVar6 != 0);
          }
          *(float *)(iVar11 + (int)fVar5) = fVar12;
          fVar12 = ABS(fVar12) * *(float *)((int)param_1[4] + local_c * 4);
          if (local_28 <= fVar12) {
            local_20 = local_c;
            local_28 = fVar12;
          }
          local_c = local_c + 1;
          local_18 = local_18 + iVar9;
          iVar11 = iVar11 + iVar9;
        } while (local_c < (int)fVar4);
      }
      if (local_24 != local_20) {
        iVar6 = (int)fVar4 * local_20 * 4;
        iVar11 = local_1c;
        local_8 = fVar4;
        do {
          fVar12 = param_1[3];
          uVar3 = *(undefined4 *)(iVar6 + (int)fVar12);
          *(undefined4 *)(iVar6 + (int)fVar12) = *(undefined4 *)(iVar11 + (int)fVar12);
          *(undefined4 *)(iVar11 + (int)param_1[3]) = uVar3;
          iVar6 = iVar6 + 4;
          iVar11 = iVar11 + 4;
          local_8 = (float)((int)local_8 + -1);
        } while (local_8 != 0.0);
        *param_3 = -*param_3;
        *(undefined4 *)((int)param_1[4] + local_20 * 4) =
             *(undefined4 *)((int)param_1[4] + local_2c);
      }
      *(int *)(local_2c + param_2) = local_20;
      iVar11 = ((int)fVar4 + 1) * local_24;
      if (*param_1 <= ABS(*(float *)((int)param_1[3] + iVar11 * 4))) {
        if (local_24 != (int)fVar4 + -1) {
          fVar12 = *(float *)((int)param_1[3] + iVar11 * 4);
          if (local_24 + 1 < (int)fVar4) {
            iVar11 = ((int)local_14 + local_24) * 4;
            iVar6 = (int)fVar4 - (local_24 + 1);
            do {
              pfVar7 = (float *)((int)param_1[3] + iVar11);
              pfVar8 = (float *)((int)param_1[3] + iVar11);
              iVar11 = iVar11 + iVar9;
              iVar6 = iVar6 + -1;
              *pfVar8 = (1.0 / fVar12) * *pfVar7;
            } while (iVar6 != 0);
          }
        }
      }
      else {
        local_10 = local_10 + 1;
      }
      local_24 = local_24 + 1;
      local_1c = local_1c + iVar9;
      local_2c = local_2c + 4;
      local_14 = (float)((int)local_14 + (int)fVar4);
    } while (local_24 < (int)fVar4);
    if (local_10 != 0) {
      return 0;
    }
  }
  return 1;
}


