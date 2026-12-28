
/* ==== FUN_005f0aa0 @ 005f0aa0 ==== 
 * signature: undefined FUN_005f0aa0(void)
 * body: 005f0aa0-005f0d0b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005f0aa0(int *param_1,int param_2,int param_3,uint *param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double *pdVar5;
  int iVar6;
  double *pdVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int *local_28;
  int local_20;
  int local_18;
  undefined8 local_10;
  
  local_10 = 0.0;
  *param_5 = 0;
  if (0 < param_2) {
    local_28 = param_1;
    iVar10 = 0;
    local_20 = param_3;
    do {
      local_20 = local_20 + -1;
      iVar2 = iVar10 * 8;
      local_10 = *(double *)(*local_28 + iVar2);
      if (*(double *)(*local_28 + iVar10 * 8) < 0.0) {
        local_10 = -local_10;
      }
      iVar1 = iVar10 + 1;
      iVar6 = iVar1;
      iVar8 = iVar10;
      piVar9 = local_28;
      if (iVar1 < param_2) {
        do {
          piVar9 = piVar9 + 1;
          dVar3 = *(double *)(iVar2 + *piVar9);
          if (*(double *)(iVar2 + *piVar9) < 0.0) {
            dVar3 = -dVar3;
          }
          if (local_10 < dVar3) {
            iVar8 = iVar6;
            local_10 = dVar3;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < param_2);
        if (iVar8 != iVar10) {
          iVar6 = param_1[iVar8];
          param_1[iVar8] = *local_28;
          *local_28 = iVar6;
          *param_4 = *param_4 ^ 1;
        }
      }
      if ((*(double *)(iVar2 + DAT_00667c4c) < local_10) || (*param_5 = 1, local_10 != 0.0)) {
        iVar10 = *local_28;
        dVar3 = *(double *)(iVar10 + iVar2);
        if (iVar1 < param_2) {
          local_18 = param_2 - iVar1;
          piVar9 = local_28;
          do {
            piVar9 = piVar9 + 1;
            dVar4 = *(double *)(iVar2 + *piVar9);
            pdVar5 = (double *)(iVar2 + *piVar9);
            pdVar7 = (double *)(iVar10 + iVar2);
            for (iVar6 = local_20; iVar6 != 0; iVar6 = iVar6 + -1) {
              pdVar7 = pdVar7 + 1;
              pdVar5 = pdVar5 + 1;
              *pdVar5 = *pdVar5 - (dVar4 / dVar3) * *pdVar7;
            }
            local_18 = local_18 + -1;
          } while (local_18 != 0);
        }
      }
      else {
        if (3 < DAT_006675d0) {
          FUN_00424060(s_qh_gausselim__0_pivot_at_column___0065d8ec,iVar10,(undefined4)local_10,
                       local_10._4_4_,DAT_00667bf8,DAT_00667bfc);
          FUN_005f4390(DAT_00667d54,s_Matrix__0065d8e4,param_1,param_2,param_3);
        }
        DAT_006681b0 = DAT_006681b0 + 1;
        FUN_005ef4c0(s_zero_pivot_for_Gaussian_eliminat_0065d8c0);
      }
      local_28 = local_28 + 1;
      iVar10 = iVar1;
    } while (iVar1 < param_2);
  }
  if (local_10 < (double)CONCAT44(_DAT_006682cc,_DAT_006682c8)) {
    _DAT_006682c8 = (undefined4)local_10;
    _DAT_006682cc = local_10._4_4_;
  }
  if (4 < DAT_006675d0) {
    FUN_005f4390(DAT_00667d54,s_qh_gausselem__result_0065d8a8,param_1,param_2,param_3);
  }
  return;
}


