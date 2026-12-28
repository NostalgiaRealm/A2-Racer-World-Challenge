
/* ==== FUN_005e98f0 @ 005e98f0 ==== 
 * signature: undefined FUN_005e98f0(void)
 * body: 005e98f0-005e9d12
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

double * FUN_005e98f0(int param_1,int param_2)

{
  undefined4 *puVar1;
  double dVar2;
  undefined4 uVar3;
  double dVar4;
  int iVar5;
  double *pdVar6;
  undefined4 uVar7;
  int iVar8;
  double *pdVar9;
  int *piVar10;
  int iVar11;
  double *pdVar12;
  byte bVar13;
  float10 fVar14;
  int local_34;
  double *local_30;
  int local_2c;
  double *local_28;
  double *local_24;
  undefined1 local_20 [4];
  int local_1c;
  undefined8 local_18;
  undefined8 local_10;
  
  local_30 = (double *)FUN_005db5f0(DAT_006596a8);
  iVar5 = FUN_005d0e40(param_2);
  iVar11 = param_1 + 1;
  if (iVar5 == iVar11) {
    local_34 = param_2;
  }
  else if (iVar5 < iVar11) {
    FUN_004238b0(s_qhull_internal_error__qh_voronoi_006504f0);
    FUN_005dbda0(5,0,0);
  }
  else {
    local_34 = FUN_005d0ea0(iVar11);
    FUN_005e80d0(param_1,param_2,0,0,&local_34);
  }
  iVar11 = *(int *)(local_34 + 4);
  iVar5 = 0;
  local_24 = DAT_006597a4;
  if (0 < param_1) {
    do {
      *(double **)(DAT_006597a8 + iVar5 * 4) = local_24;
      if (local_34 != 0) {
        piVar10 = (int *)(local_34 + 4);
        iVar8 = *piVar10;
        while (iVar8 != 0) {
          piVar10 = piVar10 + 1;
          pdVar6 = local_24;
          if (iVar8 != iVar11) {
            pdVar6 = local_24 + 1;
            *local_24 = *(double *)(iVar8 + iVar5 * 8) - *(double *)(iVar11 + iVar5 * 8);
          }
          local_24 = pdVar6;
          iVar8 = *piVar10;
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < param_1);
  }
  iVar5 = 0;
  pdVar6 = local_24;
  if (0 < param_1) {
    do {
      dVar4 = 0.0;
      iVar8 = 0;
      do {
        dVar2 = *(double *)(*(int *)(DAT_006597a8 + iVar8 * 4) + iVar5 * 8);
        iVar8 = iVar8 + 1;
        dVar4 = dVar2 * dVar2 + dVar4;
      } while (iVar8 < param_1);
      *pdVar6 = dVar4;
      iVar5 = iVar5 + 1;
      pdVar6 = pdVar6 + 1;
    } while (iVar5 < param_1);
  }
  local_2c = iVar11;
  fVar14 = (float10)FUN_005e6420(DAT_006597a8,param_1,local_20);
  local_18 = (double)fVar14;
  if ((_DAT_00659570 <= 0.5) || (0.5 <= -_DAT_00659570)) {
    dVar4 = local_18 + local_18;
    if (dVar4 <= _DAT_00659570) {
      bVar13 = dVar4 < -_DAT_00659570 |
               (byte)((ushort)((ushort)(NAN(dVar4) || NAN(-_DAT_00659570)) << 10) >> 8);
      goto LAB_005e9a67;
    }
  }
  else {
    dVar4 = local_18;
    if (local_18 < 0.0) {
      dVar4 = -local_18;
    }
    bVar13 = 0.5 < dVar4 | (byte)((ushort)((ushort)NAN(dVar4) << 10) >> 8);
LAB_005e9a67:
    if ((POPCOUNT(bVar13) & 1U) == 0) {
      while (param_1 != 0) {
        param_1 = param_1 + -1;
        *(undefined4 *)(local_30 + param_1) = 0x45a1cac1;
        *(undefined4 *)((int)local_30 + param_1 * 8 + 4) = 0xc02433b6;
      }
      if (DAT_00658f18 != 0) {
        FUN_005e8780(DAT_0065969c,s_qh_voronoi_center__at_infinity_f_006504c8,local_34);
      }
      goto LAB_005e9cf2;
    }
  }
  iVar5 = 0;
  local_10 = 0.5 / local_18;
  if (0 < param_1) {
    local_1c = iVar11 - (int)local_30;
    local_28 = local_30;
    do {
      iVar11 = 0;
      pdVar6 = DAT_006597a4;
      pdVar12 = local_24;
      do {
        *(double **)(DAT_006597a8 + iVar11 * 4) = pdVar6;
        iVar8 = param_1;
        if (iVar11 == iVar5) {
          for (; iVar8 != 0; iVar8 = iVar8 + -1) {
            *(undefined4 *)pdVar6 = *(undefined4 *)pdVar12;
            *(undefined4 *)((int)pdVar6 + 4) = *(undefined4 *)((int)pdVar12 + 4);
            pdVar6 = pdVar6 + 1;
            pdVar12 = pdVar12 + 1;
          }
        }
        else if (local_34 != 0) {
          piVar10 = (int *)(local_34 + 4);
          iVar8 = *(int *)(local_34 + 4);
          while (iVar8 != 0) {
            piVar10 = piVar10 + 1;
            pdVar9 = pdVar6;
            if (iVar8 != local_2c) {
              pdVar9 = pdVar6 + 1;
              *pdVar6 = *(double *)(iVar8 + iVar11 * 8) - *(double *)(local_2c + iVar11 * 8);
            }
            pdVar6 = pdVar9;
            iVar8 = *piVar10;
          }
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 < param_1);
      fVar14 = (float10)FUN_005e6420(DAT_006597a8,param_1,local_20);
      iVar5 = iVar5 + 1;
      pdVar6 = local_28 + 1;
      *local_28 = (double)(fVar14 * (float10)local_10 +
                          (float10)*(double *)(local_1c + (int)local_28));
      local_28 = pdVar6;
    } while (iVar5 < param_1);
  }
  if (2 < DAT_00658f18) {
    FUN_004238b0(s_qh_voronoi_center__det__2_2g_fac_0065049c,(undefined4)local_18,local_18._4_4_,
                 (undefined4)local_10,local_10._4_4_);
    uVar7 = DAT_0065969c;
    FUN_00553791(DAT_0065969c,&DAT_0062d944,s_center__00650494);
    iVar11 = param_1;
    pdVar6 = local_30;
    if (0 < param_1) {
      do {
        puVar1 = (undefined4 *)((int)pdVar6 + 4);
        uVar3 = *(undefined4 *)pdVar6;
        local_10 = *pdVar6;
        pdVar6 = pdVar6 + 1;
        FUN_00553791(uVar7,s__6_3g_0064ff30,uVar3,*puVar1);
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
    }
    FUN_00553791(uVar7,&DAT_0062da7c);
    if (4 < DAT_00658f18) {
      FUN_005e8780(DAT_0065969c,s_points_0064afa4,local_34);
      if (local_34 != 0) {
        piVar10 = (int *)(local_34 + 4);
        iVar11 = *(int *)(local_34 + 4);
        while (iVar11 != 0) {
          dVar4 = 0.0;
          piVar10 = piVar10 + 1;
          iVar5 = param_1;
          if (param_1 < 1) {
            iVar5 = -param_1;
          }
          if (iVar5 != 0) {
            pdVar6 = local_30;
            do {
              iVar5 = iVar5 + -1;
              dVar2 = *(double *)((iVar11 - (int)local_30) + (int)pdVar6) - *pdVar6;
              dVar4 = dVar2 * dVar2 + dVar4;
              pdVar6 = pdVar6 + 1;
            } while (iVar5 != 0);
          }
          if (0 < param_1) {
            dVar4 = SQRT(dVar4);
          }
          local_10._4_4_ = (undefined4)((ulonglong)dVar4 >> 0x20);
          uVar7 = local_10._4_4_;
          local_10._0_4_ = SUB84(dVar4,0);
          uVar3 = (undefined4)local_10;
          local_10 = dVar4;
          uVar7 = FUN_005d2ec0(iVar11,uVar3,uVar7);
          FUN_004238b0(s_p_d_dist___2g__00650484,uVar7);
          iVar11 = *piVar10;
        }
      }
      FUN_004238b0(&DAT_0062da7c);
    }
  }
LAB_005e9cf2:
  if (local_34 != param_2) {
    FUN_005d0f70(&local_34);
  }
  return local_30;
}


