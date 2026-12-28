
/* ==== FUN_005dbe60 @ 005dbe60 ==== 
 * signature: undefined FUN_005dbe60(void)
 * body: 005dbe60-005dbee3
 */

void FUN_005dbe60(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  
  if (param_1 != (int *)0x0) {
    iVar6 = *param_1;
    if (param_1[iVar6 + 1] != 0) {
      iVar6 = param_1[iVar6 + 1] + -1;
    }
    piVar1 = param_1 + 1;
    piVar3 = piVar1;
    piVar5 = piVar1;
    do {
      do {
        piVar4 = piVar3;
        iVar2 = *piVar5;
        *piVar4 = iVar2;
        piVar5 = piVar5 + 1;
        piVar3 = piVar4 + 1;
      } while (iVar2 != 0);
      piVar3 = piVar4;
    } while (piVar5 <= piVar1 + iVar6);
    iVar6 = (int)piVar4 - (int)piVar1 >> 2;
    if ((iVar6 < 0) || (*param_1 < iVar6)) {
      FUN_00424060(s_qhull_internal_error__qh_settrun_00655b90,iVar6);
      FUN_005dc6a0(DAT_00667eec,&DAT_006633a4,param_1);
      FUN_005e77f0(5,0,0);
    }
    param_1[*param_1 + 1] = iVar6 + 1;
    param_1[iVar6 + 1] = 0;
  }
  return;
}


