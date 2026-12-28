
/* ==== FUN_006011f0 @ 006011f0 ==== 
 * signature: undefined FUN_006011f0(void)
 * body: 006011f0-00601431
 */

void FUN_006011f0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int local_c;
  int local_8;
  
  iVar6 = DAT_00667e38 + 1;
  iVar1 = *(int *)(param_1 + 0x20);
  local_8 = 0;
  local_c = 0;
  DAT_00667e38 = iVar6;
  for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x20)) {
    if ((*(int *)(iVar1 + 0x48) == iVar6) || ((*(uint *)(iVar1 + 0x50) & 0x400) != 0)) {
      FUN_005e0fd0(param_1);
    }
    *(int *)(iVar1 + 0x48) = iVar6;
    if (iVar1 == param_1) break;
  }
  DAT_00667e38 = DAT_00667e38 + 1;
  *(int *)(param_2 + 0x48) = DAT_00667e38;
  if (3 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_mergecycle_neighbors__delete_s_00662014);
  }
  iVar1 = *(int *)(param_2 + 0x3c);
  if (iVar1 != 0) {
    iVar4 = *(int *)(iVar1 + 4);
    piVar3 = (int *)(iVar1 + 8);
    if (iVar4 != 0) {
      local_8 = 0;
      do {
        if (*(int *)(iVar4 + 0x48) == iVar6) {
          piVar3[-1] = 0;
          local_8 = local_8 + 1;
        }
        else {
          *(int *)(iVar4 + 0x48) = DAT_00667e38;
        }
        iVar4 = *piVar3;
        piVar3 = piVar3 + 1;
      } while (iVar4 != 0);
    }
  }
  FUN_005dbe60(*(undefined4 *)(param_2 + 0x3c));
  if (3 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_mergecycle_neighbors__update_n_00661fe8);
  }
  for (iVar1 = *(int *)(param_1 + 0x20); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x20)) {
    iVar4 = *(int *)(iVar1 + 0x3c);
    if (iVar4 != 0) {
      iVar2 = *(int *)(iVar4 + 4);
      piVar3 = (int *)(iVar4 + 8);
      while (iVar2 != 0) {
        if (*(int *)(iVar2 + 0x48) != iVar6) {
          if ((*(uint *)(iVar2 + 0x50) & 0x1000) == 0) {
            FUN_005dbf30(*(undefined4 *)(iVar2 + 0x3c),iVar1);
            if (*(int *)(iVar2 + 0x48) != DAT_00667e38) {
              FUN_005dbc20(iVar2 + 0x3c,param_2);
              FUN_005dbc20(param_2 + 0x3c,iVar2);
              *(int *)(iVar2 + 0x48) = DAT_00667e38;
              local_c = local_c + 1;
            }
          }
          else if (*(int *)(iVar2 + 0x48) == DAT_00667e38) {
            FUN_00600240(iVar2);
            FUN_005dbf30(*(undefined4 *)(iVar2 + 0x3c),iVar1);
          }
          else {
            FUN_005dbc20(param_2 + 0x3c);
            FUN_005dc730(*(undefined4 *)(iVar2 + 0x3c),iVar1,param_2);
            *(int *)(iVar2 + 0x48) = DAT_00667e38;
            iVar4 = *(int *)(iVar2 + 0x38);
            local_c = local_c + 1;
            if (iVar4 != 0) {
              piVar5 = (int *)(iVar4 + 4);
              iVar4 = *(int *)(iVar4 + 4);
              while (iVar4 != 0) {
                piVar5 = piVar5 + 1;
                if (*(int *)(iVar4 + 4) == iVar1) {
                  *(int *)(iVar4 + 4) = param_2;
                  break;
                }
                if (*(int *)(iVar4 + 8) == iVar1) {
                  *(int *)(iVar4 + 8) = param_2;
                  break;
                }
                iVar4 = *piVar5;
              }
            }
          }
        }
        iVar2 = *piVar3;
        piVar3 = piVar3 + 1;
      }
    }
    if (iVar1 == param_1) break;
  }
  if (1 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_mergecycle_neighbors__deleted_00661fac,local_8,local_c);
  }
  return;
}


