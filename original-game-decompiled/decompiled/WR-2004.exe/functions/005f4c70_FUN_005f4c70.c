
/* ==== FUN_005f4c70 @ 005f4c70 ==== 
 * signature: undefined FUN_005f4c70(void)
 * body: 005f4c70-005f4ed9
 */

void FUN_005f4c70(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;
  int local_8;
  undefined1 local_4 [4];
  
  local_8 = 0;
  if (DAT_00659510 == 0) {
    FUN_005d75f0();
  }
  DAT_00659df8 = DAT_00659df8 + 1;
  if (((DAT_00659070 != 0) && (DAT_00659760 != 0)) && (DAT_006597e4 + DAT_00659070 < DAT_00659df8))
  {
    DAT_006597e4 = DAT_00659df8;
    FUN_00553c80(local_4);
    puVar1 = (undefined4 *)FUN_00606d61(local_4);
    iVar4 = (DAT_00659998 - DAT_006599a0) + DAT_00659df8;
    iVar2 = FUN_005d0e40(DAT_006597a0);
    FUN_004238b0(s_At__d__d__d____2_5g_CPU_secs__qh_00653938,puVar1[2],puVar1[1],*puVar1,0,
                 0x3ff00000,iVar4,DAT_006596e4 - DAT_006596c4,DAT_006596e8 - iVar2);
  }
  if (DAT_006590b8 == DAT_00659df8) {
    DAT_00658f18 = DAT_006590a0;
    DAT_00659838 = DAT_006590a0;
  }
  if (1 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_mergecycle__merge___d_for_fac_006538e8,DAT_00659df8,
                 *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_2 + 0x4c));
  }
  iVar2 = DAT_00658f18;
  bVar5 = param_2 == DAT_006596cc;
  if (bVar5) {
    DAT_00658f18 = 4;
    local_8 = iVar2;
    FUN_004238b0(s_qh_mergecycle____________trace_m_00653888,DAT_00659df8,
                 *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_2 + 0x4c),DAT_00659710);
  }
  if (3 < DAT_00658f18) {
    FUN_004238b0(s_same_cycle__00653878);
    for (iVar2 = *(int *)(param_1 + 0x20);
        (iVar2 != 0 && (FUN_004238b0(&DAT_00651380,*(undefined4 *)(iVar2 + 0x4c)), iVar2 != param_1)
        ); iVar2 = *(int *)(iVar2 + 0x20)) {
    }
    FUN_004238b0(&DAT_0062da7c);
    if (3 < DAT_00658f18) {
      FUN_005dbfb0(s_MERGING_CYCLE_00653868,param_1,param_2,0,0);
    }
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x34) + 4);
  FUN_005f4250(param_2);
  FUN_005f51e0(param_1,param_2);
  FUN_005f5430(param_1,param_2);
  FUN_005f5710(param_1,param_2);
  if (*(int *)(*(int *)(param_2 + 0x34) + 4) != iVar2) {
    FUN_005d0210((int *)(param_2 + 0x34),0,iVar2);
  }
  if (((*(uint *)(param_2 + 0x50) & 0x200) == 0) && (iVar2 = *(int *)(param_2 + 0x34), iVar2 != 0))
  {
    piVar3 = (int *)(iVar2 + 4);
    iVar2 = *piVar3;
    while (iVar2 != 0) {
      piVar3 = piVar3 + 1;
      if ((*(uint *)(iVar2 + 0x14) & 0x10000000) == 0) {
        FUN_005d2fb0(iVar2);
        FUN_005d16a0(iVar2);
      }
      iVar2 = *piVar3;
    }
  }
  FUN_005f50e0(param_1,param_2);
  FUN_005f7800(param_1,param_2);
  if (bVar5) {
    FUN_004238b0(s_qh_mergecycle__end_of_trace_face_00653844);
    DAT_00658f18 = local_8;
  }
  return;
}


