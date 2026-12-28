
/* ==== FUN_005dffd0 @ 005dffd0 ==== 
 * signature: undefined FUN_005dffd0(void)
 * body: 005dffd0-005e03d8
 */

void FUN_005dffd0(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  int *piVar7;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  bVar1 = false;
  iVar6 = 0;
  bVar5 = false;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  local_14 = 0;
  if (0 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_checkpolygon__check_all_facet_006575f8,
                 *(undefined4 *)(param_1 + 0x4c));
  }
  iVar4 = param_1;
  if ((param_1 != DAT_00667d68) || (DAT_00667630 != 0)) {
    bVar1 = true;
  }
  for (; (iVar4 != 0 && (*(int *)(iVar4 + 0x30) != 0)); iVar4 = *(int *)(iVar4 + 0x30)) {
    if (iVar4 == DAT_00667d78) {
      bVar5 = true;
    }
    if ((*(uint *)(iVar4 + 0x50) & 0x400) == 0) {
      if (!bVar1) {
        if (iVar4 == DAT_00667d70) {
          bVar1 = true;
        }
        else {
          iVar2 = FUN_005dc790(*(undefined4 *)(iVar4 + 0x40));
          if ((iVar2 != 0) && ((DAT_00667c48 == 0 || (DAT_00667594 == 0)))) {
            FUN_00424060(s_qhull_internal_error__qh_checkpo_006575a4,*(undefined4 *)(iVar4 + 0x4c));
            FUN_005e77f0(5,iVar4,0);
          }
        }
      }
      local_10 = local_10 + 1;
      FUN_005df690(iVar4,0,&local_14);
    }
  }
  if ((DAT_00667d78 == 0) || (bVar5)) {
LAB_005e0101:
    piVar7 = DAT_00667d90;
    if (param_1 != DAT_00667d68) goto LAB_005e0110;
  }
  else {
    if (param_1 == DAT_00667d68) {
      FUN_00424060(s_qhull_internal_error__qh_checkpo_00657550,*(undefined4 *)(DAT_00667d78 + 0x4c))
      ;
      FUN_005e2cf0();
      FUN_005e77f0(5,DAT_00667d78,0);
      goto LAB_005e0101;
    }
LAB_005e0110:
    piVar7 = (int *)((param_1 != DAT_00667d74) - 1 & DAT_00667d98);
  }
  for (; (iVar4 = param_1, piVar7 != (int *)0x0 && (*piVar7 != 0)); piVar7 = (int *)*piVar7) {
    piVar7[5] = piVar7[5] & 0xfeffffff;
    piVar7[4] = 0;
  }
  for (; (iVar4 != 0 && (*(int *)(iVar4 + 0x30) != 0)); iVar4 = *(int *)(iVar4 + 0x30)) {
    if ((*(uint *)(iVar4 + 0x50) & 0x400) == 0) {
      if ((*(uint *)(iVar4 + 0x50) & 0x1000) == 0) {
        iVar2 = FUN_005dc790(*(undefined4 *)(iVar4 + 0x38));
        local_c = local_c + iVar2;
      }
      else {
        local_c = local_c + DAT_006677a4;
      }
      iVar2 = *(int *)(iVar4 + 0x34);
      if (iVar2 != 0) {
        piVar7 = (int *)(iVar2 + 4);
        iVar2 = *(int *)(iVar2 + 4);
        while (iVar2 != 0) {
          piVar7 = piVar7 + 1;
          *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
          if ((*(uint *)(iVar2 + 0x14) & 0x1000000) == 0) {
            *(uint *)(iVar2 + 0x14) = *(uint *)(iVar2 + 0x14) | 0x1000000;
            iVar6 = iVar6 + 1;
            iVar3 = FUN_005de850(*(undefined4 *)(iVar2 + 8));
            if (iVar3 == -1) {
              FUN_00424060(s_qhull_internal_error__qh_checkpo_006574f8,*(undefined4 *)(iVar2 + 8),
                           *(uint *)(iVar2 + 0x14) & 0xffffff,DAT_006677b0);
              local_14 = 1;
            }
          }
          iVar2 = *piVar7;
        }
      }
    }
  }
  DAT_00667e3c = DAT_00667e3c + local_10;
  if (param_1 == DAT_00667d68) {
    if (local_10 != DAT_00667d9c - DAT_00667d7c) {
      FUN_00424060(s_qhull_internal_error__qh_checkpo_00657490,local_10,DAT_00667d9c - DAT_00667d7c)
      ;
      local_14 = 1;
    }
    DAT_00667e3c = DAT_00667e3c + 1;
    piVar7 = DAT_00667d90;
    if (DAT_00667bc8 != 0) {
      for (; (piVar7 != (int *)0x0 && (*piVar7 != 0)); piVar7 = (int *)*piVar7) {
        FUN_005dbde0(piVar7[3],s_neighbors_for_v_00657480,piVar7[5] & 0xffffff);
        if ((piVar7[5] & 0x8000000U) == 0) {
          iVar4 = FUN_005dc790(piVar7[3]);
          local_8 = local_8 + iVar4;
        }
      }
      for (; (param_1 != 0 && (*(int *)(param_1 + 0x30) != 0)); param_1 = *(int *)(param_1 + 0x30))
      {
        iVar4 = FUN_005dc790(*(undefined4 *)(param_1 + 0x34));
        local_4 = local_4 + iVar4;
      }
      if (local_8 != local_4) {
        FUN_00424060(s_qhull_internal_error__qh_checkpo_00657414,local_8,local_4);
        local_14 = 1;
      }
    }
    iVar4 = FUN_005dc790(DAT_00667e58);
    if (iVar6 != DAT_00667da0 - iVar4) {
      iVar4 = FUN_005dc790(DAT_00667e58);
      FUN_00424060(s_qhull_internal_error__qh_checkpo_006573ac,iVar6,DAT_00667da0 - iVar4);
      local_14 = 1;
    }
    iVar4 = local_10;
    if (DAT_006677a4 == 2) {
      if (iVar6 == local_10) goto LAB_005e03bb;
      FUN_00424060(s_qhull_internal_error__qh_checkpo_00657368,iVar6,local_10);
      local_14 = 1;
    }
    if ((DAT_006677a4 == 3) && ((iVar6 - local_c / 2) + iVar4 != 2)) {
      FUN_00424060(s_qhull_internal_error__qh_checkpo_00657314,iVar6,iVar4,local_c / 2);
      local_14 = 1;
      goto LAB_005e03c3;
    }
  }
LAB_005e03bb:
  if (local_14 == 0) {
    return;
  }
LAB_005e03c3:
  FUN_005e77f0(5,0,0);
  return;
}


