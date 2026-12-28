
/* ==== FUN_005d29e0 @ 005d29e0 ==== 
 * signature: undefined FUN_005d29e0(void)
 * body: 005d29e0-005d2c49
 */

void FUN_005d29e0(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int local_10;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  iVar2 = DAT_006590ec;
  local_c = 0;
  local_10 = 0;
  local_8 = 0;
  iVar5 = DAT_006596bc;
  if (0 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_matchnewfacets__match_neighbo_00647edc);
    iVar5 = DAT_006596bc;
  }
  for (; (iVar5 != 0 && (*(int *)(iVar5 + 0x30) != 0)); iVar5 = *(int *)(iVar5 + 0x30)) {
    piVar6 = *(int **)(iVar5 + 0x3c);
    local_c = local_c + 1;
    piVar6[*piVar6 + 1] = iVar2 + 1;
    piVar6 = piVar6 + 2;
    for (iVar3 = iVar2; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar6 = 0;
      piVar6 = piVar6 + 1;
    }
  }
  FUN_005d6bb0((DAT_006590ec + -1) * local_c);
  uVar1 = FUN_005d0e40(DAT_00659798);
  local_4 = uVar1;
  iVar2 = DAT_006590ec;
  for (iVar5 = DAT_006596bc; (iVar5 != 0 && (*(int *)(iVar5 + 0x30) != 0));
      iVar5 = *(int *)(iVar5 + 0x30)) {
    iVar3 = 1;
    if (1 < iVar2) {
      do {
        FUN_005d2670(iVar5,iVar3,uVar1,&local_10);
        iVar3 = iVar3 + 1;
        iVar2 = DAT_006590ec;
      } while (iVar3 < DAT_006590ec);
    }
  }
  iVar2 = 0;
  iVar5 = DAT_006596bc;
  if (local_10 != 0) {
    for (; (iVar5 != 0 && (*(int *)(iVar5 + 0x30) != 0)); iVar5 = *(int *)(iVar5 + 0x30)) {
      if (((*(uint *)(iVar5 + 0x50) & 0x100000) != 0) &&
         (iVar2 = *(int *)(iVar5 + 0x3c), iVar2 != 0)) {
        iVar3 = *(int *)(iVar2 + 4);
        iVar4 = 0;
        iVar2 = FUN_005d0e40(iVar2);
        if (0 < iVar2) {
          do {
            if (iVar3 == 1) {
              FUN_005d6630(iVar5,iVar4,local_4,&local_10);
            }
            iVar3 = *(int *)(*(int *)(iVar5 + 0x3c) + 8 + iVar4 * 4);
            iVar4 = iVar4 + 1;
          } while (iVar4 < iVar2);
        }
      }
    }
    iVar2 = local_8;
    if (local_10 != 0) {
      FUN_004238b0(s_qhull_internal_error__qh_matchne_00647e90,local_10);
      FUN_005d7180(DAT_0065969c);
      FUN_005dbda0(5,0,0);
      iVar2 = local_8;
    }
  }
  if (1 < DAT_00658f18) {
    if (DAT_00659798 != 0) {
      iVar5 = *(int *)(DAT_00659798 + 4);
      iVar4 = FUN_005d0e40(DAT_00659798);
      iVar3 = DAT_00659798;
      if (0 < iVar4) {
        do {
          if (iVar5 == 0) {
            iVar2 = iVar2 + 1;
          }
          iVar5 = *(int *)(iVar3 + 8);
          iVar4 = iVar4 + -1;
          iVar3 = iVar3 + 4;
        } while (iVar4 != 0);
      }
    }
    uVar1 = FUN_005d0e40(DAT_00659798);
    FUN_004238b0(s_qh_matchnewfacets___d_DM_New_fac_00647e40,local_c,iVar2,uVar1);
  }
  FUN_005d0910(&DAT_00659798);
  if ((DAT_00658f88 == 0) && (DAT_00658f40 == 0)) {
    if (DAT_00658efc != 0) {
      FUN_005d4530(DAT_006596bc);
      return;
    }
  }
  else {
    iVar5 = DAT_006596bc;
    if (3 < DAT_00658f18) {
      FUN_005dc110(DAT_006596bc,0,1);
      iVar5 = DAT_006596bc;
    }
    for (; (iVar5 != 0 && (*(int *)(iVar5 + 0x30) != 0)); iVar5 = *(int *)(iVar5 + 0x30)) {
      if (*(int *)(iVar5 + 0x18) != 0) {
        FUN_005d1980(iVar5,0,1);
      }
    }
  }
  return;
}


