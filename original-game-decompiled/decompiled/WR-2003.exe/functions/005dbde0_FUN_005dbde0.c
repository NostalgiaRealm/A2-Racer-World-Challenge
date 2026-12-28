
/* ==== FUN_005dbde0 @ 005dbde0 ==== 
 * signature: undefined FUN_005dbde0(void)
 * body: 005dbde0-005dbe56
 */

void FUN_005dbde0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  
  if (param_1 != (int *)0x0) {
    iVar4 = *param_1;
    iVar1 = iVar4;
    if (param_1[iVar4 + 1] != 0) {
      iVar1 = param_1[iVar4 + 1] + -1;
    }
    if ((iVar4 < iVar1) || (iVar4 == 0)) {
      pcVar3 = s_qhull_internal_error__qh_setchec_00655ae4;
    }
    else {
      if (param_1[iVar1 + 1] == 0) {
        return;
      }
      iVar2 = iVar1 + -1;
      pcVar3 = s_qhull_internal_error__qh_setchec_00655b3c;
      iVar1 = param_2;
      param_2 = param_3;
      param_3 = iVar4;
      iVar4 = iVar2;
    }
    FUN_00424060(pcVar3,iVar1,param_2,param_3,iVar4);
    FUN_005dc6a0(DAT_00667eec,s_ERRONEOUS_00655ad8,param_1);
    FUN_005e77f0(5,0,0);
  }
  return;
}


