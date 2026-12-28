
/* ==== FUN_004457d0 @ 004457d0 ==== 
 * signature: undefined FUN_004457d0(void)
 * body: 004457d0-00445a95
 */

undefined4 __thiscall FUN_004457d0(float *param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  int local_30;
  float local_2c;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  float local_10;
  int local_c;
  
  fVar4 = param_1[1];
  *param_3 = 1.0;
  iVar6 = 0;
  local_20 = 0;
  local_c = 0;
  if (0 < (int)fVar4) {
    iVar10 = 0;
    do {
      local_2c = 0.0;
      pfVar8 = (float *)((int)param_1[3] + iVar10);
      fVar12 = fVar4;
      do {
        if (local_2c < ABS(*pfVar8)) {
          local_2c = ABS(*pfVar8);
        }
        pfVar8 = pfVar8 + 1;
        fVar12 = (float)((int)fVar12 + -1);
      } while (fVar12 != 0.0);
      if (local_2c == 0.0) {
        local_2c = 0.0;
      }
      else {
        local_2c = 1.0 / local_2c;
      }
      *(float *)((int)param_1[4] + iVar6 * 4) = local_2c;
      iVar6 = iVar6 + 1;
      iVar10 = iVar10 + (int)fVar4 * 4;
    } while (iVar6 < (int)fVar4);
  }
  local_30 = 0;
  if (0 < (int)fVar4) {
    local_24 = 0;
    local_18 = 0;
    local_1c = 0;
    iVar6 = (int)fVar4 * 4;
    local_10 = fVar4;
    do {
      iVar10 = 0;
      if (0 < local_24) {
        local_14 = 0;
        iVar7 = local_24;
        do {
          fVar5 = param_1[3];
          fVar12 = *(float *)(iVar7 + (int)fVar5);
          if (0 < iVar10) {
            pfVar8 = (float *)(local_14 + (int)fVar5);
            pfVar9 = (float *)(local_24 + (int)fVar5);
            iVar11 = iVar10;
            do {
              fVar1 = *pfVar8;
              pfVar8 = pfVar8 + 1;
              fVar2 = *pfVar9;
              pfVar9 = pfVar9 + (int)fVar4;
              iVar11 = iVar11 + -1;
              fVar12 = fVar12 - fVar1 * fVar2;
            } while (iVar11 != 0);
          }
          *(float *)(iVar7 + (int)fVar5) = fVar12;
          iVar10 = iVar10 + 1;
          local_14 = local_14 + iVar6;
          iVar7 = iVar7 + iVar6;
        } while (iVar10 < local_30);
      }
      local_2c = 0.0;
      if (local_30 < (int)fVar4) {
        local_14 = local_1c;
        iVar10 = local_18;
        iVar7 = local_30;
        do {
          fVar5 = param_1[3];
          fVar12 = *(float *)(iVar10 + (int)fVar5);
          if (0 < local_24) {
            pfVar8 = (float *)(local_14 + (int)fVar5);
            pfVar9 = (float *)(local_24 + (int)fVar5);
            iVar11 = local_30;
            do {
              fVar1 = *pfVar8;
              pfVar8 = pfVar8 + 1;
              fVar2 = *pfVar9;
              pfVar9 = pfVar9 + (int)fVar4;
              iVar11 = iVar11 + -1;
              fVar12 = fVar12 - fVar1 * fVar2;
            } while (iVar11 != 0);
          }
          *(float *)(iVar10 + (int)fVar5) = fVar12;
          fVar12 = ABS(fVar12) * *(float *)((int)param_1[4] + iVar7 * 4);
          if (local_2c <= fVar12) {
            local_2c = fVar12;
            local_20 = iVar7;
          }
          local_14 = local_14 + iVar6;
          iVar7 = iVar7 + 1;
          iVar10 = iVar10 + iVar6;
        } while (iVar7 < (int)fVar4);
      }
      if (local_30 != local_20) {
        iVar7 = (int)fVar4 * local_20 * 4;
        fVar12 = fVar4;
        iVar10 = local_1c;
        do {
          fVar5 = param_1[3];
          uVar3 = *(undefined4 *)(iVar7 + (int)fVar5);
          *(undefined4 *)(iVar7 + (int)fVar5) = *(undefined4 *)(iVar10 + (int)fVar5);
          *(undefined4 *)(iVar10 + (int)param_1[3]) = uVar3;
          iVar7 = iVar7 + 4;
          iVar10 = iVar10 + 4;
          fVar12 = (float)((int)fVar12 + -1);
        } while (fVar12 != 0.0);
        *param_3 = -*param_3;
        *(undefined4 *)((int)param_1[4] + local_20 * 4) =
             *(undefined4 *)((int)param_1[4] + local_24);
      }
      *(int *)(local_24 + param_2) = local_20;
      if (*param_1 <= ABS(*(float *)(local_18 + (int)param_1[3]))) {
        if (local_30 != (int)fVar4 + -1) {
          fVar12 = *(float *)(local_18 + (int)param_1[3]);
          if (local_30 + 1 < (int)fVar4) {
            iVar10 = (local_30 + (int)local_10) * 4;
            iVar7 = (int)fVar4 - (local_30 + 1);
            do {
              pfVar8 = (float *)((int)param_1[3] + iVar10);
              pfVar9 = (float *)((int)param_1[3] + iVar10);
              iVar10 = iVar10 + iVar6;
              iVar7 = iVar7 + -1;
              *pfVar9 = (1.0 / fVar12) * *pfVar8;
            } while (iVar7 != 0);
          }
        }
      }
      else {
        local_c = local_c + 1;
      }
      local_1c = local_1c + iVar6;
      local_18 = local_18 + (int)fVar4 * 4 + 4;
      local_30 = local_30 + 1;
      local_24 = local_24 + 4;
      local_10 = (float)((int)local_10 + (int)fVar4);
    } while (local_30 < (int)fVar4);
    if (local_c != 0) {
      return 0;
    }
  }
  return 1;
}


