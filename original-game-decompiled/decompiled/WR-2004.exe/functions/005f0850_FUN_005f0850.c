
/* ==== FUN_005f0850 @ 005f0850 ==== 
 * signature: undefined FUN_005f0850(void)
 * body: 005f0850-005f0b43
 */

void FUN_005f0850(int param_1)

{
  undefined4 *puVar1;
  double dVar2;
  int iVar3;
  undefined4 uVar4;
  double *pdVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 local_c;
  
  if (param_1 != 0) {
    FUN_00553791(param_1,s_The_input_to_qhull_appears_to_be_00652888,DAT_006590ec);
    iVar3 = FUN_005ead20(DAT_006596b0,0,1);
    FUN_00606ec1(&DAT_00654ebc,param_1);
    if (iVar3 != 0) {
      piVar7 = (int *)(iVar3 + 4);
      iVar3 = *(int *)(iVar3 + 4);
      while (iVar3 != 0) {
        piVar7 = piVar7 + 1;
        FUN_005f19c0(param_1,iVar3);
        iVar3 = *piVar7;
      }
    }
    FUN_005d0f70();
    FUN_00553791(param_1,s_The_center_point_is_coplanar_wit_00652798,DAT_00659540,DAT_00659544);
    puVar8 = DAT_006596a0;
    iVar3 = DAT_006590ec;
    if (DAT_006596a0 != (undefined4 *)0x0) {
      FUN_00606ec1(s_center_point_00652788,param_1);
      for (; iVar3 != 0; iVar3 = iVar3 + -1) {
        puVar1 = puVar8 + 1;
        uVar4 = *puVar8;
        puVar8 = puVar8 + 2;
        FUN_00553791(param_1,s__8_4g_00651520,uVar4,*puVar1);
      }
      FUN_00553791(param_1,&DAT_0062da7c);
    }
    FUN_00553791(param_1,&DAT_0062da7c);
    for (iVar3 = DAT_006596b0; (iVar3 != 0 && (*(int *)(iVar3 + 0x30) != 0));
        iVar3 = *(int *)(iVar3 + 0x30)) {
      FUN_00553791(param_1,s_facet_00652780);
      if (*(int *)(iVar3 + 0x34) != 0) {
        piVar7 = (int *)(*(int *)(iVar3 + 0x34) + 4);
        iVar6 = *piVar7;
        while (iVar6 != 0) {
          piVar7 = piVar7 + 1;
          uVar4 = FUN_005d2ec0();
          FUN_00553791(param_1,&DAT_0064ff38,uVar4);
          iVar6 = *piVar7;
        }
      }
      DAT_00659a10 = DAT_00659a10 + 1;
      FUN_005e4320(DAT_006596a0);
      FUN_00553791(param_1,s_distance___4_2g_0065276c,local_10,local_c);
    }
    if (DAT_00658f14 != 0) {
      FUN_00553791(param_1,s_These_points_are_the_dual_of_the_00652700);
    }
    FUN_00553791(param_1,s_These_points_either_have_a_maxim_00652640);
    if (7 < DAT_006590ec) {
      FUN_00553791(param_1,s_Because_of_the_high_dimension__t_00652538);
    }
    FUN_00553791(param_1,s_The_min_and_max_coordinates_for_e_00652500);
    if (0 < DAT_006590ec) {
      iVar3 = 0;
      do {
        dVar2 = 1.79769313486232e+308;
        local_18 = 0;
        uStack_14 = 0x80100000;
        pdVar5 = (double *)(DAT_006590f8 + iVar3 * 8);
        for (iVar6 = DAT_006590f4; iVar6 != 0; iVar6 = iVar6 + -1) {
          if ((double)CONCAT44(uStack_14,local_18) < *pdVar5) {
            local_18 = *(undefined4 *)pdVar5;
            uStack_14 = *(undefined4 *)((int)pdVar5 + 4);
          }
          if (*pdVar5 < dVar2) {
            dVar2 = *pdVar5;
          }
          pdVar5 = pdVar5 + DAT_006590ec;
        }
        uStack_1c = (undefined4)((ulonglong)dVar2 >> 0x20);
        local_20 = SUB84(dVar2,0);
        FUN_00553791(param_1,s__d___8_4g__8_4g_difference___4_4_006524d8,iVar3,local_20,uStack_1c,
                     local_18,uStack_14,(double)CONCAT44(uStack_14,local_18) - dVar2);
        iVar3 = iVar3 + 1;
      } while (iVar3 < DAT_006590ec);
    }
    FUN_00553791(param_1,s_If_the_input_should_be_full_dime_006522f0,DAT_00659540,DAT_00659544);
    FUN_00553791(param_1,s_If_the_input_is_lower_dimensiona_00652128);
    if ((DAT_00658ef0 != 0) && (DAT_00658ec8 == 0)) {
      FUN_00553791(param_1,s_This_is_a_Delaunay_triangulation_00652050);
    }
  }
  return;
}


