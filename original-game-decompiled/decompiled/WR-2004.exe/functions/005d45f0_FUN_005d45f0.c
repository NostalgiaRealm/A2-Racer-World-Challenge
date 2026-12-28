
/* ==== FUN_005d45f0 @ 005d45f0 ==== 
 * signature: undefined FUN_005d45f0(void)
 * body: 005d45f0-005d4a11
 */

void FUN_005d45f0(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  int *piVar6;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  bVar1 = false;
  iVar4 = 0;
  bVar5 = false;
  local_10 = 0;
  local_4 = 0;
  local_14 = 0;
  local_c = 0;
  local_8 = 0;
  local_18 = 0;
  if (0 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_checkpolygon__check_all_facet_00648fdc,
                 *(undefined4 *)(param_1 + 0x4c));
  }
  iVar3 = local_10;
  iVar2 = param_1;
  if ((param_1 != DAT_006596b0) || (DAT_00658f78 != 0)) {
    bVar1 = true;
  }
  for (; (iVar2 != 0 && (iVar3 = iVar4, *(int *)(iVar2 + 0x30) != 0));
      iVar2 = *(int *)(iVar2 + 0x30)) {
    if (iVar2 == DAT_006596c0) {
      bVar5 = true;
    }
    if ((*(uint *)(iVar2 + 0x50) & 0x400) == 0) {
      if (!bVar1) {
        if (iVar2 == DAT_006596b8) {
          bVar1 = true;
        }
        else {
          iVar3 = FUN_005d0e40(*(undefined4 *)(iVar2 + 0x40));
          if ((iVar3 != 0) && ((DAT_00659590 == 0 || (DAT_00658edc == 0)))) {
            FUN_004238b0(s_qhull_internal_error__qh_checkpo_00648f88,*(undefined4 *)(iVar2 + 0x4c));
            FUN_005dbda0(5,iVar2,0);
          }
        }
      }
      iVar4 = iVar4 + 1;
      FUN_005d3cc0(iVar2,0,&local_18);
    }
    iVar3 = iVar4;
  }
  local_10 = iVar3;
  if ((DAT_006596c0 == 0) || (bVar5)) {
LAB_005d472d:
    piVar6 = DAT_006596d8;
    if (param_1 != DAT_006596b0) goto LAB_005d473c;
  }
  else {
    if (param_1 == DAT_006596b0) {
      FUN_004238b0(s_qhull_internal_error__qh_checkpo_00648f30,*(undefined4 *)(DAT_006596c0 + 0x4c))
      ;
      FUN_005d7300();
      FUN_005dbda0(5,DAT_006596c0,0);
      goto LAB_005d472d;
    }
LAB_005d473c:
    piVar6 = (int *)((param_1 != DAT_006596bc) - 1 & DAT_006596e0);
  }
  while ((iVar3 = param_1, piVar6 != (int *)0x0 && ((int *)*piVar6 != (int *)0x0))) {
    piVar6[5] = piVar6[5] & 0xfeffffff;
    piVar6[4] = 0;
    piVar6 = (int *)*piVar6;
  }
  for (; (iVar3 != 0 && (iVar4 = local_10, *(int *)(iVar3 + 0x30) != 0));
      iVar3 = *(int *)(iVar3 + 0x30)) {
    if ((*(uint *)(iVar3 + 0x50) & 0x400) == 0) {
      if ((*(uint *)(iVar3 + 0x50) & 0x1000) == 0) {
        iVar4 = FUN_005d0e40(*(undefined4 *)(iVar3 + 0x38));
        local_14 = local_14 + iVar4;
      }
      else {
        local_14 = local_14 + DAT_006590ec;
      }
      iVar4 = *(int *)(iVar3 + 0x34);
      if (iVar4 != 0) {
        piVar6 = (int *)(iVar4 + 4);
        iVar4 = *(int *)(iVar4 + 4);
        while (iVar4 != 0) {
          piVar6 = piVar6 + 1;
          *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + 1;
          if ((*(byte *)(iVar4 + 0x17) & 1) == 0) {
            *(uint *)(iVar4 + 0x14) = *(uint *)(iVar4 + 0x14) | 0x1000000;
            local_4 = local_4 + 1;
            iVar2 = FUN_005d2ec0(*(undefined4 *)(iVar4 + 8));
            if (iVar2 == -1) {
              FUN_004238b0(s_qhull_internal_error__qh_checkpo_00648ed8,*(undefined4 *)(iVar4 + 8),
                           *(uint *)(iVar4 + 0x14) & 0xffffff,DAT_006590f8);
              local_18 = 1;
            }
          }
          iVar4 = *piVar6;
        }
      }
    }
    iVar4 = local_10;
  }
  DAT_00659784 = DAT_00659784 + iVar4;
  if (param_1 == DAT_006596b0) {
    if (iVar4 != DAT_006596e4 - DAT_006596c4) {
      FUN_004238b0(s_qhull_internal_error__qh_checkpo_00648e70,iVar4,DAT_006596e4 - DAT_006596c4);
      local_18 = 1;
    }
    DAT_00659784 = DAT_00659784 + 1;
    piVar6 = DAT_006596d8;
    if (DAT_00659510 != 0) {
      for (; (piVar6 != (int *)0x0 && (*piVar6 != 0)); piVar6 = (int *)*piVar6) {
        FUN_005d0480(piVar6[3],s_neighbors_for_v_00648e5c,piVar6[5] & 0xffffff);
        if ((piVar6[5] & 0x8000000U) == 0) {
          iVar3 = FUN_005d0e40(piVar6[3]);
          local_c = local_c + iVar3;
        }
      }
      for (; (param_1 != 0 && (*(int *)(param_1 + 0x30) != 0)); param_1 = *(int *)(param_1 + 0x30))
      {
        iVar3 = FUN_005d0e40(*(undefined4 *)(param_1 + 0x34));
        local_8 = local_8 + iVar3;
      }
      if (local_c != local_8) {
        FUN_004238b0(s_qhull_internal_error__qh_checkpo_00648df0,local_c,local_8);
        local_18 = 1;
      }
    }
    iVar2 = FUN_005d0e40(DAT_006597a0);
    iVar3 = local_4;
    if (local_4 != DAT_006596e8 - iVar2) {
      iVar2 = FUN_005d0e40(DAT_006597a0);
      FUN_004238b0(s_qhull_internal_error__qh_checkpo_00648d88,iVar3,DAT_006596e8 - iVar2);
      local_18 = 1;
    }
    if (DAT_006590ec == 2) {
      if (iVar3 == iVar4) goto LAB_005d49f4;
      FUN_004238b0(s_qhull_internal_error__qh_checkpo_00648d40,iVar3,iVar4);
      local_18 = 1;
    }
    if ((DAT_006590ec == 3) && ((iVar3 - local_14 / 2) + iVar4 != 2)) {
      FUN_004238b0(s_qhull_internal_error__qh_checkpo_00648ce8,iVar3,iVar4,local_14 / 2);
      goto LAB_005d49fc;
    }
  }
LAB_005d49f4:
  if (local_18 == 0) {
    return;
  }
LAB_005d49fc:
  FUN_005dbda0(5,0,0);
  return;
}


