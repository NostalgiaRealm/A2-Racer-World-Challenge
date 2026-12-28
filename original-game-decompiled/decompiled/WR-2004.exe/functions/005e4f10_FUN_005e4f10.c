
/* ==== FUN_005e4f10 @ 005e4f10 ==== 
 * signature: undefined FUN_005e4f10(void)
 * body: 005e4f10-005e5139
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005e4f10(int param_1,int param_2,int param_3,uint *param_4,undefined4 *param_5)

{
  double dVar1;
  double dVar2;
  int iVar3;
  undefined4 uVar4;
  double *pdVar5;
  int iVar6;
  double *pdVar7;
  int iVar8;
  int iVar9;
  int local_1c;
  int local_18;
  int local_14;
  undefined8 local_10;
  
  *param_5 = 0;
  local_10 = 0.0;
  if (0 < param_2) {
    local_1c = 0;
    iVar6 = 0;
    local_18 = param_3;
    do {
      local_18 = local_18 + -1;
      iVar3 = *(int *)(param_1 + iVar6 * 4);
      local_10 = *(double *)(local_1c + iVar3);
      if (*(double *)(local_1c + iVar3) < 0.0) {
        local_10 = -local_10;
      }
      iVar3 = iVar6 + 1;
      iVar8 = iVar3;
      local_14 = iVar6;
      if (iVar3 < param_2) {
        do {
          iVar9 = *(int *)(param_1 + iVar8 * 4);
          dVar1 = *(double *)(iVar9 + local_1c);
          if (*(double *)(iVar9 + local_1c) < 0.0) {
            dVar1 = -dVar1;
          }
          if (local_10 < dVar1) {
            local_14 = iVar8;
            local_10 = dVar1;
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < param_2);
        if (local_14 != iVar6) {
          uVar4 = *(undefined4 *)(param_1 + local_14 * 4);
          *(undefined4 *)(param_1 + local_14 * 4) = *(undefined4 *)(param_1 + iVar6 * 4);
          *(undefined4 *)(param_1 + iVar6 * 4) = uVar4;
          *param_4 = *param_4 ^ 1;
        }
      }
      if ((local_10 < *(double *)(local_1c + DAT_00659594) ==
           (local_10 == *(double *)(local_1c + DAT_00659594))) || (*param_5 = 1, local_10 != 0.0)) {
        iVar6 = *(int *)(param_1 + iVar6 * 4);
        dVar1 = *(double *)(iVar6 + local_1c);
        if (iVar3 < param_2) {
          iVar8 = iVar3;
          do {
            iVar9 = *(int *)(param_1 + iVar8 * 4);
            dVar2 = *(double *)(iVar9 + local_1c);
            pdVar5 = (double *)(iVar9 + local_1c);
            pdVar7 = (double *)(iVar6 + local_1c);
            for (iVar9 = local_18; iVar9 != 0; iVar9 = iVar9 + -1) {
              pdVar7 = pdVar7 + 1;
              pdVar5 = pdVar5 + 1;
              *pdVar5 = *pdVar5 - (1.0 / dVar1) * dVar2 * *pdVar7;
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 < param_2);
        }
      }
      else {
        if (3 < DAT_00658f18) {
          FUN_004238b0(s_qh_gausselim__0_pivot_at_column___0064f340,iVar6,(undefined4)local_10,
                       local_10._4_4_,DAT_00659540,DAT_00659544);
          FUN_005e86f0(DAT_0065969c,s_Matrix__0064f338,param_1,param_2,param_3);
        }
        DAT_00659af8 = DAT_00659af8 + 1;
        FUN_005e39b0(s_zero_pivot_for_Gaussian_eliminat_0064f314);
      }
      local_1c = local_1c + 8;
      iVar6 = iVar3;
    } while (iVar3 < param_2);
  }
  if (local_10 < (double)CONCAT44(_DAT_00659c14,_DAT_00659c10)) {
    _DAT_00659c10 = (undefined4)local_10;
    _DAT_00659c14 = local_10._4_4_;
  }
  if (4 < DAT_00658f18) {
    FUN_005e86f0(DAT_0065969c,s_qh_gausselem__result_0064f2fc,param_1,param_2,param_3);
  }
  return;
}


