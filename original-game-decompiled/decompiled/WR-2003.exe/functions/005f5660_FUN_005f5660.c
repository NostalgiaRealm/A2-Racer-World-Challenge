
/* ==== FUN_005f5660 @ 005f5660 ==== 
 * signature: undefined FUN_005f5660(void)
 * body: 005f5660-005f5a95
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

double * FUN_005f5660(int param_1,int param_2)

{
  undefined4 *puVar1;
  double dVar2;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  double dVar6;
  int iVar7;
  double *pdVar8;
  undefined4 uVar9;
  int *piVar10;
  double *pdVar11;
  int iVar12;
  int iVar13;
  double *pdVar14;
  float10 fVar15;
  int local_34;
  double *local_30;
  int local_2c;
  double *local_28;
  double *local_24;
  undefined1 local_20 [4];
  int local_1c;
  undefined8 local_18;
  undefined8 local_10;
  
  local_30 = (double *)FUN_005e7040(DAT_00667d60);
  iVar7 = FUN_005dc790(param_2);
  iVar13 = param_1 + 1;
  if (iVar7 == iVar13) {
    local_34 = param_2;
  }
  else if (iVar7 < iVar13) {
    FUN_00424060(s_qhull_internal_error__qh_voronoi_0065ea50);
    FUN_005e77f0(5,0,0);
  }
  else {
    local_34 = FUN_005dc7f0(iVar13);
    FUN_005f3d70(param_1,param_2,0,0,&local_34);
  }
  iVar13 = *(int *)(local_34 + 4);
  iVar7 = 0;
  local_24 = DAT_00667e5c;
  if (0 < param_1) {
    do {
      DAT_00667e60[iVar7] = (int)local_24;
      if (local_34 != 0) {
        iVar12 = *(int *)(local_34 + 4);
        piVar10 = (int *)(local_34 + 8);
        while (iVar12 != 0) {
          pdVar8 = local_24;
          if (iVar12 != iVar13) {
            pdVar8 = local_24 + 1;
            *local_24 = *(double *)(iVar12 + iVar7 * 8) - *(double *)(iVar13 + iVar7 * 8);
          }
          iVar12 = *piVar10;
          piVar10 = piVar10 + 1;
          local_24 = pdVar8;
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < param_1);
  }
  iVar7 = 0;
  pdVar8 = local_24;
  if (0 < param_1) {
    do {
      dVar6 = 0.0;
      piVar10 = DAT_00667e60;
      iVar12 = param_1;
      do {
        iVar3 = *piVar10;
        piVar10 = piVar10 + 1;
        iVar12 = iVar12 + -1;
        dVar2 = *(double *)(iVar7 * 8 + iVar3);
        dVar6 = dVar2 * dVar2 + dVar6;
      } while (iVar12 != 0);
      *pdVar8 = dVar6;
      pdVar8 = pdVar8 + 1;
      iVar7 = iVar7 + 1;
    } while (iVar7 < param_1);
  }
  local_2c = iVar13;
  fVar15 = (float10)FUN_005f2060(DAT_00667e60,param_1,local_20);
  local_18 = (double)fVar15;
  if ((_DAT_00667c28 <= 0.5) || (0.5 <= -_DAT_00667c28)) {
    if (local_18 + local_18 <= _DAT_00667c28) {
      bVar5 = local_18 + local_18 < -_DAT_00667c28;
      goto LAB_005f57d6;
    }
  }
  else {
    dVar6 = local_18;
    if (local_18 < 0.0) {
      dVar6 = -local_18;
    }
    bVar5 = 0.5 < dVar6;
LAB_005f57d6:
    if (!bVar5) {
      if (param_1 != 0) {
        pdVar8 = local_30 + param_1 + -1;
        do {
          *(undefined4 *)pdVar8 = 0x45a1cac1;
          *(undefined4 *)((int)pdVar8 + 4) = 0xc02433b6;
          param_1 = param_1 + -1;
          pdVar8 = pdVar8 + -1;
        } while (param_1 != 0);
      }
      if (DAT_006675d0 != 0) {
        FUN_005f4420(DAT_00667d54,s_qh_voronoi_center__at_infinity_f_0065ea2c,local_34);
      }
      goto LAB_005f5a75;
    }
  }
  local_10 = 0.5 / local_18;
  iVar7 = 0;
  if (0 < param_1) {
    local_1c = iVar13 - (int)local_30;
    local_28 = local_30;
    do {
      iVar13 = 0;
      pdVar8 = DAT_00667e5c;
      pdVar14 = local_24;
      do {
        DAT_00667e60[iVar13] = (int)pdVar8;
        iVar12 = param_1;
        if (iVar13 == iVar7) {
          for (; iVar12 != 0; iVar12 = iVar12 + -1) {
            *(undefined4 *)pdVar8 = *(undefined4 *)pdVar14;
            *(undefined4 *)((int)pdVar8 + 4) = *(undefined4 *)((int)pdVar14 + 4);
            pdVar8 = pdVar8 + 1;
            pdVar14 = pdVar14 + 1;
          }
        }
        else if (local_34 != 0) {
          iVar12 = *(int *)(local_34 + 4);
          piVar10 = (int *)(local_34 + 8);
          while (iVar12 != 0) {
            pdVar11 = pdVar8;
            if (iVar12 != local_2c) {
              pdVar11 = pdVar8 + 1;
              *pdVar8 = *(double *)(iVar12 + iVar13 * 8) - *(double *)(local_2c + iVar13 * 8);
            }
            iVar12 = *piVar10;
            piVar10 = piVar10 + 1;
            pdVar8 = pdVar11;
          }
        }
        iVar13 = iVar13 + 1;
      } while (iVar13 < param_1);
      fVar15 = (float10)FUN_005f2060(DAT_00667e60,param_1,local_20);
      iVar7 = iVar7 + 1;
      pdVar8 = local_28 + 1;
      *local_28 = (double)(fVar15 * (float10)local_10 +
                          (float10)*(double *)(local_1c + (int)local_28));
      local_28 = pdVar8;
    } while (iVar7 < param_1);
  }
  if (2 < DAT_006675d0) {
    FUN_00424060(s_qh_voronoi_center__det__2_2g_fac_0065ea00,(undefined4)local_18,local_18._4_4_,
                 (undefined4)local_10,local_10._4_4_);
    uVar9 = DAT_00667d54;
    FUN_005592e1(DAT_00667d54,&DAT_0063ba34,s_center__0065e9f8);
    iVar13 = param_1;
    pdVar8 = local_30;
    if (0 < param_1) {
      do {
        puVar1 = (undefined4 *)((int)pdVar8 + 4);
        uVar4 = *(undefined4 *)pdVar8;
        local_10 = *pdVar8;
        pdVar8 = pdVar8 + 1;
        FUN_005592e1(uVar9,s__6_3g_0065e4a4,uVar4,*puVar1);
        iVar13 = iVar13 + -1;
      } while (iVar13 != 0);
    }
    FUN_005592e1(uVar9,&DAT_0063bb6c);
    if (4 < DAT_006675d0) {
      FUN_005f4420(DAT_00667d54,s_points_006595c4,local_34);
      if (local_34 != 0) {
        iVar13 = *(int *)(local_34 + 4);
        piVar10 = (int *)(local_34 + 8);
        while (iVar13 != 0) {
          dVar6 = 0.0;
          iVar7 = param_1;
          if (param_1 < 1) {
            iVar7 = -param_1;
          }
          if (iVar7 != 0) {
            pdVar8 = local_30;
            do {
              iVar7 = iVar7 + -1;
              dVar2 = *(double *)((iVar13 - (int)local_30) + (int)pdVar8) - *pdVar8;
              dVar6 = dVar2 * dVar2 + dVar6;
              pdVar8 = pdVar8 + 1;
            } while (iVar7 != 0);
          }
          if (0 < param_1) {
            dVar6 = SQRT(dVar6);
          }
          local_10._4_4_ = (undefined4)((ulonglong)dVar6 >> 0x20);
          uVar9 = local_10._4_4_;
          local_10._0_4_ = SUB84(dVar6,0);
          uVar4 = (undefined4)local_10;
          local_10 = dVar6;
          uVar9 = FUN_005de850(iVar13,uVar4,uVar9);
          FUN_00424060(s_p_d_dist___2g__0065e9e8,uVar9);
          iVar13 = *piVar10;
          piVar10 = piVar10 + 1;
        }
      }
      FUN_00424060(&DAT_0063bb6c);
    }
  }
LAB_005f5a75:
  if (local_34 != param_2) {
    FUN_005dc8c0(&local_34);
  }
  return local_30;
}


