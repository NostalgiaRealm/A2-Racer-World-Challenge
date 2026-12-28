
/* ==== FUN_005f5710 @ 005f5710 ==== 
 * signature: undefined FUN_005f5710(void)
 * body: 005f5710-005f5887
 */

void FUN_005f5710(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int local_8;
  int local_4;
  
  if (3 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_mergecycle_vneighbors__update_00653ce0);
  }
  local_4 = DAT_00659780 + -1;
  *(int *)(param_2 + 0x48) = local_4;
  local_8 = FUN_005f2b70(param_1);
  FUN_005d02c0(&local_8,*(undefined4 *)(*(int *)(param_1 + 0x34) + 4));
  if (local_8 != 0) {
    piVar5 = (int *)(local_8 + 4);
    iVar3 = *(int *)(local_8 + 4);
    while (iVar3 != 0) {
      piVar1 = (int *)(iVar3 + 0xc);
      piVar5 = piVar5 + 1;
      *(uint *)(iVar3 + 0x14) = *(uint *)(iVar3 + 0x14) | 0x4000000;
      if (*(int *)(iVar3 + 0xc) != 0) {
        piVar2 = (int *)(*(int *)(iVar3 + 0xc) + 4);
        iVar4 = *piVar2;
        while (iVar4 != 0) {
          if (*(int *)(iVar4 + 0x48) == local_4) {
            *piVar2 = 0;
          }
          iVar4 = piVar2[1];
          piVar2 = piVar2 + 1;
        }
      }
      FUN_005d0510(*piVar1);
      FUN_005d02c0(piVar1,param_2);
      if (*(int *)(*piVar1 + 8) == 0) {
        DAT_006599a8 = DAT_006599a8 + 1;
        if (1 < DAT_00658f18) {
          FUN_00553791(DAT_0065969c,s_qh_mergecycle_vneighbors__delete_00653c98,
                       *(uint *)(iVar3 + 0x14) & 0xffffff,*(undefined4 *)(param_1 + 0x4c),
                       *(undefined4 *)(param_2 + 0x4c));
        }
        FUN_005d0770(*(undefined4 *)(param_2 + 0x34),iVar3);
        *(uint *)(iVar3 + 0x14) = *(uint *)(iVar3 + 0x14) | 0x8000000;
        FUN_005d02c0(&DAT_006597a0,iVar3);
      }
      iVar3 = *piVar5;
    }
  }
  FUN_005d0f70(&local_8);
  if (2 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_mergecycle_vneighbors__merged_00653c50,
                 *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_2 + 0x4c));
  }
  return;
}


