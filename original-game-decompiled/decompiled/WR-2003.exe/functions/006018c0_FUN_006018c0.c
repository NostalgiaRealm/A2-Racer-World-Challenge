
/* ==== FUN_006018c0 @ 006018c0 ==== 
 * signature: undefined FUN_006018c0(void)
 * body: 006018c0-00601e53
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006018c0(int param_1,int param_2,double *param_3,double *param_4,int param_5)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int local_1c;
  int *local_18;
  undefined4 local_14;
  undefined8 local_10;
  
  DAT_006684b0 = DAT_006684b0 + 1;
  bVar4 = false;
  local_1c = 0;
  if (((DAT_00667728 != 0) && (DAT_00667e18 != 0)) && (DAT_00667e9c + DAT_00667728 < DAT_006684b0))
  {
    DAT_00667e9c = DAT_006684b0;
    FUN_005597d0(&local_18);
    puVar5 = (undefined4 *)FUN_006134b1(&local_18);
    iVar8 = (DAT_00668050 - DAT_00668058) + DAT_006684b0;
    iVar6 = FUN_005dc790(DAT_00667e58);
    FUN_00424060(s_At__d__d__d____2_5g_CPU_secs__qh_00661e2c,puVar5[2],puVar5[1],*puVar5,0,
                 0x3ff00000,iVar8,DAT_00667d9c - DAT_00667d7c,DAT_00667da0 - iVar6);
  }
  if (DAT_0066772c <= DAT_00667dc0) {
    if ((param_3 == (double *)0x0) || ((-*param_3 <= _DAT_00667768 && (*param_4 <= _DAT_00667768))))
    {
      if ((param_1 != DAT_00667d84) && (param_2 != DAT_00667d84)) goto LAB_00601a7c;
      local_1c = DAT_006675d0;
      DAT_006675d0 = 4;
      FUN_00424060(s_qh_mergefacet____________trace_m_00662414,DAT_006684b0,DAT_00667d80,
                   DAT_00667dc8);
    }
    else {
      DAT_006675d0 = DAT_00667758;
      local_10 = -*param_3;
      local_1c = 0;
      if (local_10 < *param_4) {
        local_10 = *param_4;
      }
      FUN_00424060(s_qh_mergefacet____________trace_w_00662460,DAT_006684b0,(undefined4)local_10,
                   local_10._4_4_,*(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_2 + 0x4c),
                   DAT_00667dc8);
    }
    bVar4 = true;
  }
LAB_00601a7c:
  if (1 < DAT_006675d0) {
    local_10 = -2.0;
    local_18 = (int *)0x0;
    local_14 = 0xc0000000;
    if (param_3 != (double *)0x0) {
      local_10 = *param_3;
      local_18 = *(int **)param_4;
      local_14 = *(undefined4 *)((int)param_4 + 4);
    }
    FUN_00424060(s_qh_mergefacet____d_merge_f_d_int_006623cc,DAT_006684b0,
                 *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_2 + 0x4c),
                 (undefined4)local_10,local_10._4_4_,local_18,local_14);
  }
  if (((param_1 == param_2) || ((*(uint *)(param_1 + 0x50) & 0x400) != 0)) ||
     ((*(uint *)(param_2 + 0x50) & 0x400) != 0)) {
    FUN_00424060(s_qhull_internal_error__qh_mergefa_00662368,*(undefined4 *)(param_1 + 0x4c),
                 *(undefined4 *)(param_2 + 0x4c));
    FUN_005ee260(5,param_1,param_2);
  }
  if (DAT_00667d9c - DAT_00667d7c <= DAT_006677a4 + 1) {
    FUN_00424060(s_qhull_precision_error__Only__d_f_0066225c,DAT_006677a4 + 1);
    if ((4 < DAT_006677a4) && (DAT_006675f8 == 0)) {
      FUN_00424060(s_Option__Qx__may_avoid_this_probl_00662234);
    }
    FUN_005e77f0(1,0,0);
  }
  if (DAT_00667bc8 == 0) {
    FUN_005e2fc0();
  }
  FUN_00600240(param_1);
  FUN_00600240(param_2);
  if (3 < DAT_006675d0) {
    FUN_005e7a00(s_MERGING_0066222c,param_1,param_2,0,0);
  }
  if (param_3 != (double *)0x0) {
    if ((double)CONCAT44(DAT_00667de4,DAT_00667de0) < *param_4) {
      DAT_00667de0 = *(undefined4 *)param_4;
      DAT_00667de4 = *(undefined4 *)((int)param_4 + 4);
    }
    if ((double)CONCAT44(DAT_00667dec,DAT_00667de8) < *param_4) {
      DAT_00667de8 = *(undefined4 *)param_4;
      DAT_00667dec = *(undefined4 *)((int)param_4 + 4);
    }
    if (*(double *)(param_2 + 8) < *param_4) {
      *(undefined4 *)(param_2 + 8) = *(undefined4 *)param_4;
      *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)((int)param_4 + 4);
    }
    if (*param_3 < (double)CONCAT44(DAT_00667df4,DAT_00667df0)) {
      DAT_00667df0 = *(undefined4 *)param_3;
      DAT_00667df4 = *(undefined4 *)((int)param_3 + 4);
    }
    if (((*(uint *)(param_2 + 0x50) & 0x8000000) == 0) &&
       ((_DAT_00667c68 < *param_4 || (*param_3 < -_DAT_00667c68)))) {
      *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) | 0x8000000;
      _DAT_00668530 = _DAT_00668530 + 1;
    }
  }
  uVar3 = *(uint *)(param_2 + 0x50);
  uVar2 = (uVar3 & 0x1ff) + 1 + (*(uint *)(param_1 + 0x50) & 0x1ff);
  if (uVar2 < 0x1ff) {
    *(uint *)(param_2 + 0x50) = (uVar3 ^ uVar2) & 0x1ff ^ uVar3;
  }
  else {
    *(uint *)(param_2 + 0x50) = uVar3 | 0x1ff;
  }
  *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xffefffff | 0x10000000;
  FUN_006039c0(param_1,param_2);
  if ((DAT_006677a4 < 3) ||
     (iVar6 = FUN_005dc790(*(undefined4 *)(param_1 + 0x34)), iVar6 != DAT_006677a4)) {
    DAT_00667e3c = DAT_00667e3c + 1;
    piVar1 = (int *)(param_2 + 0x34);
    if (*piVar1 != 0) {
      piVar7 = (int *)(*piVar1 + 4);
      iVar6 = *piVar7;
      while (iVar6 != 0) {
        piVar7 = piVar7 + 1;
        *(int *)(iVar6 + 0x10) = DAT_00667e3c;
        iVar6 = *piVar7;
      }
    }
    if (DAT_006677a4 == 2) {
      FUN_00601e60();
    }
    else {
      FUN_00601fb0(param_1,param_2);
      FUN_00602800(*(undefined4 *)(param_1 + 0x34),piVar1);
    }
    FUN_006020b0(param_1,param_2);
    FUN_006026a0(param_1,param_2);
    if (((*(uint *)(param_2 + 0x50) & 0x200) == 0) && (iVar6 = *piVar1, iVar6 != 0)) {
      iVar8 = *(int *)(iVar6 + 4);
      local_18 = (int *)(iVar6 + 8);
      while (iVar8 != 0) {
        if ((*(uint *)(iVar8 + 0x14) & 0x10000000) == 0) {
          FUN_005de940(iVar8);
          FUN_005dcff0(iVar8);
        }
        iVar8 = *local_18;
        local_18 = local_18 + 1;
      }
    }
  }
  else {
    FUN_00602180(param_1,param_2,param_5);
  }
  if (param_5 == 0) {
    FUN_005ff030(param_2,param_1);
  }
  if (((*(uint *)(param_2 + 0x50) & 0x800000) == 0) && ((*(uint *)(param_2 + 0x50) & 0x200) != 0)) {
    if ((*(uint *)(param_1 + 0x50) & 0x200) == 0) {
      _DAT_00668270 = _DAT_00668270 + 1;
    }
    else {
      _DAT_00668298 = _DAT_00668298 + 1;
    }
  }
  else {
    _DAT_00668290 = _DAT_00668290 + 1;
  }
  FUN_005de8c0(param_1);
  FUN_005e2ac0(param_1,&DAT_00667d78);
  DAT_00667d7c = DAT_00667d7c + 1;
  *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x400;
  *(int *)(param_1 + 0x20) = param_2;
  FUN_005de8c0(param_2);
  FUN_005dcf70(param_2);
  *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfbffffff | 0x200;
  FUN_00603880(param_1,param_2);
  if (bVar4) {
    FUN_00424060(s_qh_mergefacet__end_of_wide_traci_00662208);
    DAT_006675d0 = local_1c;
  }
  return;
}


