
/* ==== FUN_005dc790 @ 005dc790 ==== 
 * signature: undefined FUN_005dc790(void)
 * body: 005dc790-005dc7e3
 */

int FUN_005dc790(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  iVar1 = *param_1;
  iVar2 = iVar1;
  if ((param_1[iVar1 + 1] != 0) && (iVar2 = param_1[iVar1 + 1] + -1, iVar1 < iVar2)) {
    FUN_00424060(s_qhull_internal_error__qh_setsize_00655be0,iVar2,iVar1);
    FUN_005dc6a0(DAT_00667eec,s_set__00655bd8,param_1);
    FUN_005e77f0(5,0,0);
    return iVar2;
  }
  return iVar2;
}


