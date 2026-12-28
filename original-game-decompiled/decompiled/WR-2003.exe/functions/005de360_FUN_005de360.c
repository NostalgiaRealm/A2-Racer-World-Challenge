
/* ==== FUN_005de360 @ 005de360 ==== 
 * signature: undefined FUN_005de360(void)
 * body: 005de360-005de5c5
 */

void FUN_005de360(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  int local_4;
  
  iVar2 = DAT_006677a4;
  iVar4 = 0;
  local_10 = 0;
  local_14 = 0;
  local_4 = 0;
  iVar7 = DAT_00667d74;
  if (0 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_matchnewfacets__match_neighbo_00656548);
    iVar7 = DAT_00667d74;
  }
  for (; (iVar7 != 0 && (*(int *)(iVar7 + 0x30) != 0)); iVar7 = *(int *)(iVar7 + 0x30)) {
    piVar8 = *(int **)(iVar7 + 0x3c);
    local_10 = local_10 + 1;
    piVar8[*piVar8 + 1] = iVar2 + 1;
    piVar8 = piVar8 + 2;
    for (iVar3 = iVar2; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar8 = 0;
      piVar8 = piVar8 + 1;
    }
  }
  FUN_005e2570((DAT_006677a4 + -1) * local_10);
  uVar1 = FUN_005dc790(DAT_00667e50);
  local_c = uVar1;
  iVar2 = DAT_006677a4;
  for (iVar7 = DAT_00667d74; (iVar7 != 0 && (*(int *)(iVar7 + 0x30) != 0));
      iVar7 = *(int *)(iVar7 + 0x30)) {
    iVar3 = 1;
    if (1 < iVar2) {
      do {
        FUN_005ddff0(iVar7,iVar3,uVar1,&local_14);
        iVar3 = iVar3 + 1;
        iVar2 = DAT_006677a4;
      } while (iVar3 < DAT_006677a4);
    }
  }
  iVar7 = DAT_00667d74;
  if (local_14 != 0) {
    for (; (iVar7 != 0 && (*(int *)(iVar7 + 0x30) != 0)); iVar7 = *(int *)(iVar7 + 0x30)) {
      if (((*(uint *)(iVar7 + 0x50) & 0x100000) != 0) &&
         (iVar2 = *(int *)(iVar7 + 0x3c), iVar2 != 0)) {
        iVar3 = *(int *)(iVar2 + 4);
        iVar6 = 0;
        iVar2 = FUN_005dc790(iVar2);
        local_8 = iVar2;
        if (0 < iVar2) {
          iVar5 = 4;
          do {
            if (iVar3 == 1) {
              FUN_005e1fc0(iVar7,iVar6,local_c,&local_14);
              iVar2 = local_8;
            }
            iVar3 = *(int *)(*(int *)(iVar7 + 0x3c) + 4 + iVar5);
            iVar6 = iVar6 + 1;
            iVar5 = iVar5 + 4;
            iVar4 = local_4;
          } while (iVar6 < iVar2);
        }
      }
    }
    if (local_14 != 0) {
      FUN_00424060(s_qhull_internal_error__qh_matchne_006564fc,local_14);
      FUN_005e2b40(DAT_00667d54);
      FUN_005e77f0(5,0,0);
    }
  }
  if (1 < DAT_006675d0) {
    if (DAT_00667e50 != 0) {
      iVar7 = *(int *)(DAT_00667e50 + 4);
      iVar3 = FUN_005dc790(DAT_00667e50);
      iVar2 = DAT_00667e50;
      if (0 < iVar3) {
        do {
          if (iVar7 == 0) {
            iVar4 = iVar4 + 1;
          }
          iVar7 = *(int *)(iVar2 + 8);
          iVar3 = iVar3 + -1;
          iVar2 = iVar2 + 4;
        } while (iVar3 != 0);
      }
    }
    uVar1 = FUN_005dc790(DAT_00667e50);
    FUN_00424060(s_qh_matchnewfacets___d_DM_New_fac_006564b0,local_10,iVar4,uVar1);
  }
  FUN_005dc270(&DAT_00667e50);
  if ((DAT_00667640 == 0) && (DAT_006675f8 == 0)) {
    if (DAT_006675b4 != 0) {
      FUN_005dff10(DAT_00667d74);
      return;
    }
  }
  else {
    iVar7 = DAT_00667d74;
    if (3 < DAT_006675d0) {
      FUN_005e7b60(DAT_00667d74,0,1);
      iVar7 = DAT_00667d74;
    }
    for (; (iVar7 != 0 && (*(int *)(iVar7 + 0x30) != 0)); iVar7 = *(int *)(iVar7 + 0x30)) {
      if (*(int *)(iVar7 + 0x18) != 0) {
        FUN_005dd2e0(iVar7,0,1);
      }
    }
  }
  return;
}


