
/* ==== FUN_006020b0 @ 006020b0 ==== 
 * signature: undefined FUN_006020b0(void)
 * body: 006020b0-00602175
 */

void FUN_006020b0(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  if (3 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_mergeridges__merge_ridges_of_f_00662530,
                 *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_2 + 0x4c));
  }
  iVar1 = *(int *)(param_2 + 0x38);
  if (iVar1 != 0) {
    piVar5 = *(int **)(iVar1 + 4);
    puVar2 = (undefined4 *)(iVar1 + 4);
    while (piVar5 != (int *)0x0) {
      if ((piVar5[1] == param_1) || (puVar4 = puVar2 + 1, piVar5[2] == param_1)) {
        if (*piVar5 != 0) {
          piVar3 = (int *)(*piVar5 + 4);
          iVar1 = *piVar3;
          while (iVar1 != 0) {
            piVar3 = piVar3 + 1;
            *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) | 0x4000000;
            iVar1 = *piVar3;
          }
        }
        FUN_005e06e0(piVar5);
        puVar4 = puVar2;
      }
      puVar2 = puVar4;
      piVar5 = (int *)*puVar4;
    }
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    piVar5 = (int *)(*(int *)(param_1 + 0x38) + 4);
    iVar1 = *piVar5;
    while (iVar1 != 0) {
      piVar5 = piVar5 + 1;
      if (*(int *)(iVar1 + 4) == param_1) {
        *(int *)(iVar1 + 4) = param_2;
      }
      else {
        *(int *)(iVar1 + 8) = param_2;
      }
      FUN_005dbc20(param_2 + 0x38,iVar1);
      iVar1 = *piVar5;
    }
  }
  return;
}


