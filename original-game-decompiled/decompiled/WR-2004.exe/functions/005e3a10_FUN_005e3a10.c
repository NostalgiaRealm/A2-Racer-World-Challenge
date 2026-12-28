
/* ==== FUN_005e3a10 @ 005e3a10 ==== 
 * signature: undefined FUN_005e3a10(void)
 * body: 005e3a10-005e4151
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005e3a10(int param_1)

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
  iVar1 = FUN_005d0e40();
  iVar1 = iVar1 + DAT_006590f4;
  iVar2 = FUN_005d0e40(DAT_006597a0);
  iVar2 = DAT_006596e8 - iVar2;
  iVar3 = FUN_005d2ec0(DAT_00658f04);
  for (iVar5 = DAT_006596b0; (iVar5 != 0 && (*(int *)(iVar5 + 0x30) != 0));
      iVar5 = *(int *)(iVar5 + 0x30)) {
    if (*(int *)(iVar5 + 0x44) != 0) {
      iVar4 = FUN_005d0e40();
      local_28 = local_28 + iVar4;
    }
  }
  if (((-1 < iVar3) && (DAT_00659094 + -1 != iVar3)) && (-1 - DAT_00659098 != iVar3)) {
    iVar1 = iVar1 + -1;
  }
  if ((DAT_00659094 != 0) || (DAT_00659098 != 0)) {
    FUN_00553791(param_1,s_At_a_premature_exit_due_to__TVn__0064ef14);
  }
  if (DAT_006590c8 == 0) {
    if (DAT_00658ef0 == 0) {
      if (DAT_00658f14 == 0) {
        FUN_00553791(param_1,s_Convex_hull_of__d_points_in__d_d_0064eb9c,iVar1,DAT_006590ec);
        FUN_00553791(param_1,s_Number_of_vertices___d_0064eb80,iVar2);
        if (local_28 != 0) {
          if (DAT_00658f24 == 0) {
            pcVar6 = s_coplanar_0064eb50;
          }
          else if (DAT_00658f20 == 0) {
            pcVar6 = s_interior_0064eb5c;
          }
          else {
            pcVar6 = s_coplanar_and_interior_0064eb68;
          }
          FUN_00553791(param_1,s_Number_of__s_points___d_0064eb34,pcVar6,local_28);
        }
        FUN_00553791(param_1,s_Number_of_facets___d_0064eb1c,DAT_006596e4 - DAT_006596c4);
        if (DAT_006596f0 != 0) {
          uVar7 = CONCAT44(DAT_006596f0,s_Number_of__good__facets___d_0064eafc);
          goto LAB_005e3d7a;
        }
      }
      else {
        FUN_00553791(param_1,s_Halfspace_intersection_by_the_co_0064ec90);
        FUN_00553791(param_1,s_Number_of_nonredundant_halfspace_0064ec60,iVar2);
        if (local_28 != 0) {
          if (DAT_00658f24 == 0) {
            pcVar6 = s_similar_0064ec34;
          }
          else if (DAT_00658f20 == 0) {
            pcVar6 = s_redundant_0064ec3c;
          }
          else {
            pcVar6 = s_similar_and_redundant_0064ec48;
          }
          FUN_00553791(param_1,s_Number_of__s_halfspaces___d_0064ec14,pcVar6,local_28);
        }
        FUN_00553791(param_1,s_Number_of_intersection_points____0064ebec,DAT_006596e4 - DAT_006596c4
                    );
        if (DAT_006596f0 != 0) {
          uVar7 = CONCAT44(DAT_006596f0,s_Number_of__good__intersections____0064ebc4);
LAB_005e3d7a:
          FUN_00553791(param_1,uVar7);
        }
      }
    }
    else {
      if (DAT_006590bc == 0) {
        pcVar6 = s_Delaunay_triangulation_by_the_co_0064ed18;
      }
      else {
        pcVar6 = s_Furthest_site_Delaunay_triangula_0064ed60;
      }
      FUN_00553791(param_1,pcVar6,CONCAT44(DAT_006590ec,iVar1));
      pcVar6 = s_and_at_infinity_0064ee74;
      if (DAT_00658ec8 == 0) {
        pcVar6 = &DAT_00654ebc;
      }
      FUN_00553791(param_1,s_Number_of_input_sites_s___d_0064ecf8,pcVar6,iVar2);
      if (local_28 == 0) {
        if (iVar2 < iVar1) {
          uVar7 = CONCAT44(iVar1 - iVar2,s_Total_number_of_nearly_incident_p_0064edf8);
          goto LAB_005e3c18;
        }
      }
      else {
        uVar7 = CONCAT44(local_28,s_Number_of_nearly_incident_points_0064ee28);
LAB_005e3c18:
        FUN_00553791(param_1,uVar7);
      }
      FUN_00553791(param_1,s_Number_of_Delaunay_facets___d_0064ecd4,DAT_006596f0);
      FUN_00553791(param_1,s_Number_of_facets_in_hull___d_0064edb4,DAT_006596e4 - DAT_006596c4);
    }
  }
  else {
    if (DAT_006590bc == 0) {
      pcVar6 = s_Voronoi_diagram_by_the_convex_hu_0064ee88;
    }
    else {
      pcVar6 = s_Furthest_site_Voronoi_vertices_b_0064eec8;
    }
    FUN_00553791(param_1,pcVar6,CONCAT44(DAT_006590ec,iVar1));
    pcVar6 = s_and_at_infinity_0064ee74;
    if (DAT_00658ec8 == 0) {
      pcVar6 = &DAT_00654ebc;
    }
    FUN_00553791(param_1,s_Number_of_Voronoi_regions_s___d_0064ee50,pcVar6,iVar2);
    if (local_28 == 0) {
      if (iVar2 < iVar1) {
        uVar7 = CONCAT44(iVar1 - iVar2,s_Total_number_of_nearly_incident_p_0064edf8);
        goto LAB_005e3b60;
      }
    }
    else {
      uVar7 = CONCAT44(local_28,s_Number_of_nearly_incident_points_0064ee28);
LAB_005e3b60:
      FUN_00553791(param_1,uVar7);
    }
    FUN_00553791(param_1,s_Number_of_Voronoi_vertices___d_0064edd4,DAT_006596f0);
    FUN_00553791(param_1,s_Number_of_facets_in_hull___d_0064edb4,DAT_006596e4 - DAT_006596c4);
  }
  FUN_00553791(param_1,s_Statistics_for___s____s_0064eae0,&DAT_00659208,&DAT_00659108);
  if (DAT_00659078 == -0x80000000) {
    FUN_00553791(param_1,&DAT_0062f098);
  }
  else {
    FUN_00553791(param_1,s_QR_d_0064ead8,DAT_00659078);
  }
  FUN_00553791(param_1,s_Number_of_points_processed___d_0064eab4,DAT_00659d30);
  FUN_00553791(param_1,s_Number_of_hyperplanes_created____0064ea8c,DAT_00659dd8);
  FUN_00553791(param_1,s_Number_of_distance_tests_for_qhu_0064ea60,
               DAT_00659ce0 + DAT_00659cc8 + DAT_00659cf8 + DAT_00659cf0);
  iVar5 = (DAT_00659998 - DAT_006599a0) + DAT_00659df8;
  if (iVar5 != 0) {
    FUN_00553791(param_1,s_Number_of_merged_facets___d_0064ea40,iVar5);
    FUN_00553791(param_1,s_Number_of_distance_tests_for_mer_0064ea14,
                 DAT_00659a30 + DAT_006599f8 + DAT_00659a00 + DAT_00659900 + DAT_006598f8);
  }
  if ((DAT_00659068 == 0) && (DAT_0065976c != 0)) {
    local_20 = (ulonglong)DAT_00659700;
    _DAT_00659988 = (double)local_20;
    FUN_00553791(param_1,s_CPU_seconds_to_compute_hull__aft_0064e9e0,_DAT_00659988);
  }
  if (DAT_00659074 == 0) {
    if (8.988465674311579e+307 <= (double)CONCAT44(DAT_0065971c,DAT_00659718)) goto LAB_005e3f3f;
    if (DAT_00659d60 != 0) {
      FUN_00553791(param_1,s_After__d_retries__input_joggled_b_0064e97c,DAT_00659d60,DAT_00659718,
                   DAT_0065971c);
      goto LAB_005e3f3f;
    }
    dVar8 = (double)CONCAT44(DAT_0065971c,DAT_00659718);
    pcVar6 = s_Input_joggled_by___2_2g_0064e960;
  }
  else {
    if ((DAT_00658f88 != 0) || (DAT_00658f40 != 0)) goto LAB_005e3f3f;
    dVar8 = ((double)DAT_00659d60 * 100.0) / (double)DAT_00659708;
    pcVar6 = s_Percentage_of_runs_with_precisio_0064e9ac;
  }
  FUN_00553791(param_1,pcVar6,dVar8);
LAB_005e3f3f:
  if ((double)CONCAT44(DAT_00659774,DAT_00659770) != 0.0) {
    pcVar6 = s_Approximate_0064e954;
    if (DAT_00659df8 == 0) {
      pcVar6 = s_Total_0064e94c;
    }
    FUN_00553791(param_1,s__s_facet_area___2_8g_0064e930,pcVar6,DAT_00659770,DAT_00659774);
  }
  if ((double)CONCAT44(DAT_0065977c,DAT_00659778) != 0.0) {
    pcVar6 = s_Approximate_0064e954;
    if (DAT_00659df8 == 0) {
      pcVar6 = s_Total_0064e94c;
    }
    FUN_00553791(param_1,s__s_volume___2_8g_0064e914,pcVar6,DAT_00659778,DAT_0065977c);
  }
  if (DAT_00658f48 != 0) {
    FUN_005e8520(0,&local_18,&local_10);
    if (_DAT_00659540 + _DAT_00659540 < (double)CONCAT44(uStack_14,local_18)) {
      pcVar6 = &DAT_00654ebc;
      if (DAT_0065976c == 0) {
        pcVar6 = s_merged_0064e90c;
      }
      FUN_00553791(param_1,s_Maximum_distance_of__spoint_abov_0064e8d8,pcVar6,local_18,uStack_14);
      dVar8 = (double)CONCAT44(uStack_14,local_18) / (_DAT_006595a0 + _DAT_00659540);
      if (((dVar8 <= 0.05) || (_DAT_006595a0 <= _DAT_00658ec0)) ||
         ((double)CONCAT44(DAT_0065971c,DAT_00659718) <= 8.988465674311579e+307)) {
        FUN_00553791(param_1,&DAT_0062da7c);
      }
      else {
        FUN_00553791(param_1,s____1fx__0064e8cc,dVar8);
      }
    }
    if ((double)CONCAT44(uStack_c,local_10) < _DAT_00659540 * -2.0) {
      pcVar6 = &DAT_00654ebc;
      if (DAT_0065976c == 0) {
        pcVar6 = s_merged_0064e90c;
      }
      FUN_00553791(param_1,s_Maximum_distance_of__svertex_bel_0064e898,pcVar6,local_10,uStack_c);
      dVar8 = -((double)CONCAT44(uStack_c,local_10) / (_DAT_006595a0 + _DAT_00659540));
      if ((dVar8 <= 0.05) || ((double)CONCAT44(DAT_0065971c,DAT_00659718) <= 8.988465674311579e+307)
         ) {
        FUN_00553791(param_1,&DAT_0062da7c);
      }
      else {
        FUN_00553791(param_1,s____1fx__0064e8cc,dVar8);
      }
    }
  }
  FUN_00553791(param_1,&DAT_0062da7c);
  return;
}


