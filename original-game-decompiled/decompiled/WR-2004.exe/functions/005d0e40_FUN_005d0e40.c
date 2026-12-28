
/* ==== FUN_005d0e40 @ 005d0e40 ==== 
 * signature: undefined FUN_005d0e40(void)
 * body: 005d0e40-005d0e93
 */

int FUN_005d0e40(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  iVar1 = *param_1;
  iVar2 = iVar1;
  if ((param_1[iVar1 + 1] != 0) && (iVar2 = param_1[iVar1 + 1] + -1, iVar1 < iVar2)) {
    FUN_004238b0(s_qhull_internal_error__qh_setsize_00647560,iVar2,iVar1);
    FUN_005d0d40(DAT_00659834,s_set__00647558,param_1);
    FUN_005dbda0(5,0,0);
    return iVar2;
  }
  return iVar2;
}


