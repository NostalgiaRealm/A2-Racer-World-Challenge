
/* ==== FUN_005e2280 @ 005e2280 ==== 
 * signature: undefined FUN_005e2280(void)
 * body: 005e2280-005e2458
 */

void FUN_005e2280(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_4;
  
  local_4 = DAT_006596b0;
  if (0 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_buildhull__start_build_hull_0064e260);
    local_4 = DAT_006596b0;
  }
  for (; (piVar1 = DAT_006596d8, local_4 != 0 && (*(int *)(local_4 + 0x30) != 0));
      local_4 = *(int *)(local_4 + 0x30)) {
    if ((*(uint *)(local_4 + 0x50) & 0x600) != 0) {
      FUN_004238b0(s_qhull_internal_error__qh_buildhu_0064e210,*(undefined4 *)(local_4 + 0x4c));
      FUN_005dbda0(5,local_4,0);
    }
  }
  for (; (piVar1 != (int *)0x0 && (*piVar1 != 0)); piVar1 = (int *)*piVar1) {
    if ((piVar1[5] & 0x10000000U) != 0) {
      FUN_004238b0(s_qhull_internal_error__qh_buildhu_0064e1c8,piVar1[5] & 0xffffff);
      FUN_005dbfb0(s_ERRONEOUS_00647450,0,0,0,piVar1);
      FUN_005dbda0(5,0,0);
    }
    iVar2 = FUN_005d2ec0(piVar1[2]);
    if ((((0 < DAT_00659098) && (iVar2 == DAT_00659098 + -1)) ||
        ((DAT_00659098 < 0 && (iVar2 == -1 - DAT_00659098)))) ||
       ((0 < DAT_00659094 && (iVar2 == DAT_00659094 + -1)))) {
      if (DAT_00658f18 < 1) {
        return;
      }
      FUN_00553791(DAT_0065969c,s_qh_buildhull__stop_point_or_cone_0064e10c,iVar2);
      return;
    }
  }
  DAT_006596b8 = DAT_006596b0;
  iVar2 = FUN_005e2c10(&local_4);
  while (iVar2 != 0) {
    DAT_006596ec = DAT_006596ec + -1;
    iVar3 = FUN_005e1c00(iVar2,local_4,DAT_00658f7c);
    if (iVar3 == 0) break;
    iVar2 = FUN_005e2c10(&local_4);
  }
  if (DAT_00659590 != 0) {
    FUN_005d6d30();
  }
  if ((DAT_006596ec != 0) && (iVar2 == 0)) {
    FUN_004238b0(s_qhull_internal_error__qh_buildhu_0064e178,DAT_006596ec);
    FUN_005dbda0(5,0,0);
  }
  if (0 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_buildhull__completed_the_hull_0064e144);
  }
  return;
}


