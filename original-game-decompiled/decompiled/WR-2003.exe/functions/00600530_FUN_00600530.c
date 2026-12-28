
/* ==== FUN_00600530 @ 00600530 ==== 
 * signature: undefined FUN_00600530(void)
 * body: 00600530-006006df
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00600530(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 local_8;
  undefined4 local_4;
  
  DAT_00667e38 = DAT_00667e38 + 1;
  local_8 = 0;
  local_4 = 0x40140000;
  if (3 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_maydropneighbor__test_f_d_for_00661af8,
                 *(undefined4 *)(param_1 + 0x4c));
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    piVar3 = (int *)(*(int *)(param_1 + 0x38) + 4);
    iVar2 = *piVar3;
    while (iVar2 != 0) {
      piVar3 = piVar3 + 1;
      *(int *)(*(int *)(iVar2 + 4) + 0x48) = DAT_00667e38;
      *(int *)(*(int *)(iVar2 + 8) + 0x48) = DAT_00667e38;
      iVar2 = *piVar3;
    }
  }
  iVar2 = *(int *)(param_1 + 0x3c);
  if (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 4);
    piVar3 = (int *)(iVar2 + 4);
    while (iVar1 != 0) {
      piVar4 = piVar3 + 1;
      if (*(int *)(iVar1 + 0x48) != DAT_00667e38) {
        if (DAT_006675d0 != 0) {
          FUN_005592e1(DAT_00667d54,s_qh_maydropneighbor__facets_f_d_a_00661aac,
                       *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(iVar1 + 0x4c),DAT_00667dc8);
        }
        _DAT_00668150 = _DAT_00668150 + 1;
        FUN_005dbf30(*(undefined4 *)(param_1 + 0x3c),iVar1);
        FUN_005dbf30(*(undefined4 *)(iVar1 + 0x3c),param_1);
        iVar2 = FUN_005dc790(*(undefined4 *)(iVar1 + 0x3c));
        piVar4 = piVar3;
        if (iVar2 < DAT_006677a4) {
          DAT_00668148 = DAT_00668148 + 1;
          FUN_005fea50(iVar1,iVar1,6,&local_8);
          if (1 < DAT_006675d0) {
            FUN_005592e1(DAT_00667d54,s_qh_maydropneighbors__f_d_is_dege_00661a80,
                         *(undefined4 *)(iVar1 + 0x4c));
          }
        }
      }
      piVar3 = piVar4;
      iVar1 = *piVar4;
    }
  }
  iVar2 = FUN_005dc790(*(undefined4 *)(param_1 + 0x3c));
  if (iVar2 < DAT_006677a4) {
    DAT_00668148 = DAT_00668148 + 1;
    FUN_005fea50(param_1,param_1,6,&local_8);
    if (1 < DAT_006675d0) {
      FUN_005592e1(DAT_00667d54,s_qh_maydropneighbors__f_d_is_dege_00661a80,
                   *(undefined4 *)(param_1 + 0x4c));
    }
  }
  return;
}


