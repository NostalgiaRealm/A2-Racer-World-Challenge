
/* ==== FUN_005f51e0 @ 005f51e0 ==== 
 * signature: undefined FUN_005f51e0(void)
 * body: 005f51e0-005f5427
 */

void FUN_005f51e0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int local_c;
  int local_8;
  
  iVar5 = DAT_00659780 + 1;
  iVar2 = *(int *)(param_1 + 0x20);
  local_8 = 0;
  local_c = 0;
  DAT_00659780 = iVar5;
  for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x20)) {
    if ((*(int *)(iVar2 + 0x48) == iVar5) || ((*(uint *)(iVar2 + 0x50) & 0x400) != 0)) {
      FUN_005d5630(param_1);
    }
    *(int *)(iVar2 + 0x48) = iVar5;
    if (iVar2 == param_1) break;
  }
  DAT_00659780 = DAT_00659780 + 1;
  *(int *)(param_2 + 0x48) = DAT_00659780;
  if (3 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_mergecycle_neighbors__delete_s_00653b28);
  }
  if (*(int *)(param_2 + 0x3c) != 0) {
    piVar3 = (int *)(*(int *)(param_2 + 0x3c) + 4);
    iVar2 = *piVar3;
    if (iVar2 != 0) {
      local_8 = 0;
      do {
        if (*(int *)(iVar2 + 0x48) == iVar5) {
          *piVar3 = 0;
          local_8 = local_8 + 1;
        }
        else {
          *(int *)(iVar2 + 0x48) = DAT_00659780;
        }
        iVar2 = piVar3[1];
        piVar3 = piVar3 + 1;
      } while (iVar2 != 0);
    }
  }
  FUN_005d0510(*(undefined4 *)(param_2 + 0x3c));
  if (3 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_mergecycle_neighbors__update_n_00653af8);
  }
  for (iVar2 = *(int *)(param_1 + 0x20); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x20)) {
    iVar1 = *(int *)(iVar2 + 0x3c);
    if (iVar1 != 0) {
      piVar3 = (int *)(iVar1 + 4);
      iVar1 = *(int *)(iVar1 + 4);
      while (iVar1 != 0) {
        piVar3 = piVar3 + 1;
        if (*(int *)(iVar1 + 0x48) != iVar5) {
          if ((*(uint *)(iVar1 + 0x50) & 0x1000) == 0) {
            FUN_005d05e0(*(undefined4 *)(iVar1 + 0x3c),iVar2);
            if (*(int *)(iVar1 + 0x48) != DAT_00659780) {
              FUN_005d02c0(iVar1 + 0x3c,param_2);
              FUN_005d02c0(param_2 + 0x3c,iVar1);
              *(int *)(iVar1 + 0x48) = DAT_00659780;
              local_c = local_c + 1;
            }
          }
          else if (*(int *)(iVar1 + 0x48) == DAT_00659780) {
            FUN_005f4250(iVar1);
            FUN_005d05e0(*(undefined4 *)(iVar1 + 0x3c),iVar2);
          }
          else {
            FUN_005d02c0(param_2 + 0x3c);
            FUN_005d0dd0(*(undefined4 *)(iVar1 + 0x3c),iVar2,param_2);
            *(int *)(iVar1 + 0x48) = DAT_00659780;
            iVar1 = *(int *)(iVar1 + 0x38);
            local_c = local_c + 1;
            if (iVar1 != 0) {
              piVar4 = (int *)(iVar1 + 4);
              iVar1 = *(int *)(iVar1 + 4);
              while (iVar1 != 0) {
                piVar4 = piVar4 + 1;
                if (*(int *)(iVar1 + 4) == iVar2) {
                  *(int *)(iVar1 + 4) = param_2;
                  break;
                }
                if (*(int *)(iVar1 + 8) == iVar2) {
                  *(int *)(iVar1 + 8) = param_2;
                  break;
                }
                iVar1 = *piVar4;
              }
            }
          }
        }
        iVar1 = *piVar3;
      }
    }
    if (iVar2 == param_1) break;
  }
  if (1 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_mergecycle_neighbors__deleted_00653abc,local_8,local_c);
  }
  return;
}


