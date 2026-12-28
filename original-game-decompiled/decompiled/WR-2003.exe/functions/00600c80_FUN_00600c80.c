
/* ==== FUN_00600c80 @ 00600c80 ==== 
 * signature: undefined FUN_00600c80(void)
 * body: 00600c80-00600ee5
 */

void FUN_00600c80(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;
  int local_8;
  undefined1 local_4 [4];
  
  local_8 = 0;
  if (DAT_00667bc8 == 0) {
    FUN_005e2fc0();
  }
  DAT_006684b0 = DAT_006684b0 + 1;
  if (((DAT_00667728 != 0) && (DAT_00667e18 != 0)) && (DAT_00667e9c + DAT_00667728 < DAT_006684b0))
  {
    DAT_00667e9c = DAT_006684b0;
    FUN_005597d0(local_4);
    puVar1 = (undefined4 *)FUN_006134b1(local_4);
    iVar4 = (DAT_00668050 - DAT_00668058) + DAT_006684b0;
    iVar2 = FUN_005dc790(DAT_00667e58);
    FUN_00424060(s_At__d__d__d____2_5g_CPU_secs__qh_00661e2c,puVar1[2],puVar1[1],*puVar1,0,
                 0x3ff00000,iVar4,DAT_00667d9c - DAT_00667d7c,DAT_00667da0 - iVar2);
  }
  if (DAT_00667770 == DAT_006684b0) {
    DAT_006675d0 = DAT_00667758;
    DAT_00667ef0 = DAT_00667758;
  }
  if (1 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_mergecycle__merge___d_for_fac_00661ddc,DAT_006684b0,
                 *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_2 + 0x4c));
  }
  iVar2 = DAT_006675d0;
  bVar5 = param_2 == DAT_00667d84;
  if (bVar5) {
    DAT_006675d0 = 4;
    local_8 = iVar2;
    FUN_00424060(s_qh_mergecycle____________trace_m_00661d80,DAT_006684b0,
                 *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_2 + 0x4c),DAT_00667dc8);
  }
  if (3 < DAT_006675d0) {
    FUN_00424060(s_same_cycle__00661d70);
    for (iVar2 = *(int *)(param_1 + 0x20);
        (iVar2 != 0 && (FUN_00424060(&DAT_0065f8c0,*(undefined4 *)(iVar2 + 0x4c)), iVar2 != param_1)
        ); iVar2 = *(int *)(iVar2 + 0x20)) {
    }
    FUN_00424060(&DAT_0063bb6c);
    if (3 < DAT_006675d0) {
      FUN_005e7a00(s_MERGING_CYCLE_00661d60,param_1,param_2,0,0);
    }
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x34) + 4);
  FUN_00600240(param_2);
  FUN_006011f0(param_1,param_2);
  FUN_00601440(param_1,param_2);
  FUN_00601740(param_1,param_2);
  if (*(int *)(*(int *)(param_2 + 0x34) + 4) != iVar2) {
    FUN_005dbb70((int *)(param_2 + 0x34),0,iVar2);
  }
  if (((*(uint *)(param_2 + 0x50) & 0x200) == 0) && (iVar2 = *(int *)(param_2 + 0x34), iVar2 != 0))
  {
    piVar3 = (int *)(iVar2 + 4);
    iVar2 = *piVar3;
    while (iVar2 != 0) {
      piVar3 = piVar3 + 1;
      if ((*(uint *)(iVar2 + 0x14) & 0x10000000) == 0) {
        FUN_005de940(iVar2);
        FUN_005dcff0(iVar2);
      }
      iVar2 = *piVar3;
    }
  }
  FUN_006010f0(param_1,param_2);
  FUN_00603880(param_1,param_2);
  if (bVar5) {
    FUN_00424060(s_qh_mergecycle__end_of_trace_face_00661d3c);
    DAT_006675d0 = local_8;
  }
  return;
}


