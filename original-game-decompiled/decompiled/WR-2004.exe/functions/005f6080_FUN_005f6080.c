
/* ==== FUN_005f6080 @ 005f6080 ==== 
 * signature: undefined FUN_005f6080(void)
 * body: 005f6080-005f6149
 */

void FUN_005f6080(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  
  if (3 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_mergeridges__merge_ridges_of_f_00654058,
                 *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_2 + 0x4c));
  }
  iVar2 = *(int *)(param_2 + 0x38);
  if (iVar2 != 0) {
    piVar6 = *(int **)(iVar2 + 4);
    puVar3 = (undefined4 *)(iVar2 + 4);
    while (piVar6 != (int *)0x0) {
      if ((piVar6[1] == param_1) || (puVar5 = puVar3 + 1, piVar6[2] == param_1)) {
        if (*piVar6 != 0) {
          piVar4 = (int *)(*piVar6 + 4);
          iVar2 = *piVar4;
          while (iVar2 != 0) {
            *(uint *)(iVar2 + 0x14) = *(uint *)(iVar2 + 0x14) | 0x4000000;
            piVar1 = piVar4 + 1;
            piVar4 = piVar4 + 1;
            iVar2 = *piVar1;
          }
        }
        FUN_005d4d30(piVar6);
        puVar5 = puVar3;
      }
      puVar3 = puVar5;
      piVar6 = (int *)*puVar5;
    }
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    piVar6 = (int *)(*(int *)(param_1 + 0x38) + 4);
    iVar2 = *piVar6;
    while (iVar2 != 0) {
      piVar6 = piVar6 + 1;
      if (*(int *)(iVar2 + 4) == param_1) {
        *(int *)(iVar2 + 4) = param_2;
      }
      else {
        *(int *)(iVar2 + 8) = param_2;
      }
      FUN_005d02c0(param_2 + 0x38,iVar2);
      iVar2 = *piVar6;
    }
  }
  return;
}


