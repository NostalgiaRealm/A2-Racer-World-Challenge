
/* ==== FUN_005f4520 @ 005f4520 ==== 
 * signature: undefined FUN_005f4520(void)
 * body: 005f4520-005f46d8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005f4520(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 local_8;
  undefined4 local_4;
  
  DAT_00659780 = DAT_00659780 + 1;
  local_8 = 0;
  local_4 = 0x40140000;
  if (3 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_maydropneighbor__test_f_d_for_006535f4,
                 *(undefined4 *)(param_1 + 0x4c));
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    piVar3 = (int *)(*(int *)(param_1 + 0x38) + 4);
    iVar2 = *piVar3;
    while (iVar2 != 0) {
      *(int *)(*(int *)(iVar2 + 4) + 0x48) = DAT_00659780;
      piVar3 = piVar3 + 1;
      *(int *)(*(int *)(iVar2 + 8) + 0x48) = DAT_00659780;
      iVar2 = *piVar3;
    }
  }
  iVar2 = *(int *)(param_1 + 0x3c);
  if (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 4);
    piVar3 = (int *)(iVar2 + 4);
    while (iVar1 != 0) {
      piVar4 = piVar3 + 1;
      if (*(int *)(iVar1 + 0x48) != DAT_00659780) {
        if (DAT_00658f18 != 0) {
          FUN_00553791(DAT_0065969c,s_qh_maydropneighbor__facets_f_d_a_006535a8,
                       *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(iVar1 + 0x4c),DAT_00659710);
        }
        _DAT_00659a98 = _DAT_00659a98 + 1;
        FUN_005d05e0(*(undefined4 *)(param_1 + 0x3c),iVar1);
        FUN_005d05e0(*(undefined4 *)(iVar1 + 0x3c),param_1);
        iVar2 = FUN_005d0e40(*(undefined4 *)(iVar1 + 0x3c));
        piVar4 = piVar3;
        if (iVar2 < DAT_006590ec) {
          DAT_00659a90 = DAT_00659a90 + 1;
          FUN_005f2a80(iVar1,iVar1,6,&local_8);
          if (1 < DAT_00658f18) {
            FUN_00553791(DAT_0065969c,s_qh_maydropneighbors__f_d_is_dege_0065357c,
                         *(undefined4 *)(iVar1 + 0x4c));
          }
        }
      }
      piVar3 = piVar4;
      iVar1 = *piVar4;
    }
  }
  iVar2 = FUN_005d0e40(*(undefined4 *)(param_1 + 0x3c));
  if (iVar2 < DAT_006590ec) {
    DAT_00659a90 = DAT_00659a90 + 1;
    FUN_005f2a80(param_1,param_1,6,&local_8);
    if (1 < DAT_00658f18) {
      FUN_00553791(DAT_0065969c,s_qh_maydropneighbors__f_d_is_dege_0065357c,
                   *(undefined4 *)(param_1 + 0x4c));
    }
  }
  return;
}


