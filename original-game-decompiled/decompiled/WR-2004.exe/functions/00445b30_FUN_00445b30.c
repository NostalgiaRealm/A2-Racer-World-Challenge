
/* ==== FUN_00445b30 @ 00445b30 ==== 
 * signature: undefined FUN_00445b30(void)
 * body: 00445b30-00445cd8
 */

undefined4 __thiscall FUN_00445b30(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  float fVar11;
  int local_10;
  int local_c;
  float *local_8;
  
  fVar3 = param_1[1];
  iVar9 = 0;
  iVar6 = 0;
  local_8 = (float *)0xffffffff;
  if (0 < (int)fVar3) {
    pfVar10 = (float *)param_1[3];
    do {
      if (ABS(*pfVar10) < *param_1) {
        return 0;
      }
      iVar6 = iVar6 + 1;
      pfVar10 = pfVar10 + (int)fVar3 + 1;
    } while (iVar6 < (int)fVar3);
    if (0 < (int)fVar3) {
      local_c = 0;
      local_10 = -1;
      do {
        fVar4 = param_1[4];
        fVar11 = *(float *)((int)fVar4 + *(int *)((int)param_2 + iVar9) * 4);
        *(undefined4 *)((int)fVar4 + *(int *)((int)param_2 + iVar9) * 4) =
             *(undefined4 *)((int)fVar4 + iVar9);
        if ((int)local_8 < 0) {
          if (fVar11 != 0.0) {
            local_8 = (float *)(local_10 + 2);
          }
        }
        else {
          iVar6 = (int)local_8 + -1;
          if (iVar6 <= local_10) {
            pfVar5 = (float *)((int)param_1[4] + (int)local_8 * 4 + -4);
            iVar7 = (local_10 - iVar6) + 1;
            pfVar10 = (float *)((int)param_1[3] + (local_c + iVar6) * 4);
            do {
              fVar4 = *pfVar5;
              pfVar5 = pfVar5 + 1;
              iVar7 = iVar7 + -1;
              fVar11 = fVar11 - fVar4 * *pfVar10;
              pfVar10 = pfVar10 + 1;
            } while (iVar7 != 0);
          }
        }
        *(float *)((int)param_1[4] + iVar9) = fVar11;
        local_c = local_c + (int)fVar3;
        iVar6 = local_10 + 2;
        iVar9 = iVar9 + 4;
        local_10 = local_10 + 1;
      } while (iVar6 < (int)fVar3);
    }
  }
  iVar6 = (int)fVar3 + -1;
  if (-1 < iVar6) {
    iVar9 = iVar6 * (int)fVar3;
    iVar7 = ((int)fVar3 + 1) * iVar6 * 4;
    fVar11 = fVar3;
    do {
      fVar4 = *(float *)((int)param_1[4] + iVar6 * 4);
      if ((int)fVar11 < (int)fVar3) {
        param_2 = (float *)((int)param_1[4] + 4 + iVar6 * 4);
        local_8 = (float *)((int)param_1[3] + (iVar9 + (int)fVar11) * 4);
        iVar8 = (int)fVar3 - (int)fVar11;
        do {
          fVar1 = *param_2;
          fVar2 = *local_8;
          local_8 = local_8 + 1;
          param_2 = param_2 + 1;
          fVar4 = fVar4 - fVar1 * fVar2;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
      iVar6 = iVar6 + -1;
      fVar11 = (float)((int)fVar11 + -1);
      *(float *)((int)param_1[4] + 4 + iVar6 * 4) = fVar4 / *(float *)(iVar7 + (int)param_1[3]);
      *(undefined4 *)((int)param_1[5] + 4 + iVar6 * 4) =
           *(undefined4 *)((int)param_1[4] + 4 + iVar6 * 4);
      iVar9 = iVar9 - (int)fVar3;
      iVar7 = iVar7 + (-1 - (int)fVar3) * 4;
    } while (-1 < iVar6);
  }
  return 1;
}


