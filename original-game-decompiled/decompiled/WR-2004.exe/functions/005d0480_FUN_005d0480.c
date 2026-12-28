
/* ==== FUN_005d0480 @ 005d0480 ==== 
 * signature: undefined FUN_005d0480(void)
 * body: 005d0480-005d0509
 */

void FUN_005d0480(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  iVar4 = *param_1;
  iVar1 = iVar4;
  if (param_1[iVar4 + 1] != 0) {
    iVar1 = param_1[iVar4 + 1] + -1;
  }
  if ((iVar4 < iVar1) || (iVar4 == 0)) {
    pcVar3 = s_qhull_internal_error__qh_setchec_00647460;
  }
  else {
    if (param_1[iVar1 + 1] == 0) {
      return;
    }
    iVar2 = iVar1 + -1;
    pcVar3 = s_qhull_internal_error__qh_setchec_006474b8;
    iVar1 = param_2;
    param_2 = param_3;
    param_3 = iVar4;
    iVar4 = iVar2;
  }
  FUN_004238b0(pcVar3,iVar1,param_2,param_3,iVar4);
  FUN_005d0d40(DAT_00659834,s_ERRONEOUS_00647450,param_1);
  FUN_005dbda0();
  return;
}


