
/* ==== FUN_005e08c0 @ 005e08c0 ==== 
 * signature: undefined FUN_005e08c0(void)
 * body: 005e08c0-005e0b8d
 */

int FUN_005e08c0(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  double local_10;
  
  iVar6 = 0;
  local_24 = 0;
  local_20 = 0xffffffff;
  uStack_1c = 0x7fefffff;
  iVar4 = param_1;
  while ((iVar4 != 0 && (iVar3 = *(int *)(iVar4 + 0x30), iVar3 != 0))) {
    puVar1 = (uint *)(iVar4 + 0x50);
    iVar4 = iVar3;
    if ((*puVar1 & 0x40000) != 0) {
      iVar6 = iVar6 + 1;
    }
  }
  if ((0 < DAT_006675c4) && (iVar4 = param_1, iVar3 = DAT_006675c8, DAT_00667600 == 0)) {
    for (; (iVar4 != 0 && (*(int *)(iVar4 + 0x30) != 0)); iVar4 = *(int *)(iVar4 + 0x30)) {
      if (*(int *)(iVar4 + 0x34) != 0) {
        piVar5 = (int *)(*(int *)(iVar4 + 0x34) + 4);
        iVar2 = *piVar5;
        while (iVar2 != 0) {
          piVar5 = piVar5 + 1;
          if (*(int *)(iVar2 + 8) == iVar3) {
            if (iVar2 != 0) goto LAB_005e0960;
            break;
          }
          iVar2 = *piVar5;
        }
      }
      *(uint *)(iVar4 + 0x50) = *(uint *)(iVar4 + 0x50) & 0xfffbffff;
      iVar6 = iVar6 + -1;
      iVar3 = DAT_006675c8;
LAB_005e0960:
    }
  }
  if ((DAT_006675b8 != 0) && (iVar4 = param_1, iVar6 != 0)) {
    for (; (iVar4 != 0 && (*(int *)(iVar4 + 0x30) != 0)); iVar4 = *(int *)(iVar4 + 0x30)) {
      if (((*(uint *)(iVar4 + 0x50) & 0x40000) != 0) && (*(int *)(iVar4 + 0x18) != 0)) {
        DAT_006680c0 = DAT_006680c0 + 1;
        FUN_005efe50(DAT_006675bc,iVar4,&local_10);
        if (0 < DAT_006675b8 != 0.0 < local_10) {
          *(uint *)(iVar4 + 0x50) = *(uint *)(iVar4 + 0x50) & 0xfffbffff;
          iVar6 = iVar6 + -1;
        }
      }
    }
  }
  if ((DAT_006675c0 == 0) ||
     (((iVar4 = DAT_00667dcc, iVar6 == 0 && (param_2 == 0)) && (DAT_00667dcc == 0))))
  goto LAB_005e0b3f;
  for (; (param_1 != 0 && (*(int *)(param_1 + 0x30) != 0)); param_1 = *(int *)(param_1 + 0x30)) {
    if (((*(uint *)(param_1 + 0x50) & 0x40000) != 0) &&
       ((*(int *)(param_1 + 0x18) != 0 &&
        (iVar3 = FUN_005f3620(*(int *)(param_1 + 0x18),&local_18), iVar4 = DAT_00667dcc, iVar3 == 0)
        ))) {
      *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) & 0xfffbffff;
      iVar6 = iVar6 + -1;
      iVar4 = DAT_00667dcc;
      if ((double)CONCAT44(uStack_14,local_18) < (double)CONCAT44(uStack_1c,local_20)) {
        local_20 = local_18;
        uStack_1c = uStack_14;
        local_24 = param_1;
      }
    }
  }
  if (iVar6 != 0) {
    if (iVar4 != 0) {
      *(uint *)(iVar4 + 0x50) = *(uint *)(iVar4 + 0x50) & 0xfffbffff;
      DAT_00667dcc = 0;
    }
    goto LAB_005e0b3f;
  }
  if (param_2 == 0) {
    iVar3 = 0;
    if (iVar4 != 0) goto LAB_005e0a95;
  }
  else {
    if (iVar4 == 0) goto LAB_005e0b3f;
LAB_005e0a95:
    if ((*(uint *)(iVar4 + 0x50) & 0x400) == 0) {
      FUN_005f3620(*(undefined4 *)(iVar4 + 0x18),&local_18);
      iVar3 = DAT_00667dcc;
      if ((double)CONCAT44(uStack_14,local_18) < (double)CONCAT44(uStack_1c,local_20)) {
        local_24 = DAT_00667dcc;
      }
    }
    else {
      DAT_00667dcc = 0;
      iVar3 = 0;
    }
  }
  if ((local_24 != 0) && (local_24 != iVar3)) {
    if (iVar3 != 0) {
      *(uint *)(iVar3 + 0x50) = *(uint *)(iVar3 + 0x50) & 0xfffbffff;
    }
    DAT_00667dcc = local_24;
    *(uint *)(local_24 + 0x50) = *(uint *)(local_24 + 0x50) | 0x40000;
    if (1 < DAT_006675d0) {
      FUN_005592e1(DAT_00667d54,s_qh_findgood__f_d_is_closest___2__0065782c,
                   *(undefined4 *)(local_24 + 0x4c),local_20,uStack_1c);
    }
    return 1;
  }
LAB_005e0b3f:
  DAT_006681b8 = DAT_006681b8 + iVar6;
  if (1 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_findgood__found__d_good_facet_006577f4,iVar6,param_2);
  }
  if (((iVar6 != 0) || (DAT_006675c4 < 1)) || (DAT_00667600 != 0)) {
    param_2 = iVar6;
  }
  return param_2;
}


