
/* ==== FUN_005f5590 @ 005f5590 ==== 
 * signature: undefined FUN_005f5590(void)
 * body: 005f5590-005f5655
 */

int FUN_005f5590(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_4;
  
  if (DAT_006675d0 != 0) {
    FUN_005592e1(DAT_00667d54,s_qh_sethalfspace_all__compute_dua_0065e9a8);
  }
  param_1 = param_1 + -1;
  iVar2 = FUN_00423d90(param_1 * param_2 * 8);
  if (iVar2 == 0) {
    FUN_005592e1(DAT_00667d54,s_qhull_error__insufficient_memory_0065e964,param_2);
    FUN_005e77f0(4,0,0);
  }
  iVar4 = 0;
  local_4 = iVar2;
  if (0 < param_2) {
    do {
      iVar1 = param_3 + param_1 * 8;
      iVar3 = FUN_005f52f0(param_1,local_4,&local_4,param_3,iVar1,param_4);
      if (iVar3 == 0) {
        FUN_00424060(s_The_halfspace_was_at_index__d_0065e944,iVar4);
        FUN_005e77f0(1,0,0);
      }
      iVar4 = iVar4 + 1;
      param_3 = iVar1 + 8;
    } while (iVar4 < param_2);
    return iVar2;
  }
  return iVar2;
}


