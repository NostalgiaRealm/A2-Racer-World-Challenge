
/* ==== FUN_005f5890 @ 005f5890 ==== 
 * signature: undefined FUN_005f5890(void)
 * body: 005f5890-005f5e1e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005f5890(int param_1,int param_2,double *param_3,double *param_4,int param_5)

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
  
  DAT_00659df8 = DAT_00659df8 + 1;
  bVar4 = false;
  local_1c = 0;
  if (((DAT_00659070 != 0) && (DAT_00659760 != 0)) && (DAT_006597e4 + DAT_00659070 < DAT_00659df8))
  {
    DAT_006597e4 = DAT_00659df8;
    FUN_00553c80(&local_18);
    puVar5 = (undefined4 *)FUN_00606d61(&local_18);
    iVar8 = (DAT_00659998 - DAT_006599a0) + DAT_00659df8;
    iVar6 = FUN_005d0e40(DAT_006597a0);
    FUN_004238b0(s_At__d__d__d____2_5g_CPU_secs__qh_00653938,puVar5[2],puVar5[1],*puVar5,0,
                 0x3ff00000,iVar8,DAT_006596e4 - DAT_006596c4,DAT_006596e8 - iVar6);
  }
  if (DAT_00659074 <= DAT_00659708) {
    if ((param_3 == (double *)0x0) || ((-*param_3 <= _DAT_006590b0 && (*param_4 <= _DAT_006590b0))))
    {
      if ((param_1 != DAT_006596cc) && (param_2 != DAT_006596cc)) goto LAB_005f5a49;
      local_1c = DAT_00658f18;
      DAT_00658f18 = 4;
      FUN_004238b0(s_qh_mergefacet____________trace_m_00653f38,DAT_00659df8,DAT_006596c8,
                   DAT_00659710);
    }
    else {
      DAT_00658f18 = DAT_006590a0;
      local_10 = -*param_3;
      local_1c = 0;
      if (local_10 < *param_4) {
        local_10 = *param_4;
      }
      FUN_004238b0(s_qh_mergefacet____________trace_w_00653f88,DAT_00659df8,(undefined4)local_10,
                   local_10._4_4_,*(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_2 + 0x4c),
                   DAT_00659710);
    }
    bVar4 = true;
  }
LAB_005f5a49:
  if (1 < DAT_00658f18) {
    local_10 = -2.0;
    local_18 = (int *)0x0;
    local_14 = 0xc0000000;
    if (param_3 != (double *)0x0) {
      local_10 = *param_3;
      local_18 = *(int **)param_4;
      local_14 = *(undefined4 *)((int)param_4 + 4);
    }
    FUN_004238b0(s_qh_mergefacet____d_merge_f_d_int_00653ef0,DAT_00659df8,
                 *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_2 + 0x4c),
                 (undefined4)local_10,local_10._4_4_,local_18,local_14);
  }
  if (((param_1 == param_2) || ((*(uint *)(param_1 + 0x50) & 0x400) != 0)) ||
     ((*(uint *)(param_2 + 0x50) & 0x400) != 0)) {
    FUN_004238b0(s_qhull_internal_error__qh_mergefa_00653e88,*(undefined4 *)(param_1 + 0x4c),
                 *(undefined4 *)(param_2 + 0x4c));
    FUN_005e2760(5,param_1,param_2);
  }
  if (DAT_006596e4 - DAT_006596c4 <= DAT_006590ec + 1) {
    FUN_004238b0(s_qhull_precision_error__Only__d_f_00653d78,DAT_006590ec + 1);
    if ((4 < DAT_006590ec) && (DAT_00658f40 == 0)) {
      FUN_004238b0(s_Option__Qx__may_avoid_this_probl_00653d4c);
    }
    FUN_005dbda0(1,0,0);
  }
  if (DAT_00659510 == 0) {
    FUN_005d75f0();
  }
  FUN_005f4250(param_1);
  FUN_005f4250(param_2);
  if (3 < DAT_00658f18) {
    FUN_005dbfb0(s_MERGING_00653d44,param_1,param_2,0,0);
  }
  if (param_3 != (double *)0x0) {
    if ((double)CONCAT44(DAT_0065972c,DAT_00659728) < *param_4) {
      DAT_00659728 = *(undefined4 *)param_4;
      DAT_0065972c = *(undefined4 *)((int)param_4 + 4);
    }
    if ((double)CONCAT44(DAT_00659734,DAT_00659730) < *param_4) {
      DAT_00659730 = *(undefined4 *)param_4;
      DAT_00659734 = *(undefined4 *)((int)param_4 + 4);
    }
    if (*(double *)(param_2 + 8) < *param_4) {
      *(undefined4 *)(param_2 + 8) = *(undefined4 *)param_4;
      *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)((int)param_4 + 4);
    }
    if (*param_3 < (double)CONCAT44(DAT_0065973c,DAT_00659738)) {
      DAT_00659738 = *(undefined4 *)param_3;
      DAT_0065973c = *(undefined4 *)((int)param_3 + 4);
    }
    if (((*(uint *)(param_2 + 0x50) & 0x8000000) == 0) &&
       ((_DAT_006595b0 < *param_4 || (*param_3 < -_DAT_006595b0)))) {
      *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) | 0x8000000;
      _DAT_00659e78 = _DAT_00659e78 + 1;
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
  FUN_005f7940(param_1,param_2);
  if ((DAT_006590ec < 3) ||
     (iVar6 = FUN_005d0e40(*(undefined4 *)(param_1 + 0x34)), iVar6 != DAT_006590ec)) {
    DAT_00659784 = DAT_00659784 + 1;
    piVar1 = (int *)(param_2 + 0x34);
    if (*piVar1 != 0) {
      piVar7 = (int *)(*piVar1 + 4);
      iVar6 = *piVar7;
      while (iVar6 != 0) {
        piVar7 = piVar7 + 1;
        *(int *)(iVar6 + 0x10) = DAT_00659784;
        iVar6 = *piVar7;
      }
    }
    if (DAT_006590ec == 2) {
      FUN_005f5e20();
    }
    else {
      FUN_005f5f70(param_1,param_2);
      FUN_005f6790(*(undefined4 *)(param_1 + 0x34),piVar1);
    }
    FUN_005f6080(param_1,param_2);
    FUN_005f6630(param_1,param_2);
    if (((*(uint *)(param_2 + 0x50) & 0x200) == 0) && (iVar6 = *piVar1, iVar6 != 0)) {
      iVar8 = *(int *)(iVar6 + 4);
      piVar1 = (int *)(iVar6 + 4);
      while (iVar8 != 0) {
        local_18 = piVar1 + 1;
        if ((*(uint *)(iVar8 + 0x14) & 0x10000000) == 0) {
          FUN_005d2fb0(iVar8);
          FUN_005d16a0(iVar8);
        }
        piVar1 = local_18;
        iVar8 = *local_18;
      }
    }
  }
  else {
    FUN_005f6150(param_1,param_2,param_5);
  }
  if (param_5 == 0) {
    FUN_005f3070(param_2,param_1);
  }
  if (((*(uint *)(param_2 + 0x50) & 0x800000) == 0) && ((*(uint *)(param_2 + 0x50) & 0x200) != 0)) {
    if ((*(uint *)(param_1 + 0x50) & 0x200) == 0) {
      _DAT_00659bb8 = _DAT_00659bb8 + 1;
    }
    else {
      _DAT_00659be0 = _DAT_00659be0 + 1;
    }
  }
  else {
    _DAT_00659bd8 = _DAT_00659bd8 + 1;
  }
  FUN_005d2f30(param_1);
  FUN_005d7100(param_1,&DAT_006596c0);
  DAT_006596c4 = DAT_006596c4 + 1;
  *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x400;
  *(int *)(param_1 + 0x20) = param_2;
  FUN_005d2f30(param_2);
  FUN_005d1620(param_2);
  *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfbffffff | 0x200;
  FUN_005f7800(param_1,param_2);
  if (bVar4) {
    FUN_004238b0(s_qh_mergefacet__end_of_wide_traci_00653d20);
    DAT_00658f18 = local_1c;
  }
  return;
}


