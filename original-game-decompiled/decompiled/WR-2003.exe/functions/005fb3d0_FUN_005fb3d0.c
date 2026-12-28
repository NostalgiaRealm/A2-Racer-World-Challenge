
/* ==== FUN_005fb3d0 @ 005fb3d0 ==== 
 * signature: undefined FUN_005fb3d0(void)
 * body: 005fb3d0-005fbd40
 */

/* WARNING: Removing unreachable block (ram,0x005fbacf) */
/* WARNING: Removing unreachable block (ram,0x005fb9a4) */
/* WARNING: Removing unreachable block (ram,0x005fb89b) */
/* WARNING: Removing unreachable block (ram,0x005fb71c) */
/* WARNING: Removing unreachable block (ram,0x005fbcb6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005fb3d0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  double dVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  char *pcVar11;
  undefined4 *local_28;
  int local_24;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 local_c;
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 == (undefined4 *)0x2) {
    FUN_005592e1(param_1,s_MERGEridge_0065fc28);
    return;
  }
  if (param_2 == (undefined4 *)0x1) {
    FUN_005592e1(param_1,s_DUPLICATEridge_0065fc14);
    return;
  }
  if (param_2 == (undefined4 *)0x0) {
    FUN_005592e1(param_1,s_NULLfacet_0065fc08);
    return;
  }
  DAT_00667ea0 = DAT_00667700;
  DAT_00667700 = 0;
  FUN_005592e1(param_1,s___f_d_0065fc00,param_2[0x13]);
  FUN_005592e1(param_1,s___flags__0065fbf0);
  if ((param_2[0x14] & 0x800) == 0) {
    pcVar11 = s_bottom_0065fbe0;
  }
  else {
    pcVar11 = &DAT_0065fbe8;
  }
  FUN_005592e1(param_1,pcVar11);
  if ((param_2[0x14] & 0x1000) != 0) {
    FUN_005592e1(param_1,s_simplicial_0065fbd4);
  }
  if ((param_2[0x14] & 0x10000) != 0) {
    FUN_005592e1(param_1,s_upperDelaunay_0065fbc4);
  }
  if ((param_2[0x14] & 0x400) != 0) {
    FUN_005592e1(param_1,s_visible_0065fbb8);
  }
  if ((param_2[0x14] & 0x200) != 0) {
    FUN_005592e1(param_1,s_DM_New_0065fbb0);
  }
  if ((param_2[0x14] & 0x4000000) != 0) {
    FUN_005592e1(param_1,s_tested_0065fba8);
  }
  if ((param_2[0x14] & 0x40000) == 0) {
    FUN_005592e1(param_1,s_notG_0065fba0);
  }
  if ((param_2[0x14] & 0x2000) != 0) {
    FUN_005592e1(param_1,s_seen_0065fb98);
  }
  if ((param_2[0x14] & 0x800000) != 0) {
    FUN_005592e1(param_1,s_coplanar_0065fb8c);
  }
  if ((param_2[0x14] & 0x1000000) != 0) {
    FUN_005592e1(param_1,s_mergehorizon_0065fb7c);
  }
  if ((param_2[0x14] & 0x8000000) != 0) {
    FUN_005592e1(param_1,s_keepcentrum_0065fb6c);
  }
  if ((param_2[0x14] & 0x100000) != 0) {
    FUN_005592e1(param_1,s_dupridge_0065fb60);
  }
  if (((param_2[0x14] & 0x200000) != 0) && ((param_2[0x14] & 0x400000) == 0)) {
    FUN_005592e1(param_1,s_mergeridge1_0065fb50);
  }
  if ((param_2[0x14] & 0x400000) != 0) {
    FUN_005592e1(param_1,s_mergeridge2_0065fb40);
  }
  if ((param_2[0x14] & 0x10000000) != 0) {
    FUN_005592e1(param_1,s_newmerge_0065fb34);
  }
  if ((param_2[0x14] & 0x8000) != 0) {
    FUN_005592e1(param_1,s_flipped_0065fb28);
  }
  if ((param_2[0x14] & 0x20000) != 0) {
    FUN_005592e1(param_1,s_notfurthest_0065fb18);
  }
  if ((param_2[0x14] & 0x20000000) != 0) {
    FUN_005592e1(param_1,s_degenerate_0065fb0c);
  }
  if ((param_2[0x14] & 0x40000000) != 0) {
    FUN_005592e1(param_1,s_redundant_0065fb00);
  }
  FUN_005592e1(param_1,&DAT_0063bb6c);
  uVar4 = param_2[0x14];
  if ((uVar4 & 0x80000) != 0) {
    FUN_005592e1(param_1,s___area___2_2g_0065faec,param_2[8],param_2[9]);
    goto LAB_005fb6ab;
  }
  if (((DAT_00667df8 == 0) || ((uVar4 & 0x400) == 0)) || (param_2[8] == 0)) {
    puVar5 = (undefined4 *)param_2[8];
    if ((uVar4 & 0x200) == 0) {
      if (puVar5 == (undefined4 *)0x0) goto LAB_005fb6ab;
      uVar7 = puVar5[0x13];
      pcVar11 = s___was_horizon_to_f_d_0065fa8c;
    }
    else {
      if ((puVar5 == (undefined4 *)0x0) || (puVar5 == param_2)) goto LAB_005fb6ab;
      uVar7 = puVar5[0x13];
      pcVar11 = s___shares_same_visible_horizon_as_0065faa8;
    }
  }
  else {
    uVar7 = *(undefined4 *)(param_2[8] + 0x4c);
    pcVar11 = s___replacement__f_d_0065fad4;
  }
  FUN_005592e1(param_1,pcVar11,uVar7);
LAB_005fb6ab:
  if ((param_2[0x14] & 0x1ff) != 0) {
    FUN_005592e1(param_1,s___merges___d_0065fa78,param_2[0x14] & 0x1ff);
  }
  local_28 = (undefined4 *)DAT_006677a4;
  puVar5 = (undefined4 *)param_2[6];
  if (puVar5 != (undefined4 *)0x0) {
    FUN_00613611(s___normal__0065fa68,param_1);
    if (local_28 != (undefined4 *)0x0) {
      do {
        uVar7 = *puVar5;
        puVar9 = puVar5 + 1;
        puVar5 = puVar5 + 2;
        FUN_005592e1(param_1,s__8_4g_0065fa60,uVar7,*puVar9);
        local_28 = (undefined4 *)((int)local_28 + -1);
      } while (local_28 != (undefined4 *)0x0);
    }
    FUN_005592e1(param_1,&DAT_0063bb6c);
  }
  FUN_005592e1(param_1,s___offset___10_7g_0065fa48,param_2[4],param_2[5]);
  if ((DAT_00667dc4 == 1) || (param_2[10] != 0)) {
    FUN_005f9380(param_1,5,s___center__0065fa38,param_2);
  }
  dVar3 = *(double *)(param_2 + 2);
  if (_DAT_00667bf8 < dVar3) {
    uStack_14 = (undefined4)((ulonglong)dVar3 >> 0x20);
    local_18 = SUB84(dVar3,0);
    FUN_005592e1(param_1,s___maxoutside___10_7g_0065fa1c,local_18,uStack_14);
  }
  iVar6 = param_2[0x10];
  if ((iVar6 != 0) && (*(int *)(iVar6 + 4) != 0)) {
    puVar5 = (undefined4 *)FUN_005dc470(iVar6);
    iVar6 = FUN_005dc790(param_2[0x10]);
    if (iVar6 < 6) {
      uVar7 = FUN_005de850(puVar5);
      FUN_005592e1(param_1,s___outside_set__furthest_p_d___0065f9f8,uVar7);
      iVar6 = param_2[0x10];
      if (iVar6 != 0) {
        puVar5 = *(undefined4 **)(iVar6 + 4);
        puVar9 = (undefined4 *)(iVar6 + 8);
        while (puVar5 != (undefined4 *)0x0) {
          iVar6 = FUN_005de850(puVar5);
          local_24 = DAT_006677a4;
          if (puVar5 != (undefined4 *)0x0) {
            FUN_00613611(s__0065f9f0,param_1);
            if (iVar6 != -1) {
              FUN_005592e1(param_1,s_p_d__0065f9e8,iVar6);
            }
            if (local_24 != 0) {
              do {
                uVar7 = *puVar5;
                puVar1 = puVar5 + 1;
                puVar5 = puVar5 + 2;
                FUN_005592e1(param_1,s__8_4g_0065fa60,uVar7,*puVar1);
                local_24 = local_24 + -1;
              } while (local_24 != 0);
            }
            FUN_005592e1(param_1,&DAT_0063bb6c);
          }
          puVar5 = (undefined4 *)*puVar9;
          puVar9 = puVar9 + 1;
        }
      }
    }
    else {
      iVar6 = FUN_005dc790(param_2[0x10]);
      if (iVar6 < 0x15) {
        FUN_005f4420(param_1,s___outside_set__0065f9d4,param_2[0x10]);
      }
      else {
        uVar7 = FUN_005dc790(param_2[0x10]);
        FUN_005592e1(param_1,s___outside_set___d_points__0065f9b4,uVar7);
        iVar8 = FUN_005de850(puVar5);
        iVar6 = DAT_006677a4;
        if (puVar5 != (undefined4 *)0x0) {
          FUN_00613611(s_Furthest_0065f9a8,param_1);
          if (iVar8 != -1) {
            FUN_005592e1(param_1,s_p_d__0065f9e8,iVar8);
          }
          for (; iVar6 != 0; iVar6 = iVar6 + -1) {
            uVar7 = *puVar5;
            puVar9 = puVar5 + 1;
            puVar5 = puVar5 + 2;
            FUN_005592e1(param_1,s__8_4g_0065fa60,uVar7,*puVar9);
          }
          FUN_005592e1(param_1,&DAT_0063bb6c);
        }
      }
    }
    FUN_005592e1(param_1,s___furthest_distance___2_2g_0065f988,*param_2,param_2[1]);
  }
  iVar6 = param_2[0x11];
  if ((iVar6 != 0) && (*(int *)(iVar6 + 4) != 0)) {
    puVar5 = (undefined4 *)FUN_005dc470(iVar6);
    iVar6 = FUN_005dc790(param_2[0x11]);
    if (iVar6 < 6) {
      uVar7 = FUN_005de850(puVar5);
      FUN_005592e1(param_1,s___coplanar_set__furthest_p_d___0065f964,uVar7);
      iVar6 = param_2[0x11];
      if (iVar6 != 0) {
        puVar9 = *(undefined4 **)(iVar6 + 4);
        puVar1 = (undefined4 *)(iVar6 + 8);
        while (puVar9 != (undefined4 *)0x0) {
          iVar8 = FUN_005de850(puVar9);
          iVar6 = DAT_006677a4;
          if (puVar9 != (undefined4 *)0x0) {
            FUN_00613611(s__0065f9f0,param_1);
            if (iVar8 != -1) {
              FUN_005592e1(param_1,s_p_d__0065f9e8,iVar8);
            }
            for (; iVar6 != 0; iVar6 = iVar6 + -1) {
              uVar7 = *puVar9;
              puVar2 = puVar9 + 1;
              puVar9 = puVar9 + 2;
              FUN_005592e1(param_1,s__8_4g_0065fa60,uVar7,*puVar2);
            }
            FUN_005592e1(param_1,&DAT_0063bb6c);
          }
          puVar9 = (undefined4 *)*puVar1;
          puVar1 = puVar1 + 1;
        }
      }
    }
    else {
      iVar6 = FUN_005dc790(param_2[0x11]);
      if (iVar6 < 0x15) {
        FUN_005f4420(param_1,s___coplanar_set__0065f8f0,param_2[0x11]);
      }
      else {
        uVar7 = FUN_005dc790(param_2[0x11]);
        FUN_005592e1(param_1,s___coplanar_set___d_points__0065f8d0,uVar7);
        iVar6 = FUN_005de850(puVar5);
        local_24 = DAT_006677a4;
        if (puVar5 != (undefined4 *)0x0) {
          FUN_00613611(s_Furthest_0065f9a8,param_1);
          if (iVar6 != -1) {
            FUN_005592e1(param_1,s_p_d__0065f9e8,iVar6);
          }
          if (local_24 != 0) {
            local_28 = puVar5;
            do {
              uVar7 = *local_28;
              puVar9 = local_28 + 1;
              local_28 = local_28 + 2;
              FUN_005592e1(param_1,s__8_4g_0065fa60,uVar7,*puVar9);
              local_24 = local_24 + -1;
            } while (local_24 != 0);
          }
          FUN_005592e1(param_1,&DAT_0063bb6c);
        }
      }
    }
    DAT_006680c8 = DAT_006680c8 + 1;
    FUN_005efe50(puVar5,param_2,&local_10);
    FUN_005592e1(param_1,s_furthest_distance___2_2g_0065f944,local_10,local_c);
  }
  iVar6 = param_2[0xd];
  FUN_00613611(s___vertices__0065f934,param_1);
  if (iVar6 != 0) {
    iVar8 = *(int *)(iVar6 + 4);
    piVar10 = (int *)(iVar6 + 8);
    while (iVar8 != 0) {
      uVar7 = FUN_005de850(*(undefined4 *)(iVar8 + 8),*(uint *)(iVar8 + 0x14) & 0xffffff);
      FUN_005592e1(param_1,s_p_d__v_d__0065f928,uVar7);
      iVar8 = *piVar10;
      piVar10 = piVar10 + 1;
    }
  }
  FUN_005592e1(param_1,&DAT_0063bb6c);
  FUN_005592e1(param_1,s___neighboring_facets__0065f90c);
  iVar6 = param_2[0xf];
  if (iVar6 != 0) {
    piVar10 = (int *)(iVar6 + 4);
    iVar6 = *(int *)(iVar6 + 4);
    while (iVar6 != 0) {
      piVar10 = piVar10 + 1;
      if (iVar6 == 2) {
        FUN_005592e1(param_1,s_MERGE_0065f904);
      }
      else if (iVar6 == 1) {
        FUN_005592e1(param_1,&DAT_0065f8c8);
      }
      else {
        FUN_005592e1(param_1,&DAT_0065f8c0,*(undefined4 *)(iVar6 + 0x4c));
      }
      iVar6 = *piVar10;
    }
  }
  FUN_005592e1(param_1,&DAT_0063bb6c);
  DAT_00667700 = DAT_00667ea0;
  return;
}


