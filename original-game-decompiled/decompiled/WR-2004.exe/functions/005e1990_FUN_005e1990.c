
/* ==== FUN_005e1990 @ 005e1990 ==== 
 * signature: undefined FUN_005e1990(void)
 * body: 005e1990-005e1bfc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005e1990(void)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  uint uVar4;
  undefined1 local_c [8];
  
  DAT_00659700 = 1;
  if ((DAT_00659074 != 0) || (_DAT_00659718 < 8.988465674311579e+307)) {
    FUN_005e2080();
  }
  else {
    FUN_005d5650();
    FUN_005e2280();
  }
  if ((DAT_00659098 != 0) || (DAT_00659094 != 0)) goto LAB_005e1b78;
  if (DAT_00659788 != 0) {
    if ((DAT_0065909c == 0) && (DAT_00658f40 != 0)) {
      FUN_005f2c40(1);
    }
    if (((DAT_00659788 != 0) && (DAT_0065909c == 0)) && (DAT_0065978c == 0)) {
      if (1 < DAT_00658f18) {
        FUN_00553791(DAT_0065969c,s_qh_qhull__all_facets_are_clearly_0064df60);
      }
      goto LAB_005e1b78;
    }
  }
  if ((DAT_00658f40 == 0) && ((DAT_006590ec < 6 || (DAT_00658f88 == 0)))) {
    if (DAT_00658f84 != 0) goto LAB_005e1ae9;
    if (DAT_0065909c != 0) {
      uVar4 = 1;
      pcVar3 = s_For_testing_vertex_neighbors_0064df40;
      goto LAB_005e1ad3;
    }
  }
  else {
    uVar4 = (DAT_00658f84 != 0) - 1 & DAT_0065909c;
    pcVar3 = s_First_post_merge_0064df2c;
LAB_005e1ad3:
    FUN_005f25d0(pcVar3,DAT_00658f50,DAT_00658f54,DAT_00658ee0,DAT_00658ee4,uVar4);
    if (DAT_00658f84 != 0) {
LAB_005e1ae9:
      FUN_005f25d0(s_For_post_merging_0064df18,DAT_00658f58,DAT_00658f5c,DAT_00658ee8,DAT_00658eec,
                   DAT_0065909c);
    }
  }
  if (DAT_006596c0 == DAT_006596b0) {
    DAT_00659744 = 1;
    FUN_005e37d0(0,local_c);
    DAT_00659744 = 0;
    FUN_005d1bb0();
    FUN_005d73e0(0);
  }
  if (DAT_006590d8 != 0) {
    if (DAT_0065906c != 0) {
      FUN_005e2460(0,0);
      FUN_004238b0(s_Testing_all_coplanar_points__0064def8);
    }
    FUN_005d3380();
  }
LAB_005e1b78:
  if ((DAT_006590e8 != 0) && (DAT_00659720 == 0)) {
    FUN_005d69f0();
  }
  iVar1 = FUN_005d0e40(DAT_00659830);
  if (iVar1 != 0) {
    uVar2 = FUN_005d0e40(DAT_00659830);
    FUN_004238b0(s_qhull_internal_error__qh_qhull___0064deb8,uVar2);
    FUN_005dbda0(5,0,0);
  }
  DAT_00659700 = 1 - DAT_00659700;
  DAT_0065976c = 1;
  if (0 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_qhull__algorithm_completed_0064de98);
  }
  return;
}


