
/* ==== FUN_005e0b90 @ 005e0b90 ==== 
 * signature: undefined FUN_005e0b90(void)
 * body: 005e0b90-005e0dd3
 */

void FUN_005e0b90(int param_1)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  iVar6 = 0;
  local_18 = 0xffffffff;
  uStack_14 = 0x7fefffff;
  if ((((DAT_006675c4 != 0) || (DAT_006675c0 != 0)) || (DAT_006675b8 != 0)) || (DAT_00667748 != 0))
  {
    iVar5 = param_1;
    if (DAT_00667630 == 0) {
      FUN_005e08c0(DAT_00667d68,0);
    }
    while ((iVar5 != 0 && (iVar2 = *(int *)(iVar5 + 0x30), iVar2 != 0))) {
      pbVar1 = (byte *)(iVar5 + 0x52);
      iVar5 = iVar2;
      if ((*pbVar1 & 4) != 0) {
        iVar6 = iVar6 + 1;
      }
    }
    iVar5 = DAT_006675c8;
    local_20 = iVar6;
    iVar2 = param_1;
    if ((DAT_006675c4 < 0) || ((0 < DAT_006675c4 && (DAT_00667600 != 0)))) {
      for (; (iVar2 != 0 && (*(int *)(iVar2 + 0x30) != 0)); iVar2 = *(int *)(iVar2 + 0x30)) {
        if ((*(uint *)(iVar2 + 0x50) & 0x40000) != 0) {
          iVar6 = *(int *)(iVar2 + 0x34);
          if (iVar6 != 0) {
            iVar7 = *(int *)(iVar6 + 4);
            piVar3 = (int *)(iVar6 + 8);
            while (iVar7 != 0) {
              if (*(int *)(iVar7 + 8) == iVar5) goto LAB_005e0c81;
              iVar7 = *piVar3;
              piVar3 = piVar3 + 1;
            }
          }
          iVar7 = 0;
LAB_005e0c81:
          iVar6 = local_20;
          if (0 < DAT_006675c4 != (iVar7 != 0)) {
            iVar6 = local_20 + -1;
            if (iVar6 == 0) {
              uVar4 = FUN_005de850(iVar5,*(undefined4 *)(iVar2 + 0x4c));
              FUN_00424060(s_qhull_warning__good_vertex_p_d_d_006578d4,uVar4);
              return;
            }
            *(uint *)(iVar2 + 0x50) = *(uint *)(iVar2 + 0x50) & 0xfffbffff;
            iVar5 = DAT_006675c8;
            local_20 = iVar6;
          }
        }
      }
    }
    local_1c = 0;
    iVar5 = iVar6;
    if (DAT_00667748 != 0) {
      for (; (param_1 != 0 && (iVar5 = local_20, *(int *)(param_1 + 0x30) != 0));
          param_1 = *(int *)(param_1 + 0x30)) {
        if (((*(uint *)(param_1 + 0x50) & 0x40000) != 0) &&
           (iVar5 = FUN_005f3620(*(undefined4 *)(param_1 + 0x18),&local_10), iVar5 == 0)) {
          *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) & 0xfffbffff;
          local_20 = local_20 + -1;
          if ((double)CONCAT44(uStack_c,local_10) < (double)CONCAT44(uStack_14,local_18)) {
            local_18 = local_10;
            uStack_14 = uStack_c;
            local_1c = param_1;
          }
        }
        iVar5 = local_20;
      }
      if ((iVar5 == 0) && (local_1c != 0)) {
        *(uint *)(local_1c + 0x50) = *(uint *)(local_1c + 0x50) | 0x40000;
        if (DAT_006675d0 == 0) {
          return;
        }
        FUN_005592e1(DAT_00667d54,s_qh_findgood_all__f_d_is_closest___0065789c,
                     *(undefined4 *)(local_1c + 0x4c),local_18,uStack_14);
        return;
      }
    }
    DAT_00667da8 = iVar5;
    if (DAT_006675d0 != 0) {
      FUN_005592e1(DAT_00667d54,s_qh_findgood_all___d_good_facets_r_00657860,iVar5,iVar6);
    }
  }
  return;
}


