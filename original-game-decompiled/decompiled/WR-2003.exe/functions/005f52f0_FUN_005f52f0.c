
/* ==== FUN_005f52f0 @ 005f52f0 ==== 
 * signature: undefined FUN_005f52f0(void)
 * body: 005f52f0-005f5585
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_005f52f0(int param_1,double *param_2,undefined4 *param_3,double *param_4,double *param_5,
            undefined8 *param_6)

{
  undefined4 *puVar1;
  double dVar2;
  undefined8 uVar3;
  double dVar4;
  undefined4 uVar5;
  bool bVar6;
  double dVar7;
  double dVar8;
  double *pdVar9;
  double *pdVar10;
  int iVar11;
  undefined8 local_18;
  undefined4 local_10;
  undefined4 uStack_c;
  
  local_18 = *param_5;
  if (param_1 != 0) {
    pdVar9 = param_4;
    iVar11 = param_1;
    do {
      iVar11 = iVar11 + -1;
      local_18 = *(double *)(((int)param_6 - (int)param_4) + (int)pdVar9) * *pdVar9 + local_18;
      pdVar9 = pdVar9 + 1;
    } while (iVar11 != 0);
  }
  if (0.0 < local_18) {
LAB_005f549e:
    FUN_005592e1(DAT_00667d54,s_qhull_input_error__feasible_poin_0065e8b0);
    for (iVar11 = param_1; iVar11 != 0; iVar11 = iVar11 + -1) {
      uVar3 = *param_6;
      param_6 = param_6 + 1;
      uStack_c = (undefined4)((ulonglong)uVar3 >> 0x20);
      local_10 = (undefined4)uVar3;
      FUN_00424060(s__6_16g_0065d570,local_10,uStack_c);
    }
    FUN_00424060(s_halfspace__0065e89c);
    for (; param_1 != 0; param_1 = param_1 + -1) {
      dVar4 = *param_4;
      param_4 = param_4 + 1;
      uStack_c = (undefined4)((ulonglong)dVar4 >> 0x20);
      local_10 = SUB84(dVar4,0);
      FUN_00424060(s__6_16g_0065d570,local_10,uStack_c);
    }
    FUN_00424060(s_at_offset__0065e888);
    FUN_00424060(s__6_16g_0065d570,*(undefined4 *)param_5,*(undefined4 *)((int)param_5 + 4));
    FUN_00424060(s_and_distance__0065e878);
    FUN_00424060(s__6_16g_0065d570,(undefined4)local_18,local_18._4_4_);
    FUN_00424060(&DAT_0063bb6c);
    return 0;
  }
  pdVar9 = param_2;
  if (-_DAT_00667c28 <= local_18) {
    if (param_1 != 0) {
      dVar4 = -local_18;
      pdVar10 = param_4;
      iVar11 = param_1;
      do {
        iVar11 = iVar11 + -1;
        dVar2 = *pdVar10;
        pdVar10 = pdVar10 + 1;
        if ((_DAT_00667c20 <= dVar2) || (dVar2 < -_DAT_00667c20)) {
          if (dVar4 / dVar2 <= _DAT_00667c20) {
            bVar6 = dVar4 / dVar2 < -_DAT_00667c20;
            goto LAB_005f544a;
          }
LAB_005f5481:
          bVar6 = false;
          dVar2 = dVar2 / dVar4;
        }
        else {
          dVar8 = dVar2;
          if (dVar2 < 0.0) {
            dVar8 = -dVar2;
          }
          dVar7 = dVar4;
          if (dVar4 < 0.0) {
            dVar7 = -dVar4;
          }
          bVar6 = dVar8 < dVar7;
LAB_005f544a:
          if (bVar6) goto LAB_005f5481;
          bVar6 = true;
          dVar2 = 0.0;
        }
        *pdVar9 = dVar2;
        pdVar9 = pdVar9 + 1;
        if (bVar6) goto LAB_005f549e;
      } while (iVar11 != 0);
    }
  }
  else if (param_1 != 0) {
    pdVar10 = param_2;
    iVar11 = param_1;
    do {
      iVar11 = iVar11 + -1;
      *pdVar10 = -(*(double *)(((int)param_4 - (int)param_2) + (int)pdVar10) / local_18);
      pdVar9 = pdVar10 + 1;
      pdVar10 = pdVar10 + 1;
    } while (iVar11 != 0);
  }
  *param_3 = pdVar9;
  if (3 < DAT_006675d0) {
    FUN_00424060(s_qh_sethalfspace__halfspace_at_of_0065e90c,*(undefined4 *)param_5,
                 *(undefined4 *)((int)param_5 + 4));
    for (; param_1 != 0; param_1 = param_1 + -1) {
      puVar1 = (undefined4 *)((int)param_2 + 4);
      uVar5 = *(undefined4 *)param_2;
      param_2 = param_2 + 1;
      FUN_00424060(s__6_2g_0065e904,uVar5,*puVar1);
    }
    FUN_00424060(&DAT_0063bb6c);
  }
  return 1;
}


