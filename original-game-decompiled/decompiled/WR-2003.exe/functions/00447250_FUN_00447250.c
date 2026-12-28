
/* ==== FUN_00447250 @ 00447250 ==== 
 * signature: undefined FUN_00447250(void)
 * body: 00447250-004473bf
 */

undefined4 __thiscall FUN_00447250(float *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  int local_c;
  int local_8;
  int local_4;
  
  fVar3 = param_1[1];
  iVar9 = 0;
  iVar6 = 0;
  local_4 = -1;
  if (0 < (int)fVar3) {
    pfVar7 = (float *)param_1[3];
    do {
      if (ABS(*pfVar7) < *param_1) {
        return 0;
      }
      iVar6 = iVar6 + 1;
      pfVar7 = pfVar7 + (int)fVar3 + 1;
    } while (iVar6 < (int)fVar3);
    if (0 < (int)fVar3) {
      local_8 = 0;
      local_c = -1;
      do {
        fVar4 = param_1[4];
        fVar10 = *(float *)((int)fVar4 + *(int *)(param_2 + iVar9) * 4);
        *(undefined4 *)((int)fVar4 + *(int *)(param_2 + iVar9) * 4) =
             *(undefined4 *)((int)fVar4 + iVar9);
        if (local_4 < 0) {
          if (fVar10 != 0.0) {
            local_4 = local_c + 2;
          }
        }
        else {
          iVar6 = local_4 + -1;
          if (iVar6 <= local_c) {
            pfVar5 = (float *)(local_4 * 4 + -4 + (int)param_1[4]);
            pfVar7 = (float *)((int)param_1[3] + (local_8 + iVar6) * 4);
            iVar6 = (local_c - iVar6) + 1;
            do {
              fVar4 = *pfVar7;
              pfVar7 = pfVar7 + 1;
              fVar1 = *pfVar5;
              pfVar5 = pfVar5 + 1;
              iVar6 = iVar6 + -1;
              fVar10 = fVar10 - fVar4 * fVar1;
            } while (iVar6 != 0);
          }
        }
        local_8 = local_8 + (int)fVar3;
        *(float *)((int)param_1[4] + iVar9) = fVar10;
        iVar6 = local_c + 2;
        iVar9 = iVar9 + 4;
        local_c = local_c + 1;
      } while (iVar6 < (int)fVar3);
    }
  }
  iVar6 = (int)fVar3 + -1;
  if (-1 < iVar6) {
    iVar9 = iVar6 * (int)fVar3;
    fVar10 = fVar3;
    do {
      fVar4 = *(float *)((int)param_1[4] + iVar6 * 4);
      if ((int)fVar10 < (int)fVar3) {
        pfVar5 = (float *)((int)param_1[4] + 4 + iVar6 * 4);
        pfVar7 = (float *)((int)param_1[3] + (iVar9 + (int)fVar10) * 4);
        iVar8 = (int)fVar3 - (int)fVar10;
        do {
          fVar1 = *pfVar7;
          pfVar7 = pfVar7 + 1;
          fVar2 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          iVar8 = iVar8 + -1;
          fVar4 = fVar4 - fVar1 * fVar2;
        } while (iVar8 != 0);
      }
      iVar8 = ((int)fVar3 + 1) * iVar6;
      iVar6 = iVar6 + -1;
      fVar10 = (float)((int)fVar10 + -1);
      *(float *)((int)param_1[4] + 4 + iVar6 * 4) = fVar4 / *(float *)((int)param_1[3] + iVar8 * 4);
      *(undefined4 *)((int)param_1[5] + 4 + iVar6 * 4) =
           *(undefined4 *)((int)param_1[4] + 4 + iVar6 * 4);
      iVar9 = iVar9 - (int)fVar3;
    } while (-1 < iVar6);
  }
  return 1;
}


