
/* ==== FUN_005dbfd0 @ 005dbfd0 ==== 
 * signature: undefined FUN_005dbfd0(void)
 * body: 005dbfd0-005dc03b
 */

int FUN_005dbfd0(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = param_1 + *param_1 + 1;
  iVar2 = *piVar1;
  *piVar1 = iVar2 + -1;
  if (iVar2 == 0) {
    *piVar1 = *param_1;
  }
  if ((param_2 < 0) || (*piVar1 <= param_2)) {
    FUN_00424060(s_qhull_internal_error__qh_setaddn_00655a90,param_2);
    FUN_005dc6a0(DAT_00667eec,&DAT_006633a4,param_1);
    FUN_005e77f0(5,0,0);
  }
  iVar2 = *piVar1;
  iVar3 = param_1[param_2 + 1];
  param_1[param_2 + 1] = param_1[iVar2];
  param_1[iVar2] = 0;
  return iVar3;
}


