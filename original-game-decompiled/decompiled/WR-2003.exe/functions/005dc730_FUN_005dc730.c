
/* ==== FUN_005dc730 @ 005dc730 ==== 
 * signature: undefined FUN_005dc730(void)
 * body: 005dc730-005dc78a
 */

void FUN_005dc730(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = param_1[1];
  piVar3 = param_1;
  while ((piVar2 = piVar3 + 1, iVar1 != param_2 && (iVar1 != 0))) {
    iVar1 = piVar3[2];
    piVar3 = piVar2;
  }
  if (*piVar2 == 0) {
    FUN_00424060(s_qhull_internal_error__qh_setrepl_00655c70,param_2);
    FUN_005dc6a0(DAT_00667eec,&DAT_006633a4,param_1);
    FUN_005e77f0(5,0,0);
    return;
  }
  *piVar2 = param_3;
  return;
}


