
/* ==== FUN_005ea190 @ 005ea190 ==== 
 * signature: undefined FUN_005ea190(void)
 * body: 005ea190-005ea7d4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

double * FUN_005ea190(int param_1,int param_2,int param_3,double *param_4)

{
  int iVar1;
  double dVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  double *pdVar6;
  double *pdVar7;
  double *pdVar8;
  int *piVar9;
  int iVar10;
  float10 fVar11;
  double *local_40;
  int local_3c;
  int local_38;
  int local_34;
  double *local_30;
  int local_2c;
  undefined4 *local_28;
  double *local_24;
  undefined8 local_20;
  double local_18;
  undefined4 local_10;
  undefined4 local_c;
  
  local_3c = 0;
  local_38 = FUN_005d0ea0(DAT_006596ac);
  iVar1 = DAT_006590ec + -1;
  pdVar7 = (double *)0x0;
  pdVar8 = DAT_006597a4 + DAT_006590ec * DAT_006590ec;
  local_2c = 0;
  local_34 = 0;
  local_10 = 0;
  local_c = 0;
  iVar10 = 0;
  if (0 < iVar1) {
    do {
      iVar4 = iVar10 + 1;
      pdVar8[iVar10] =
           (*(double *)(*(int *)(param_1 + 8) + iVar10 * 8) +
           *(double *)(*(int *)(param_2 + 8) + iVar10 * 8)) * 0.5;
      iVar10 = iVar4;
    } while (iVar4 < iVar1);
  }
  local_30 = pdVar8;
  if (param_3 != 0) {
    piVar9 = (int *)(param_3 + 4);
    iVar10 = *(int *)(param_3 + 4);
    while (iVar10 != 0) {
      piVar9 = piVar9 + 1;
      local_24 = (double *)((int)pdVar7 + 1);
      if (*(int *)(iVar10 + 0x48) == 0) {
        local_34 = 1;
      }
      else {
        if (*(int *)(iVar10 + 0x28) == 0) {
          uVar5 = FUN_005e7380(*(undefined4 *)(iVar10 + 0x34));
          *(undefined4 *)(iVar10 + 0x28) = uVar5;
        }
        FUN_005d02c0(&local_38,*(undefined4 *)(iVar10 + 0x28));
        pdVar8 = local_30;
      }
      pdVar7 = local_24;
      iVar10 = *piVar9;
    }
  }
  if (iVar1 < (int)pdVar7) {
    local_3c = FUN_005d0ea0(DAT_006596ac);
    FUN_005d02c0(&local_3c,*(undefined4 *)(param_1 + 8));
    if (local_34 != 0) {
      FUN_005d02c0(&local_3c,local_30);
    }
    FUN_005e80d0(iVar1,local_38,0,0,&local_3c);
    FUN_005d0680(local_3c,0);
  }
  else if (pdVar7 == (double *)iVar1) {
    if (local_34 != 0) {
      FUN_005d02c0(&local_38,pdVar8);
    }
    local_3c = local_38;
  }
  else {
    FUN_004238b0(s_qh_detvnorm__too_few_points___d__006506f8,pdVar7);
    FUN_005dbda0(5,0,0);
  }
  pdVar8 = *(double **)(local_3c + 4);
  iVar10 = 0;
  local_40 = *(double **)(local_3c + 4);
  local_24 = pdVar8;
  puVar3 = (undefined4 *)(local_3c + 4);
  pdVar7 = DAT_006597a4;
  while (local_40 != (double *)0x0) {
    local_28 = puVar3 + 1;
    if (3 < DAT_00658f18) {
      FUN_005e86f0(DAT_0065969c,s_qh_detvnorm__Voronoi_vertex_or_m_006506d0,&local_40,1,iVar1);
      pdVar8 = local_24;
    }
    if (local_40 != pdVar8) {
      *(double **)(DAT_006597a8 + iVar10 * 4) = pdVar7;
      iVar10 = iVar10 + 1;
      pdVar6 = pdVar8;
      for (iVar4 = iVar1; iVar4 != 0; iVar4 = iVar4 + -1) {
        dVar2 = *pdVar6;
        pdVar6 = pdVar6 + 1;
        *pdVar7 = *local_40 - dVar2;
        local_40 = local_40 + 1;
        pdVar8 = local_24;
        pdVar7 = pdVar7 + 1;
      }
    }
    puVar3 = local_28;
    local_40 = (double *)*local_28;
  }
  *(double **)(DAT_006597a8 + iVar10 * 4) = pdVar7;
  FUN_005e6270(iVar1,DAT_006597a8,pdVar8,1,pdVar7,&local_18,&local_2c);
  iVar10 = *(int *)(param_2 + 8);
  if (DAT_00658f10 != iVar10) {
    iVar10 = *(int *)(param_1 + 8);
  }
  DAT_00659a10 = DAT_00659a10 + 1;
  fVar11 = (float10)FUN_005e6f30(iVar1,iVar10,pdVar7,&local_18);
  if ((float10)0.0 < fVar11) {
    local_18 = -local_18;
    pdVar8 = pdVar7;
    for (iVar10 = iVar1; iVar10 != 0; iVar10 = iVar10 + -1) {
      *pdVar8 = -*pdVar8;
      pdVar8 = pdVar8 + 1;
    }
  }
  if ((DAT_006590c0 != 0) || (DAT_00659030 != 0)) {
    local_24 = (double *)FUN_005d2ec0(*(undefined4 *)(param_1 + 8));
    local_28 = (undefined4 *)FUN_005d2ec0(*(undefined4 *)(param_2 + 8));
    pdVar8 = local_30;
    if (local_34 == 0) {
      DAT_00659a20 = DAT_00659a20 + 1;
      fVar11 = (float10)FUN_005e6f30(iVar1,local_30,pdVar7,&local_18);
      local_20 = (double)fVar11;
      if (fVar11 < (float10)0.0) {
        local_20 = -local_20;
      }
      DAT_00659da0 = DAT_00659da0 + 1;
      if ((double)CONCAT44(_DAT_00659db4,_DAT_00659db0) < local_20) {
        _DAT_00659db0 = (undefined4)local_20;
        _DAT_00659db4 = local_20._4_4_;
      }
      _DAT_00659da8 = _DAT_00659da8 + local_20;
      if (3 < DAT_00658f18) {
        FUN_00553791(DAT_0065969c,s_qh_detvnorm__points__d__d_midpoi_006506a0,local_24,local_28,
                     (undefined4)local_20,local_20._4_4_);
      }
      iVar10 = 0;
      if (0 < iVar1) {
        do {
          iVar4 = iVar10 + 1;
          pdVar8[iVar10] =
               *(double *)(*(int *)(param_2 + 8) + iVar10 * 8) -
               *(double *)(*(int *)(param_1 + 8) + iVar10 * 8);
          iVar10 = iVar4;
        } while (iVar4 < iVar1);
      }
      FUN_005e5550(pdVar8,iVar1,0);
      fVar11 = (float10)FUN_005e6f30(iVar1,pdVar8,pdVar7,&local_10);
      if ((float10)0.0 <= fVar11) {
        fVar11 = fVar11 - (float10)1.0;
      }
      else {
        fVar11 = fVar11 + (float10)1.0;
      }
      local_20 = (double)fVar11;
      if (local_20 < 0.0) {
        local_20 = 0.0;
      }
      if (3 < DAT_00658f18) {
        FUN_00553791(DAT_0065969c,s_qh_detvnorm__points__d__d_angle___0065066c,local_24,local_28,
                     (undefined4)local_20,local_20._4_4_,local_2c);
      }
      if (local_2c == 0) {
        DAT_00659db8 = DAT_00659db8 + 1;
        if ((double)CONCAT44(_DAT_00659dcc,_DAT_00659dc8) < local_20) {
          _DAT_00659dc8 = (undefined4)local_20;
          _DAT_00659dcc = local_20._4_4_;
        }
        _DAT_00659dc0 = _DAT_00659dc0 + local_20;
      }
      else {
        DAT_00659d88 = DAT_00659d88 + 1;
        if ((double)CONCAT44(_DAT_00659d9c,_DAT_00659d98) < local_20) {
          _DAT_00659d98 = (undefined4)local_20;
          _DAT_00659d9c = local_20._4_4_;
        }
        _DAT_00659d90 = _DAT_00659d90 + local_20;
      }
    }
    if ((local_3c != local_38) && (local_40 = (double *)0x0, local_38 != 0)) {
      local_40 = *(double **)(local_38 + 4);
      iVar10 = FUN_005d0e40(local_38);
      if (0 < iVar10) {
        local_30 = (double *)&DAT_00000004;
        local_34 = iVar10;
        do {
          pdVar8 = local_30;
          iVar10 = FUN_005d09a0(local_3c,local_40);
          if (iVar10 == 0) {
            local_30 = *(double **)((int)local_30 + param_3);
            DAT_00659a20 = DAT_00659a20 + 1;
            fVar11 = (float10)FUN_005e6f30(iVar1,local_40,pdVar7,&local_18);
            local_20 = (double)fVar11;
            if (fVar11 < (float10)0.0) {
              local_20 = -local_20;
            }
            DAT_00659d70 = DAT_00659d70 + 1;
            if ((double)CONCAT44(_DAT_00659d84,_DAT_00659d80) < local_20) {
              _DAT_00659d80 = (undefined4)local_20;
              _DAT_00659d84 = local_20._4_4_;
            }
            _DAT_00659d78 = _DAT_00659d78 + local_20;
            if (3 < DAT_00658f18) {
              FUN_00553791(DAT_0065969c,s_qh_detvnorm__points__d__d_Vorono_00650634,local_24,
                           local_28,*(undefined4 *)((int)local_30 + 0x48),(undefined4)local_20,
                           local_20._4_4_);
            }
          }
          local_40 = *(double **)((int)pdVar8 + local_38 + 4);
          local_30 = (double *)((int)pdVar8 + 4);
          local_34 = local_34 + -1;
        } while (local_34 != 0);
        local_34 = 0;
      }
    }
  }
  *param_4 = local_18;
  if (local_3c != local_38) {
    FUN_005d0f70(&local_3c);
  }
  FUN_005d0f70(&local_38);
  return pdVar7;
}


