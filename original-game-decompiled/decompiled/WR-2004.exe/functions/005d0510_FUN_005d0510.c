
/* ==== FUN_005d0510 @ 005d0510 ==== 
 * signature: undefined FUN_005d0510(void)
 * body: 005d0510-005d0595
 */

void FUN_005d0510(int *param_1)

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
      FUN_004238b0(s_qhull_internal_error__qh_settrun_00647510,iVar6);
      FUN_005d0d40(DAT_00659834,&DAT_00654ebc,param_1);
      FUN_005dbda0(5,0,0);
    }
    param_1[*param_1 + 1] = iVar6 + 1;
    param_1[iVar6 + 1] = 0;
  }
  return;
}


