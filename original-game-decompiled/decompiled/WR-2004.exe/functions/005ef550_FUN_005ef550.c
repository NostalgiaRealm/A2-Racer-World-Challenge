
/* ==== FUN_005ef550 @ 005ef550 ==== 
 * signature: undefined FUN_005ef550(void)
 * body: 005ef550-005efddd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005ef550(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  char *pcVar10;
  int local_24;
  int local_20;
  undefined4 local_10;
  undefined4 local_c;
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 == (undefined4 *)0x2) {
    FUN_00553791(param_1,s_MERGEridge_006516e8);
    return;
  }
  if (param_2 == (undefined4 *)0x1) {
    FUN_00553791(param_1,s_DUPLICATEridge_006516d4);
    return;
  }
  if (param_2 == (undefined4 *)0x0) {
    FUN_00553791(param_1,s_NULLfacet_006516c8);
    return;
  }
  DAT_006597e8 = DAT_00659048;
  DAT_00659048 = 0;
  FUN_00553791(param_1,s___f_d_006516c0,param_2[0x13]);
  FUN_00553791(param_1,s___flags__006516b0);
  if ((param_2[0x14] & 0x800) == 0) {
    pcVar10 = s_bottom_006516a0;
  }
  else {
    pcVar10 = &DAT_006516a8;
  }
  FUN_00553791(param_1,pcVar10);
  if ((param_2[0x14] & 0x1000) != 0) {
    FUN_00553791(param_1,s_simplicial_00651694);
  }
  if ((*(byte *)((int)param_2 + 0x52) & 1) != 0) {
    FUN_00553791(param_1,s_upperDelaunay_00651684);
  }
  if ((param_2[0x14] & 0x400) != 0) {
    FUN_00553791(param_1,s_visible_00651678);
  }
  if ((param_2[0x14] & 0x200) != 0) {
    FUN_00553791(param_1,s_DM_New_00651670);
  }
  if ((param_2[0x14] & 0x4000000) != 0) {
    FUN_00553791(param_1,s_tested_00651668);
  }
  if ((param_2[0x14] & 0x40000) == 0) {
    FUN_00553791(param_1,s_notG_00651660);
  }
  if ((param_2[0x14] & 0x2000) != 0) {
    FUN_00553791(param_1,s_seen_00651658);
  }
  if ((param_2[0x14] & 0x800000) != 0) {
    FUN_00553791(param_1,s_coplanar_0065164c);
  }
  if ((*(byte *)((int)param_2 + 0x53) & 1) != 0) {
    FUN_00553791(param_1,s_mergehorizon_0065163c);
  }
  if ((param_2[0x14] & 0x8000000) != 0) {
    FUN_00553791(param_1,s_keepcentrum_0065162c);
  }
  if ((param_2[0x14] & 0x100000) != 0) {
    FUN_00553791(param_1,s_dupridge_00651620);
  }
  if (((param_2[0x14] & 0x200000) != 0) && ((param_2[0x14] & 0x400000) == 0)) {
    FUN_00553791(param_1,s_mergeridge1_00651610);
  }
  if ((param_2[0x14] & 0x400000) != 0) {
    FUN_00553791(param_1,s_mergeridge2_00651600);
  }
  if ((param_2[0x14] & 0x10000000) != 0) {
    FUN_00553791(param_1,s_newmerge_006515f4);
  }
  if ((char)((uint)param_2[0x14] >> 8) < '\0') {
    FUN_00553791(param_1,s_flipped_006515e8);
  }
  if ((param_2[0x14] & 0x20000) != 0) {
    FUN_00553791(param_1,s_notfurthest_006515d8);
  }
  if ((param_2[0x14] & 0x20000000) != 0) {
    FUN_00553791(param_1,s_degenerate_006515cc);
  }
  if ((param_2[0x14] & 0x40000000) != 0) {
    FUN_00553791(param_1,s_redundant_006515c0);
  }
  FUN_00553791(param_1,&DAT_0062da7c);
  uVar2 = param_2[0x14];
  if ((uVar2 & 0x80000) != 0) {
    FUN_00553791(param_1,s___area___2_2g_006515ac,param_2[8],param_2[9]);
    goto LAB_005ef821;
  }
  if (((DAT_00659740 == 0) || ((uVar2 & 0x400) == 0)) || (param_2[8] == 0)) {
    puVar3 = (undefined4 *)param_2[8];
    if ((uVar2 & 0x200) == 0) {
      if (puVar3 == (undefined4 *)0x0) goto LAB_005ef821;
      uVar5 = puVar3[0x13];
      pcVar10 = s___was_horizon_to_f_d_0065154c;
    }
    else {
      if ((puVar3 == (undefined4 *)0x0) || (puVar3 == param_2)) goto LAB_005ef821;
      uVar5 = puVar3[0x13];
      pcVar10 = s___shares_same_visible_horizon_as_00651568;
    }
  }
  else {
    uVar5 = *(undefined4 *)(param_2[8] + 0x4c);
    pcVar10 = s___replacement__f_d_00651594;
  }
  FUN_00553791(param_1,pcVar10,uVar5);
LAB_005ef821:
  if ((param_2[0x14] & 0x1ff) != 0) {
    FUN_00553791(param_1,s___merges___d_00651538,param_2[0x14] & 0x1ff);
  }
  local_24 = DAT_006590ec;
  puVar3 = (undefined4 *)param_2[6];
  if (puVar3 != (undefined4 *)0x0) {
    FUN_00606ec1(s___normal__00651528,param_1);
    if (local_24 != 0) {
      do {
        puVar6 = puVar3 + 1;
        uVar5 = *puVar3;
        puVar3 = puVar3 + 2;
        FUN_00553791(param_1,s__8_4g_00651520,uVar5,*puVar6);
        local_24 = local_24 + -1;
      } while (local_24 != 0);
    }
    FUN_00553791(param_1,&DAT_0062da7c);
  }
  FUN_00553791(param_1,s___offset___10_7g_00651508,param_2[4],param_2[5]);
  if ((DAT_0065970c == 1) || (param_2[10] != 0)) {
    FUN_005ed5b0(param_1,5,s___center__006514f8,param_2);
  }
  if (_DAT_00659540 < *(double *)(param_2 + 2)) {
    FUN_00553791(param_1,s___maxoutside___10_7g_006514dc,param_2[2],param_2[3]);
  }
  iVar4 = param_2[0x10];
  if ((iVar4 != 0) && (*(int *)(iVar4 + 4) != 0)) {
    puVar3 = (undefined4 *)FUN_005d0b10(iVar4);
    iVar4 = FUN_005d0e40(param_2[0x10]);
    if (iVar4 < 6) {
      uVar5 = FUN_005d2ec0(puVar3);
      FUN_00553791(param_1,s___outside_set__furthest_p_d___006514b8,uVar5);
      iVar4 = param_2[0x10];
      if (iVar4 != 0) {
        puVar6 = (undefined4 *)(iVar4 + 4);
        puVar3 = *(undefined4 **)(iVar4 + 4);
        while (puVar3 != (undefined4 *)0x0) {
          puVar6 = puVar6 + 1;
          iVar7 = FUN_005d2ec0(puVar3);
          iVar4 = DAT_006590ec;
          if (puVar3 != (undefined4 *)0x0) {
            FUN_00606ec1(s__006514b0,param_1);
            if (iVar7 != -1) {
              FUN_00553791(param_1,s_p_d__006514a8,iVar7);
            }
            for (; iVar4 != 0; iVar4 = iVar4 + -1) {
              puVar8 = puVar3 + 1;
              uVar5 = *puVar3;
              puVar3 = puVar3 + 2;
              FUN_00553791(param_1,s__8_4g_00651520,uVar5,*puVar8);
            }
            FUN_00553791(param_1,&DAT_0062da7c);
          }
          puVar3 = (undefined4 *)*puVar6;
        }
      }
    }
    else {
      iVar4 = FUN_005d0e40(param_2[0x10]);
      if (iVar4 < 0x15) {
        FUN_005e8780(param_1,s___outside_set__00651494,param_2[0x10]);
      }
      else {
        uVar5 = FUN_005d0e40(param_2[0x10]);
        FUN_00553791(param_1,s___outside_set___d_points__00651474,uVar5);
        iVar4 = FUN_005d2ec0(puVar3);
        local_20 = DAT_006590ec;
        if (puVar3 != (undefined4 *)0x0) {
          FUN_00606ec1(s_Furthest_00651468,param_1);
          if (iVar4 != -1) {
            FUN_00553791(param_1,s_p_d__006514a8,iVar4);
          }
          if (local_20 != 0) {
            do {
              puVar6 = puVar3 + 1;
              uVar5 = *puVar3;
              puVar3 = puVar3 + 2;
              FUN_00553791(param_1,s__8_4g_00651520,uVar5,*puVar6);
              local_20 = local_20 + -1;
            } while (local_20 != 0);
          }
          FUN_00553791(param_1,&DAT_0062da7c);
        }
      }
    }
    FUN_00553791(param_1,s___furthest_distance___2_2g_00651448,*param_2,param_2[1]);
  }
  iVar4 = param_2[0x11];
  if ((iVar4 != 0) && (*(int *)(iVar4 + 4) != 0)) {
    puVar3 = (undefined4 *)FUN_005d0b10(iVar4);
    iVar4 = FUN_005d0e40(param_2[0x11]);
    if (iVar4 < 6) {
      uVar5 = FUN_005d2ec0(puVar3);
      FUN_00553791(param_1,s___coplanar_set__furthest_p_d___00651424,uVar5);
      iVar4 = param_2[0x11];
      if (iVar4 != 0) {
        puVar8 = (undefined4 *)(iVar4 + 4);
        puVar6 = *(undefined4 **)(iVar4 + 4);
        while (puVar6 != (undefined4 *)0x0) {
          puVar8 = puVar8 + 1;
          iVar7 = FUN_005d2ec0(puVar6);
          iVar4 = DAT_006590ec;
          if (puVar6 != (undefined4 *)0x0) {
            FUN_00606ec1(s__006514b0,param_1);
            if (iVar7 != -1) {
              FUN_00553791(param_1,s_p_d__006514a8,iVar7);
            }
            for (; iVar4 != 0; iVar4 = iVar4 + -1) {
              puVar1 = puVar6 + 1;
              uVar5 = *puVar6;
              puVar6 = puVar6 + 2;
              FUN_00553791(param_1,s__8_4g_00651520,uVar5,*puVar1);
            }
            FUN_00553791(param_1,&DAT_0062da7c);
          }
          puVar6 = (undefined4 *)*puVar8;
        }
      }
    }
    else {
      iVar4 = FUN_005d0e40(param_2[0x11]);
      if (iVar4 < 0x15) {
        FUN_005e8780(param_1,s___coplanar_set__00651410,param_2[0x11]);
      }
      else {
        uVar5 = FUN_005d0e40(param_2[0x11]);
        FUN_00553791(param_1,s___coplanar_set___d_points__006513f0,uVar5);
        iVar4 = FUN_005d2ec0(puVar3);
        local_20 = DAT_006590ec;
        if (puVar3 != (undefined4 *)0x0) {
          FUN_00606ec1(s_Furthest_00651468,param_1);
          if (iVar4 != -1) {
            FUN_00553791(param_1,s_p_d__006514a8,iVar4);
          }
          if (local_20 != 0) {
            puVar6 = puVar3;
            do {
              puVar8 = puVar6 + 1;
              uVar5 = *puVar6;
              puVar6 = puVar6 + 2;
              FUN_00553791(param_1,s__8_4g_00651520,uVar5,*puVar8);
              local_20 = local_20 + -1;
            } while (local_20 != 0);
          }
          FUN_00553791(param_1,&DAT_0062da7c);
        }
      }
    }
    DAT_00659a10 = DAT_00659a10 + 1;
    FUN_005e4320(puVar3,param_2,&local_10);
    FUN_00553791(param_1,s_furthest_distance___2_2g_006513d0,local_10,local_c);
  }
  iVar4 = param_2[0xd];
  FUN_00606ec1(s___vertices__006513c0,param_1);
  if (iVar4 != 0) {
    piVar9 = (int *)(iVar4 + 4);
    iVar4 = *(int *)(iVar4 + 4);
    while (iVar4 != 0) {
      piVar9 = piVar9 + 1;
      uVar5 = FUN_005d2ec0(*(undefined4 *)(iVar4 + 8),*(uint *)(iVar4 + 0x14) & 0xffffff);
      FUN_00553791(param_1,s_p_d__v_d__006513b4,uVar5);
      iVar4 = *piVar9;
    }
  }
  FUN_00553791(param_1,&DAT_0062da7c);
  FUN_00553791(param_1,s___neighboring_facets__00651398);
  iVar4 = param_2[0xf];
  if (iVar4 != 0) {
    piVar9 = (int *)(iVar4 + 4);
    iVar4 = *(int *)(iVar4 + 4);
    while (iVar4 != 0) {
      piVar9 = piVar9 + 1;
      if (iVar4 == 2) {
        FUN_00553791(param_1,s_MERGE_00651390);
      }
      else if (iVar4 == 1) {
        FUN_00553791(param_1,&DAT_00651388);
      }
      else {
        FUN_00553791(param_1,&DAT_00651380,*(undefined4 *)(iVar4 + 0x4c));
      }
      iVar4 = *piVar9;
    }
  }
  FUN_00553791(param_1,&DAT_0062da7c);
  DAT_00659048 = DAT_006597e8;
  return;
}


