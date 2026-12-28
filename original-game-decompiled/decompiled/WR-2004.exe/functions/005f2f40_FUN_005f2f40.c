
/* ==== FUN_005f2f40 @ 005f2f40 ==== 
 * signature: undefined FUN_005f2f40(void)
 * body: 005f2f40-005f3061
 */

void FUN_005f2f40(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (3 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_degen_redundant_facet__test_f_00652f58,
                 *(undefined4 *)(param_1 + 0x4c));
  }
  iVar2 = *(int *)(param_1 + 0x3c);
  if (iVar2 != 0) {
    piVar4 = (int *)(iVar2 + 4);
    iVar2 = *(int *)(iVar2 + 4);
    while (iVar2 != 0) {
      piVar4 = piVar4 + 1;
      DAT_00659784 = DAT_00659784 + 1;
      if (*(int *)(iVar2 + 0x34) != 0) {
        piVar3 = (int *)(*(int *)(iVar2 + 0x34) + 4);
        iVar1 = *piVar3;
        while (iVar1 != 0) {
          piVar3 = piVar3 + 1;
          *(int *)(iVar1 + 0x10) = DAT_00659784;
          iVar1 = *piVar3;
        }
      }
      if (*(int *)(param_1 + 0x34) == 0) {
LAB_005f2fd4:
        FUN_005f2a80(param_1,iVar2,7,0);
        if (DAT_00658f18 < 2) {
          return;
        }
        FUN_00553791(DAT_0065969c,s_qh_degen_redundant_facet__f_d_is_00652f1c,
                     *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(iVar2 + 0x4c));
        return;
      }
      piVar3 = (int *)(*(int *)(param_1 + 0x34) + 4);
      iVar1 = *piVar3;
      while( true ) {
        if (iVar1 == 0) goto LAB_005f2fd4;
        piVar3 = piVar3 + 1;
        if (*(int *)(iVar1 + 0x10) != DAT_00659784) break;
        iVar1 = *piVar3;
      }
      iVar2 = *piVar4;
    }
  }
  iVar2 = FUN_005d0e40(*(undefined4 *)(param_1 + 0x3c));
  if ((iVar2 < DAT_006590ec) && (FUN_005f2a80(param_1,param_1,6,0), 1 < DAT_00658f18)) {
    FUN_00553791(DAT_0065969c,s_qh_degen_redundant_neighbors__f__00652ee8,
                 *(undefined4 *)(param_1 + 0x4c));
  }
  return;
}


