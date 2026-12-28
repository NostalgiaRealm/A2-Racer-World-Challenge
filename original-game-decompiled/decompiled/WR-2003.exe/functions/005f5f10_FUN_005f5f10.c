
/* ==== FUN_005f5f10 @ 005f5f10 ==== 
 * signature: undefined FUN_005f5f10(void)
 * body: 005f5f10-005f654d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

double * FUN_005f5f10(int param_1,int param_2,int param_3,double *param_4)

{
  int iVar1;
  double dVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  double *pdVar6;
  double *pdVar7;
  double *pdVar8;
  int iVar9;
  float10 fVar10;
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
  local_38 = FUN_005dc7f0(DAT_00667d64);
  iVar1 = DAT_006677a4 + -1;
  pdVar7 = (double *)0x0;
  pdVar8 = DAT_00667e5c + DAT_006677a4 * DAT_006677a4;
  local_2c = 0;
  local_34 = 0;
  local_10 = 0;
  local_c = 0;
  iVar9 = 0;
  if (0 < iVar1) {
    do {
      iVar4 = iVar9 + 1;
      pdVar8[iVar9] =
           (*(double *)(*(int *)(param_1 + 8) + iVar9 * 8) +
           *(double *)(*(int *)(param_2 + 8) + iVar9 * 8)) * 0.5;
      iVar9 = iVar4;
    } while (iVar4 < iVar1);
  }
  local_30 = pdVar8;
  if (param_3 != 0) {
    iVar9 = *(int *)(param_3 + 4);
    piVar3 = (int *)(param_3 + 8);
    while (iVar9 != 0) {
      local_24 = (double *)((int)pdVar7 + 1);
      if (*(int *)(iVar9 + 0x48) == 0) {
        local_34 = 1;
      }
      else {
        if (*(int *)(iVar9 + 0x28) == 0) {
          uVar5 = FUN_005f2fc0(*(undefined4 *)(iVar9 + 0x34));
          *(undefined4 *)(iVar9 + 0x28) = uVar5;
        }
        FUN_005dbc20(&local_38,*(undefined4 *)(iVar9 + 0x28));
        pdVar8 = local_30;
      }
      iVar9 = *piVar3;
      pdVar7 = local_24;
      piVar3 = piVar3 + 1;
    }
  }
  if (iVar1 < (int)pdVar7) {
    local_3c = FUN_005dc7f0(DAT_00667d64);
    FUN_005dbc20(&local_3c,*(undefined4 *)(param_1 + 8));
    if (local_34 != 0) {
      FUN_005dbc20(&local_3c,local_30);
    }
    FUN_005f3d70(iVar1,local_38,0,0,&local_3c);
    FUN_005dbfd0(local_3c,0);
  }
  else if (pdVar7 == (double *)iVar1) {
    if (local_34 != 0) {
      FUN_005dbc20(&local_38,pdVar8);
    }
    local_3c = local_38;
  }
  else {
    FUN_00424060(s_qh_detvnorm__too_few_points___d__0065ec50,pdVar7);
    FUN_005e77f0(5,0,0);
  }
  pdVar8 = *(double **)(local_3c + 4);
  iVar9 = 0;
  local_40 = (double *)0x0;
  pdVar7 = DAT_00667e5c;
  local_24 = pdVar8;
  if (local_3c != 0) {
    local_40 = *(double **)(local_3c + 4);
    local_28 = (undefined4 *)(local_3c + 8);
    while (local_40 != (double *)0x0) {
      if (3 < DAT_006675d0) {
        FUN_005f4390(DAT_00667d54,s_qh_detvnorm__Voronoi_vertex_or_m_0065ec28,&local_40,1,iVar1);
        pdVar8 = local_24;
      }
      if (local_40 != pdVar8) {
        *(double **)(DAT_00667e60 + iVar9 * 4) = pdVar7;
        iVar9 = iVar9 + 1;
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
      local_40 = (double *)*local_28;
      local_28 = local_28 + 1;
    }
  }
  *(double **)(DAT_00667e60 + iVar9 * 4) = pdVar7;
  FUN_005f1ea0(iVar1,DAT_00667e60,pdVar8,1,pdVar7,&local_18,&local_2c);
  iVar9 = *(int *)(param_2 + 8);
  if (DAT_006675c8 != iVar9) {
    iVar9 = *(int *)(param_1 + 8);
  }
  DAT_006680c8 = DAT_006680c8 + 1;
  fVar10 = (float10)FUN_005f2b60(iVar1,iVar9,pdVar7,&local_18);
  if ((float10)0.0 < fVar10) {
    local_18 = -local_18;
    pdVar8 = pdVar7;
    for (iVar9 = iVar1; iVar9 != 0; iVar9 = iVar9 + -1) {
      *pdVar8 = -*pdVar8;
      pdVar8 = pdVar8 + 1;
    }
  }
  if ((DAT_00667778 != 0) || (DAT_006676e8 != 0)) {
    local_24 = (double *)FUN_005de850(*(undefined4 *)(param_1 + 8));
    local_28 = (undefined4 *)FUN_005de850(*(undefined4 *)(param_2 + 8));
    pdVar8 = local_30;
    if (local_34 == 0) {
      DAT_006680d8 = DAT_006680d8 + 1;
      fVar10 = (float10)FUN_005f2b60(iVar1,local_30,pdVar7,&local_18);
      local_20 = (double)fVar10;
      if (fVar10 < (float10)0.0) {
        local_20 = -local_20;
      }
      DAT_00668458 = DAT_00668458 + 1;
      if ((double)CONCAT44(_DAT_0066846c,_DAT_00668468) < local_20) {
        _DAT_00668468 = (undefined4)local_20;
        _DAT_0066846c = local_20._4_4_;
      }
      _DAT_00668460 = _DAT_00668460 + local_20;
      if (3 < DAT_006675d0) {
        FUN_005592e1(DAT_00667d54,s_qh_detvnorm__points__d__d_midpoi_0065ebf8,local_24,local_28,
                     (undefined4)local_20,local_20._4_4_);
      }
      iVar9 = 0;
      if (0 < iVar1) {
        do {
          iVar4 = iVar9 + 1;
          pdVar8[iVar9] =
               *(double *)(*(int *)(param_2 + 8) + iVar9 * 8) -
               *(double *)(*(int *)(param_1 + 8) + iVar9 * 8);
          iVar9 = iVar4;
        } while (iVar4 < iVar1);
      }
      FUN_005f1100(pdVar8,iVar1,0);
      fVar10 = (float10)FUN_005f2b60(iVar1,pdVar8,pdVar7,&local_10);
      if ((float10)0.0 <= fVar10) {
        fVar10 = fVar10 - (float10)1.0;
      }
      else {
        fVar10 = fVar10 + (float10)1.0;
      }
      local_20 = (double)fVar10;
      if (local_20 < 0.0) {
        local_20 = 0.0;
      }
      if (3 < DAT_006675d0) {
        FUN_005592e1(DAT_00667d54,s_qh_detvnorm__points__d__d_angle___0065ebc4,local_24,local_28,
                     (undefined4)local_20,local_20._4_4_,local_2c);
      }
      if (local_2c == 0) {
        DAT_00668470 = DAT_00668470 + 1;
        if ((double)CONCAT44(_DAT_00668484,_DAT_00668480) < local_20) {
          _DAT_00668480 = (undefined4)local_20;
          _DAT_00668484 = local_20._4_4_;
        }
        _DAT_00668478 = _DAT_00668478 + local_20;
      }
      else {
        DAT_00668440 = DAT_00668440 + 1;
        if ((double)CONCAT44(_DAT_00668454,_DAT_00668450) < local_20) {
          _DAT_00668450 = (undefined4)local_20;
          _DAT_00668454 = local_20._4_4_;
        }
        _DAT_00668448 = _DAT_00668448 + local_20;
      }
    }
    if ((local_3c != local_38) && (local_40 = (double *)0x0, local_38 != 0)) {
      local_40 = *(double **)(local_38 + 4);
      iVar9 = FUN_005dc790(local_38);
      if (0 < iVar9) {
        iVar4 = 4;
        local_30 = (double *)iVar9;
        do {
          iVar9 = FUN_005dc300(local_3c,local_40);
          if (iVar9 == 0) {
            local_34 = *(int *)(iVar4 + param_3);
            DAT_006680d8 = DAT_006680d8 + 1;
            fVar10 = (float10)FUN_005f2b60(iVar1,local_40,pdVar7,&local_18);
            local_20 = (double)fVar10;
            if (fVar10 < (float10)0.0) {
              local_20 = -local_20;
            }
            DAT_00668428 = DAT_00668428 + 1;
            if ((double)CONCAT44(_DAT_0066843c,_DAT_00668438) < local_20) {
              _DAT_00668438 = (undefined4)local_20;
              _DAT_0066843c = local_20._4_4_;
            }
            _DAT_00668430 = _DAT_00668430 + local_20;
            if (3 < DAT_006675d0) {
              FUN_005592e1(DAT_00667d54,s_qh_detvnorm__points__d__d_Vorono_0065eb8c,local_24,
                           local_28,*(undefined4 *)(local_34 + 0x48),(undefined4)local_20,
                           local_20._4_4_);
            }
          }
          local_40 = *(double **)(iVar4 + 4 + local_38);
          iVar4 = iVar4 + 4;
          local_30 = (double *)((int)local_30 + -1);
        } while (local_30 != (double *)0x0);
        local_30 = (double *)0x0;
      }
    }
  }
  *param_4 = local_18;
  if (local_3c != local_38) {
    FUN_005dc8c0(&local_3c);
  }
  FUN_005dc8c0(&local_38);
  return pdVar7;
}


