
/* ==== FUN_005f19c0 @ 005f19c0 ==== 
 * signature: undefined FUN_005f19c0(void)
 * body: 005f19c0-005f1aef
 */

void FUN_005f19c0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int local_14;
  
  if (param_1 != 0) {
    if (param_2 == 0) {
      FUN_00553791(param_1,s_NULLvertex_00652a84);
      return;
    }
    uVar3 = FUN_005d2ec0(*(undefined4 *)(param_2 + 8),*(uint *)(param_2 + 0x14) & 0xffffff);
    FUN_00553791(param_1,s___p_d__v_d___00652a74,uVar3);
    puVar4 = *(undefined4 **)(param_2 + 8);
    if ((puVar4 != (undefined4 *)0x0) && (DAT_006590ec != 0)) {
      local_14 = DAT_006590ec;
      do {
        puVar1 = puVar4 + 1;
        uVar3 = *puVar4;
        puVar4 = puVar4 + 2;
        FUN_00553791(param_1,s__5_2g_00652a6c,uVar3,*puVar1);
        local_14 = local_14 + -1;
      } while (local_14 != 0);
    }
    if ((*(uint *)(param_2 + 0x14) & 0x8000000) != 0) {
      FUN_00553791(param_1,s_deleted_00652a60);
    }
    if ((*(uint *)(param_2 + 0x14) & 0x4000000) != 0) {
      FUN_00553791(param_1,s_ridgedeleted_00652a50);
    }
    FUN_00553791(param_1,&DAT_0062da7c);
    if (*(int *)(param_2 + 0xc) != 0) {
      FUN_00553791(param_1,s_neighbors__00652a40);
      iVar2 = *(int *)(param_2 + 0xc);
      if (iVar2 != 0) {
        piVar5 = (int *)(iVar2 + 4);
        iVar2 = *(int *)(iVar2 + 4);
        while (iVar2 != 0) {
          piVar5 = piVar5 + 1;
          FUN_00553791(param_1,&DAT_00651380,*(undefined4 *)(iVar2 + 0x4c));
          iVar2 = *piVar5;
        }
      }
      FUN_00553791(param_1,&DAT_0062da7c);
    }
  }
  return;
}


