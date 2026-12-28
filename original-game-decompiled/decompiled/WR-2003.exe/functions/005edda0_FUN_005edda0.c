
/* ==== FUN_005edda0 @ 005edda0 ==== 
 * signature: undefined FUN_005edda0(void)
 * body: 005edda0-005edf6e
 */

void FUN_005edda0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_4;
  
  local_4 = DAT_00667d68;
  if (0 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_buildhull__start_build_hull_0065c83c);
    local_4 = DAT_00667d68;
  }
  for (; (piVar1 = DAT_00667d90, local_4 != 0 && (*(int *)(local_4 + 0x30) != 0));
      local_4 = *(int *)(local_4 + 0x30)) {
    if ((*(uint *)(local_4 + 0x50) & 0x600) != 0) {
      FUN_00424060(s_qhull_internal_error__qh_buildhu_0065c7ec,*(undefined4 *)(local_4 + 0x4c));
      FUN_005e77f0(5,local_4,0);
    }
  }
  for (; (piVar1 != (int *)0x0 && (*piVar1 != 0)); piVar1 = (int *)*piVar1) {
    if ((piVar1[5] & 0x10000000U) != 0) {
      FUN_00424060(s_qhull_internal_error__qh_buildhu_0065c7a4,piVar1[5] & 0xffffff);
      FUN_005e7a00(s_ERRONEOUS_00655ad8,0,0,0,piVar1);
      FUN_005e77f0(5,0,0);
    }
    iVar2 = FUN_005de850(piVar1[2]);
    if ((((0 < DAT_00667750) && (iVar2 == DAT_00667750 + -1)) ||
        ((DAT_00667750 < 0 && (iVar2 == -1 - DAT_00667750)))) ||
       ((0 < DAT_0066774c && (iVar2 == DAT_0066774c + -1)))) {
      if (DAT_006675d0 < 1) {
        return;
      }
      FUN_005592e1(DAT_00667d54,s_qh_buildhull__stop_point_or_cone_0065c6ec,iVar2);
      return;
    }
  }
  DAT_00667d70 = DAT_00667d68;
  iVar2 = FUN_005ee710(&local_4);
  while (iVar2 != 0) {
    DAT_00667da4 = DAT_00667da4 + -1;
    iVar3 = FUN_005ed710(iVar2,local_4,DAT_00667634);
    if (iVar3 == 0) break;
    iVar2 = FUN_005ee710(&local_4);
  }
  if (DAT_00667c48 != 0) {
    FUN_005e26f0();
  }
  if ((DAT_00667da4 != 0) && (iVar2 == 0)) {
    FUN_00424060(s_qhull_internal_error__qh_buildhu_0065c754,DAT_00667da4);
    FUN_005e77f0(5,0,0);
  }
  if (0 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_buildhull__completed_the_hull_0065c724);
  }
  return;
}


