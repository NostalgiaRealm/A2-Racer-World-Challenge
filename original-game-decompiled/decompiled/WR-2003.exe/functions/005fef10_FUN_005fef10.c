
/* ==== FUN_005fef10 @ 005fef10 ==== 
 * signature: undefined FUN_005fef10(void)
 * body: 005fef10-005ff02d
 */

void FUN_005fef10(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (3 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_degen_redundant_facet__test_f_00661478,
                 *(undefined4 *)(param_1 + 0x4c));
  }
  iVar2 = *(int *)(param_1 + 0x3c);
  if (iVar2 != 0) {
    piVar4 = (int *)(iVar2 + 4);
    iVar2 = *(int *)(iVar2 + 4);
    while (iVar2 != 0) {
      piVar4 = piVar4 + 1;
      DAT_00667e3c = DAT_00667e3c + 1;
      if (*(int *)(iVar2 + 0x34) != 0) {
        piVar3 = (int *)(*(int *)(iVar2 + 0x34) + 4);
        iVar1 = *piVar3;
        while (iVar1 != 0) {
          piVar3 = piVar3 + 1;
          *(int *)(iVar1 + 0x10) = DAT_00667e3c;
          iVar1 = *piVar3;
        }
      }
      if (*(int *)(param_1 + 0x34) == 0) {
LAB_005feff6:
        FUN_005fea50(param_1,iVar2,7,0);
        if (DAT_006675d0 < 2) {
          return;
        }
        FUN_005592e1(DAT_00667d54,s_qh_degen_redundant_facet__f_d_is_00661408,
                     *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(iVar2 + 0x4c));
        return;
      }
      piVar3 = (int *)(*(int *)(param_1 + 0x34) + 4);
      iVar1 = *piVar3;
      if (iVar1 == 0) goto LAB_005feff6;
      do {
        piVar3 = piVar3 + 1;
        if (*(int *)(iVar1 + 0x10) != DAT_00667e3c) break;
        iVar1 = *piVar3;
      } while (iVar1 != 0);
      if (iVar1 == 0) goto LAB_005feff6;
      iVar2 = *piVar4;
    }
  }
  iVar2 = FUN_005dc790(*(undefined4 *)(param_1 + 0x3c));
  if ((iVar2 < DAT_006677a4) && (FUN_005fea50(param_1,param_1,6,0), 1 < DAT_006675d0)) {
    FUN_005592e1(DAT_00667d54,s_qh_degen_redundant_neighbors__f__00661444,
                 *(undefined4 *)(param_1 + 0x4c));
  }
  return;
}


