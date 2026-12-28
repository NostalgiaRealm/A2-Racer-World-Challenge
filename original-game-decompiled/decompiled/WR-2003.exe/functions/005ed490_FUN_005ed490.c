
/* ==== FUN_005ed490 @ 005ed490 ==== 
 * signature: undefined FUN_005ed490(void)
 * body: 005ed490-005ed702
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005ed490(void)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  uint uVar4;
  undefined1 local_c [8];
  
  DAT_00667db8 = 1;
  if ((DAT_0066772c != 0) || (_DAT_00667dd0 < 8.988465674311579e+307)) {
    FUN_005edb90();
  }
  else {
    FUN_005e0ff0();
    FUN_005edda0();
  }
  if ((DAT_00667750 != 0) || (DAT_0066774c != 0)) goto LAB_005ed67b;
  if (DAT_00667e40 != 0) {
    if ((DAT_00667754 == 0) && (DAT_006675f8 != 0)) {
      FUN_005fec10(1);
    }
    if (((DAT_00667e40 != 0) && (DAT_00667754 == 0)) && (DAT_00667e44 == 0)) {
      if (1 < DAT_006675d0) {
        FUN_005592e1(DAT_00667d54,s_qh_qhull__all_facets_are_clearly_0065c544);
      }
      goto LAB_005ed67b;
    }
  }
  if ((DAT_006675f8 == 0) && ((DAT_006677a4 < 6 || (DAT_00667640 == 0)))) {
    if (DAT_0066763c != 0) goto LAB_005ed5e9;
    if (DAT_00667754 != 0) {
      uVar4 = 1;
      pcVar3 = s_For_testing_vertex_neighbors_0065c524;
      goto LAB_005ed5d3;
    }
  }
  else {
    uVar4 = (DAT_0066763c != 0) - 1 & DAT_00667754;
    pcVar3 = s_First_post_merge_0065c510;
LAB_005ed5d3:
    FUN_005fe5b0(pcVar3,DAT_00667608,DAT_0066760c,DAT_00667598,DAT_0066759c,uVar4);
    if (DAT_0066763c != 0) {
LAB_005ed5e9:
      FUN_005fe5b0(s_For_post_merging_0065c4fc,DAT_00667610,DAT_00667614,DAT_006675a0,DAT_006675a4,
                   DAT_00667754);
    }
  }
  if (DAT_00667d78 == DAT_00667d68) {
    DAT_00667dfc = 1;
    FUN_005ef2d0(0,local_c);
    DAT_00667dfc = 0;
    FUN_005dd520();
    FUN_005e2dc0(0);
  }
  if (DAT_00667790 != 0) {
    if (DAT_00667724 != 0) {
      FUN_005edf70(0,0);
      FUN_00424060(s_Testing_all_coplanar_points__0065c4dc);
    }
    FUN_005ded30();
  }
LAB_005ed67b:
  if ((DAT_006677a0 != 0) && (DAT_00667dd8 == 0)) {
    FUN_005e23b0();
  }
  iVar1 = FUN_005dc790(DAT_00667ee8);
  if (iVar1 != 0) {
    uVar2 = FUN_005dc790(DAT_00667ee8);
    FUN_00424060(s_qhull_internal_error__qh_qhull___0065c49c,uVar2);
    FUN_005e77f0(5,0,0);
  }
  DAT_00667db8 = 1 - DAT_00667db8;
  DAT_00667e24 = 1;
  if (0 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_qhull__algorithm_completed_0065c47c);
  }
  return;
}


