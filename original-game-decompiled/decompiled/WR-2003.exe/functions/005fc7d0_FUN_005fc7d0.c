
/* ==== FUN_005fc7d0 @ 005fc7d0 ==== 
 * signature: undefined FUN_005fc7d0(void)
 * body: 005fc7d0-005fcae7
 */

/* WARNING: Removing unreachable block (ram,0x005fc8b8) */

void FUN_005fc7d0(int param_1)

{
  undefined4 *puVar1;
  double dVar2;
  undefined4 uVar3;
  int iVar4;
  double *pdVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  
  if (param_1 != 0) {
    FUN_005592e1(param_1,s_The_input_to_qhull_appears_to_be_00660db8,DAT_006677a4);
    iVar4 = FUN_005f6ab0(DAT_00667d68,0,1);
    FUN_00613611(&DAT_006633a4,param_1);
    if (iVar4 != 0) {
      iVar6 = *(int *)(iVar4 + 4);
      piVar8 = (int *)(iVar4 + 8);
      while (iVar6 != 0) {
        FUN_005fd980(param_1,iVar6);
        iVar6 = *piVar8;
        piVar8 = piVar8 + 1;
      }
    }
    FUN_005dc8c0();
    FUN_005592e1(param_1,s_The_center_point_is_coplanar_wit_00660ccc,DAT_00667bf8,DAT_00667bfc);
    puVar7 = DAT_00667d58;
    iVar4 = DAT_006677a4;
    if (DAT_00667d58 != (undefined4 *)0x0) {
      FUN_00613611(s_center_point_00660cbc,param_1);
      for (; iVar4 != 0; iVar4 = iVar4 + -1) {
        uVar3 = *puVar7;
        puVar1 = puVar7 + 1;
        puVar7 = puVar7 + 2;
        FUN_005592e1(param_1,s__8_4g_0065fa60,uVar3,*puVar1);
      }
      FUN_005592e1(param_1,&DAT_0063bb6c);
    }
    FUN_005592e1(param_1,&DAT_0063bb6c);
    for (iVar4 = DAT_00667d68; (iVar4 != 0 && (*(int *)(iVar4 + 0x30) != 0));
        iVar4 = *(int *)(iVar4 + 0x30)) {
      FUN_005592e1(param_1,s_facet_00660cb4);
      if (*(int *)(iVar4 + 0x34) != 0) {
        piVar8 = (int *)(*(int *)(iVar4 + 0x34) + 4);
        iVar6 = *piVar8;
        while (iVar6 != 0) {
          piVar8 = piVar8 + 1;
          FUN_005de850();
          FUN_005592e1(param_1,&DAT_0065e4ac);
          iVar6 = *piVar8;
        }
      }
      DAT_006680c8 = DAT_006680c8 + 1;
      FUN_005efe50(DAT_00667d58,iVar4);
      FUN_005592e1(param_1,s_distance___4_2g_00660ca0);
    }
    if (DAT_006675cc != 0) {
      FUN_005592e1(param_1,s_These_points_are_the_dual_of_the_00660c34);
    }
    FUN_005592e1(param_1,s_These_points_either_have_a_maxim_00660b78);
    if (7 < DAT_006677a4) {
      FUN_005592e1(param_1,s_Because_of_the_high_dimension__t_00660a70);
    }
    FUN_005592e1(param_1,s_The_min_and_max_coordinates_for_e_00660a38);
    iVar4 = 0;
    if (0 < DAT_006677a4) {
      do {
        dVar2 = 1.79769313486232e+308;
        local_18 = 0;
        uStack_14 = 0x80100000;
        pdVar5 = (double *)(DAT_006677b0 + iVar4 * 8);
        for (iVar6 = DAT_006677ac; iVar6 != 0; iVar6 = iVar6 + -1) {
          if ((double)CONCAT44(uStack_14,local_18) < *pdVar5) {
            local_18 = *(undefined4 *)pdVar5;
            uStack_14 = *(undefined4 *)((int)pdVar5 + 4);
          }
          if (*pdVar5 < dVar2) {
            dVar2 = *pdVar5;
          }
          pdVar5 = pdVar5 + DAT_006677a4;
        }
        uStack_1c = (undefined4)((ulonglong)dVar2 >> 0x20);
        local_20 = SUB84(dVar2,0);
        FUN_005592e1(param_1,s__d___8_4g__8_4g_difference___4_4_00660a10,iVar4,local_20,uStack_1c,
                     local_18,uStack_14,(double)CONCAT44(uStack_14,local_18) - dVar2);
        iVar4 = iVar4 + 1;
      } while (iVar4 < DAT_006677a4);
    }
    FUN_005592e1(param_1,s_If_the_input_should_be_full_dime_00660828,DAT_00667bf8,DAT_00667bfc);
    FUN_005592e1(param_1,s_If_the_input_is_lower_dimensiona_00660664);
    if ((DAT_006675a8 != 0) && (DAT_00667580 == 0)) {
      FUN_005592e1(param_1,s_This_is_a_Delaunay_triangulation_0066058c);
    }
  }
  return;
}


