
/* ==== FUN_005d6df0 @ 005d6df0 ==== 
 * signature: undefined FUN_005d6df0(void)
 * body: 005d6df0-005d6e68
 */

void FUN_005d6df0(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (param_1[iVar2 + 1] != 0) {
    iVar2 = param_1[iVar2 + 1] + -1;
  }
  iVar1 = FUN_005d2ec0(param_2);
  if (-1 < iVar1) {
    if (iVar1 < iVar2) {
      param_1[iVar1 + 1] = param_3;
      return;
    }
    FUN_004238b0(s_qhull_internal_errror__point_add_00648178,iVar1,iVar2);
    FUN_005dbda0();
    return;
  }
  FUN_004238b0(s_qhull_internal_warning__point_ad_006481bc,param_2,iVar1);
  return;
}


