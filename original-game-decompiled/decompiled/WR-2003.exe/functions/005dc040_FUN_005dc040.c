
/* ==== FUN_005dc040 @ 005dc040 ==== 
 * signature: undefined FUN_005dc040(void)
 * body: 005dc040-005dc0cb
 */

int FUN_005dc040(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  iVar1 = *param_1;
  if ((param_2 < 0) ||
     (((param_1[iVar1 + 1] != 0 && (param_1[iVar1 + 1] + -1 <= param_2)) || (iVar1 <= param_2)))) {
    FUN_00424060(s_qhull_internal_error__qh_setaddn_00655a90,param_2);
    FUN_005dc6a0(DAT_00667eec,&DAT_006633a4,param_1);
    FUN_005e77f0(5,0,0);
  }
  iVar2 = param_1[param_2 + 2];
  iVar3 = param_1[param_2 + 1];
  piVar5 = param_1 + param_2 + 2;
  param_1[param_2 + 1] = iVar2;
  piVar4 = piVar5;
  while (iVar2 != 0) {
    piVar4 = piVar4 + 1;
    iVar2 = *piVar4;
    *piVar5 = iVar2;
    piVar5 = piVar5 + 1;
  }
  iVar2 = param_1[iVar1 + 1];
  param_1[iVar1 + 1] = iVar2 + -1;
  if (iVar2 == 0) {
    param_1[iVar1 + 1] = *param_1;
  }
  return iVar3;
}


