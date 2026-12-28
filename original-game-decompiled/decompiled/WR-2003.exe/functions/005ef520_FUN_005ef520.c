
/* ==== FUN_005ef520 @ 005ef520 ==== 
 * signature: undefined FUN_005ef520(void)
 * body: 005ef520-005efc61
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005ef520(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined8 uVar7;
  double dVar8;
  int local_28;
  ulonglong local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  local_28 = 0;
  if (param_1 == 0) {
    return;
  }
  iVar1 = FUN_005dc790();
  iVar1 = iVar1 + DAT_006677ac;
  iVar2 = FUN_005dc790(DAT_00667e58);
  iVar2 = DAT_00667da0 - iVar2;
  iVar3 = FUN_005de850(DAT_006675bc);
  for (iVar5 = DAT_00667d68; (iVar5 != 0 && (*(int *)(iVar5 + 0x30) != 0));
      iVar5 = *(int *)(iVar5 + 0x30)) {
    if (*(int *)(iVar5 + 0x44) != 0) {
      iVar4 = FUN_005dc790();
      local_28 = local_28 + iVar4;
    }
  }
  if (((-1 < iVar3) && (DAT_0066774c + -1 != iVar3)) && (-1 - DAT_00667750 != iVar3)) {
    iVar1 = iVar1 + -1;
  }
  if ((DAT_0066774c != 0) || (DAT_00667750 != 0)) {
    FUN_005592e1(param_1,s_At_a_premature_exit_due_to__TVn__0065d4cc);
  }
  if (DAT_00667780 == 0) {
    if (DAT_006675a8 != 0) {
      if (DAT_00667774 == 0) {
        pcVar6 = s_Delaunay_triangulation_by_the_co_0065d2d8;
      }
      else {
        pcVar6 = s_Furthest_site_Delaunay_triangula_0065d31c;
      }
      FUN_005592e1(param_1,pcVar6,CONCAT44(DAT_006677a4,iVar1));
      pcVar6 = s_and_at_infinity_0065d430;
      if (DAT_00667580 == 0) {
        pcVar6 = &DAT_006633a4;
      }
      FUN_005592e1(param_1,s_Number_of_input_sites_s___d_0065d2b8,pcVar6,iVar2);
      if (local_28 == 0) {
        if (iVar2 < iVar1) {
          uVar7 = CONCAT44(iVar1 - iVar2,s_Total_number_of_nearly_incident_p_0065d3b4);
          goto LAB_005ef71d;
        }
      }
      else {
        uVar7 = CONCAT44(local_28,s_Number_of_nearly_incident_points_0065d3e4);
LAB_005ef71d:
        FUN_005592e1(param_1,uVar7);
      }
      FUN_005592e1(param_1,s_Number_of_Delaunay_facets___d_0065d294,DAT_00667da8);
      uVar7 = CONCAT44(DAT_00667d9c - DAT_00667d7c,s_Number_of_facets_in_hull___d_0065d370);
      goto LAB_005ef881;
    }
    if (DAT_006675cc == 0) {
      FUN_005592e1(param_1,s_Convex_hull_of__d_points_in__d_d_0065d160,iVar1,DAT_006677a4);
      FUN_005592e1(param_1,s_Number_of_vertices___d_0065d144,iVar2);
      if (local_28 != 0) {
        if (DAT_006675dc == 0) {
          pcVar6 = s_coplanar_0065d114;
        }
        else if (DAT_006675d8 == 0) {
          pcVar6 = s_interior_0065d120;
        }
        else {
          pcVar6 = s_coplanar_and_interior_0065d12c;
        }
        FUN_005592e1(param_1,s_Number_of__s_points___d_0065d0f8,pcVar6,local_28);
      }
      FUN_005592e1(param_1,s_Number_of_facets___d_0065d0e0,DAT_00667d9c - DAT_00667d7c);
      if (DAT_00667da8 != 0) {
        uVar7 = CONCAT44(DAT_00667da8,s_Number_of__good__facets___d_0065d0c0);
        goto LAB_005ef881;
      }
    }
    else {
      FUN_005592e1(param_1,s_Halfspace_intersection_by_the_co_0065d250,iVar1);
      FUN_005592e1(param_1,s_Number_of_nonredundant_halfspace_0065d224,iVar2);
      if (local_28 != 0) {
        if (DAT_006675dc == 0) {
          pcVar6 = s_similar_0065d1f8;
        }
        else if (DAT_006675d8 == 0) {
          pcVar6 = s_redundant_0065d200;
        }
        else {
          pcVar6 = s_similar_and_redundant_0065d20c;
        }
        FUN_005592e1(param_1,s_Number_of__s_halfspaces___d_0065d1d8,pcVar6,local_28);
      }
      FUN_005592e1(param_1,s_Number_of_intersection_points____0065d1b0,DAT_00667d9c - DAT_00667d7c);
      if (DAT_00667da8 != 0) {
        uVar7 = CONCAT44(DAT_00667da8,s_Number_of__good__intersections____0065d188);
        goto LAB_005ef881;
      }
    }
  }
  else {
    if (DAT_00667774 == 0) {
      pcVar6 = s_Voronoi_diagram_by_the_convex_hu_0065d444;
    }
    else {
      pcVar6 = s_Furthest_site_Voronoi_vertices_b_0065d480;
    }
    FUN_005592e1(param_1,pcVar6,CONCAT44(DAT_006677a4,iVar1));
    pcVar6 = s_and_at_infinity_0065d430;
    if (DAT_00667580 == 0) {
      pcVar6 = &DAT_006633a4;
    }
    FUN_005592e1(param_1,s_Number_of_Voronoi_regions_s___d_0065d40c,pcVar6,iVar2);
    if (local_28 == 0) {
      if (iVar2 < iVar1) {
        uVar7 = CONCAT44(iVar1 - iVar2,s_Total_number_of_nearly_incident_p_0065d3b4);
        goto LAB_005ef669;
      }
    }
    else {
      uVar7 = CONCAT44(local_28,s_Number_of_nearly_incident_points_0065d3e4);
LAB_005ef669:
      FUN_005592e1(param_1,uVar7);
    }
    FUN_005592e1(param_1,s_Number_of_Voronoi_vertices___d_0065d390,DAT_00667da8);
    uVar7 = CONCAT44(DAT_00667d9c - DAT_00667d7c,s_Number_of_facets_in_hull___d_0065d370);
LAB_005ef881:
    FUN_005592e1(param_1,uVar7);
  }
  FUN_005592e1(param_1,s_Statistics_for___s____s_0065d0a4,&DAT_006678c0,&DAT_006677c0);
  if (DAT_00667730 == -0x80000000) {
    FUN_005592e1(param_1,&DAT_0063d230);
  }
  else {
    FUN_005592e1(param_1,s_QR_d_0065d09c,DAT_00667730);
  }
  FUN_005592e1(param_1,s_Number_of_points_processed___d_0065d078,DAT_006683e8);
  FUN_005592e1(param_1,s_Number_of_hyperplanes_created____0065d050,DAT_00668490);
  FUN_005592e1(param_1,s_Number_of_distance_tests_for_qhu_0065d024,
               DAT_00668398 + DAT_00668380 + DAT_006683b0 + DAT_006683a8);
  iVar5 = (DAT_00668050 - DAT_00668058) + DAT_006684b0;
  if (iVar5 != 0) {
    FUN_005592e1(param_1,s_Number_of_merged_facets___d_0065d004,iVar5);
    FUN_005592e1(param_1,s_Number_of_distance_tests_for_mer_0065cfd8,
                 DAT_006680e8 + DAT_006680b0 + DAT_006680b8 + DAT_00667fb8 + DAT_00667fb0);
  }
  if ((DAT_00667720 == 0) && (DAT_00667e24 != 0)) {
    local_20 = (ulonglong)DAT_00667db8;
    _DAT_00668040 = (double)local_20;
    FUN_005592e1(param_1,s_CPU_seconds_to_compute_hull__aft_0065cfa4,_DAT_00668040);
  }
  if (DAT_0066772c == 0) {
    if (8.988465674311579e+307 <= (double)CONCAT44(DAT_00667dd4,DAT_00667dd0)) goto LAB_005efa4f;
    if (DAT_00668418 != 0) {
      FUN_005592e1(param_1,s_After__d_retries__input_joggled_b_0065cf40,DAT_00668418,DAT_00667dd0,
                   DAT_00667dd4);
      goto LAB_005efa4f;
    }
    dVar8 = (double)CONCAT44(DAT_00667dd4,DAT_00667dd0);
    pcVar6 = s_Input_joggled_by___2_2g_0065cf24;
  }
  else {
    if ((DAT_00667640 != 0) || (DAT_006675f8 != 0)) goto LAB_005efa4f;
    dVar8 = ((double)DAT_00668418 * 100.0) / (double)DAT_00667dc0;
    pcVar6 = s_Percentage_of_runs_with_precisio_0065cf70;
  }
  FUN_005592e1(param_1,pcVar6,dVar8);
LAB_005efa4f:
  if ((double)CONCAT44(DAT_00667e2c,DAT_00667e28) != 0.0) {
    pcVar6 = s_Approximate_0065cf18;
    if (DAT_006684b0 == 0) {
      pcVar6 = s_Total_0065cf10;
    }
    FUN_005592e1(param_1,s__s_facet_area___2_8g_0065cef4,pcVar6,DAT_00667e28,DAT_00667e2c);
  }
  if ((double)CONCAT44(DAT_00667e34,DAT_00667e30) != 0.0) {
    pcVar6 = s_Approximate_0065cf18;
    if (DAT_006684b0 == 0) {
      pcVar6 = s_Total_0065cf10;
    }
    FUN_005592e1(param_1,s__s_volume___2_8g_0065ced8,pcVar6,DAT_00667e30,DAT_00667e34);
  }
  if (DAT_00667600 != 0) {
    FUN_005f41c0(0,&local_18,&local_10);
    if (_DAT_00667bf8 + _DAT_00667bf8 < (double)CONCAT44(uStack_14,local_18)) {
      pcVar6 = &DAT_006633a4;
      if (DAT_00667e24 == 0) {
        pcVar6 = s_merged_0065ced0;
      }
      FUN_005592e1(param_1,s_Maximum_distance_of__spoint_abov_0065ce9c,pcVar6,local_18,uStack_14);
      dVar8 = (double)CONCAT44(uStack_14,local_18) / (_DAT_00667c58 + _DAT_00667bf8);
      if (((dVar8 <= 0.05) || (_DAT_00667c58 <= _DAT_00667578)) ||
         ((double)CONCAT44(DAT_00667dd4,DAT_00667dd0) <= 8.988465674311579e+307)) {
        FUN_005592e1(param_1,&DAT_0063bb6c);
      }
      else {
        FUN_005592e1(param_1,s____1fx__0065ce90,dVar8);
      }
    }
    if ((double)CONCAT44(uStack_c,local_10) < _DAT_00667bf8 * -2.0) {
      pcVar6 = &DAT_006633a4;
      if (DAT_00667e24 == 0) {
        pcVar6 = s_merged_0065ced0;
      }
      FUN_005592e1(param_1,s_Maximum_distance_of__svertex_bel_0065ce5c,pcVar6,local_10,uStack_c);
      dVar8 = -((double)CONCAT44(uStack_c,local_10) / (_DAT_00667c58 + _DAT_00667bf8));
      if ((dVar8 <= 0.05) || ((double)CONCAT44(DAT_00667dd4,DAT_00667dd0) <= 8.988465674311579e+307)
         ) {
        FUN_005592e1(param_1,&DAT_0063bb6c);
      }
      else {
        FUN_005592e1(param_1,s____1fx__0065ce90,dVar8);
      }
    }
  }
  FUN_005592e1(param_1,&DAT_0063bb6c);
  return;
}


