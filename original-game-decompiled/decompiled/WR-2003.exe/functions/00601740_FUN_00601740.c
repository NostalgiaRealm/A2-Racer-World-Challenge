
/* ==== FUN_00601740 @ 00601740 ==== 
 * signature: undefined FUN_00601740(void)
 * body: 00601740-006018be
 */

void FUN_00601740(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int local_8;
  int local_4;
  
  if (3 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_mergecycle_vneighbors__update_006621c8);
  }
  local_4 = DAT_00667e38 + -1;
  *(int *)(param_2 + 0x48) = local_4;
  local_8 = FUN_005feb40(param_1);
  FUN_005dbc20(&local_8,*(undefined4 *)(*(int *)(param_1 + 0x34) + 4));
  if (local_8 != 0) {
    piVar6 = (int *)(local_8 + 4);
    iVar2 = *(int *)(local_8 + 4);
    while (iVar2 != 0) {
      piVar6 = piVar6 + 1;
      iVar3 = *(int *)(iVar2 + 0xc);
      piVar1 = (int *)(iVar2 + 0xc);
      *(uint *)(iVar2 + 0x14) = *(uint *)(iVar2 + 0x14) | 0x4000000;
      if (iVar3 != 0) {
        iVar4 = *(int *)(iVar3 + 4);
        piVar5 = (int *)(iVar3 + 8);
        while (iVar4 != 0) {
          if (*(int *)(iVar4 + 0x48) == local_4) {
            piVar5[-1] = 0;
          }
          iVar4 = *piVar5;
          piVar5 = piVar5 + 1;
        }
      }
      FUN_005dbe60(*piVar1);
      FUN_005dbc20(piVar1,param_2);
      if (*(int *)(*piVar1 + 8) == 0) {
        DAT_00668060 = DAT_00668060 + 1;
        if (1 < DAT_006675d0) {
          FUN_005592e1(DAT_00667d54,s_qh_mergecycle_vneighbors__delete_00662180,
                       *(uint *)(iVar2 + 0x14) & 0xffffff,*(undefined4 *)(param_1 + 0x4c),
                       *(undefined4 *)(param_2 + 0x4c));
        }
        FUN_005dc0d0(*(undefined4 *)(param_2 + 0x34),iVar2);
        *(uint *)(iVar2 + 0x14) = *(uint *)(iVar2 + 0x14) | 0x8000000;
        FUN_005dbc20(&DAT_00667e58,iVar2);
      }
      iVar2 = *piVar6;
    }
  }
  FUN_005dc8c0(&local_8);
  if (2 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_mergecycle_vneighbors__merged_0066213c,
                 *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_2 + 0x4c));
  }
  return;
}


