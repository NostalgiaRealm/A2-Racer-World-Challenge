
/* ==== FUN_005e27b0 @ 005e27b0 ==== 
 * signature: undefined FUN_005e27b0(void)
 * body: 005e27b0-005e2817
 */

void FUN_005e27b0(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (param_1[iVar2 + 1] != 0) {
    iVar2 = param_1[iVar2 + 1] + -1;
  }
  iVar1 = FUN_005de850(param_2);
  if (-1 < iVar1) {
    if (iVar1 < iVar2) {
      param_1[iVar1 + 1] = param_3;
      return;
    }
    FUN_00424060(s_qhull_internal_errror__point_add_006567d8,iVar1,iVar2);
    FUN_005e77f0(5,0,0);
    return;
  }
  FUN_00424060(s_qhull_internal_warning__point_ad_0065681c,param_2,iVar1);
  return;
}


