
/* ==== FUN_005d06f0 @ 005d06f0 ==== 
 * signature: undefined FUN_005d06f0(void)
 * body: 005d06f0-005d076d
 */

int FUN_005d06f0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  iVar1 = *param_1;
  if ((param_2 < 0) ||
     (((param_1[iVar1 + 1] != 0 && (param_1[iVar1 + 1] + -1 <= param_2)) || (iVar1 <= param_2)))) {
    FUN_004238b0(s_qhull_internal_error__qh_setaddn_00647408,param_2);
    FUN_005d0d40(DAT_00659834,&DAT_00654ebc,param_1);
    FUN_005dbda0(5,0,0);
  }
  iVar2 = param_1[param_2 + 1];
  piVar4 = param_1 + param_2 + 1;
  piVar5 = piVar4;
  do {
    piVar5 = piVar5 + 1;
    iVar3 = *piVar5;
    *piVar4 = iVar3;
    piVar4 = piVar4 + 1;
  } while (iVar3 != 0);
  iVar3 = param_1[iVar1 + 1];
  param_1[iVar1 + 1] = iVar3 + -1;
  if (iVar3 == 0) {
    param_1[iVar1 + 1] = *param_1;
  }
  return iVar2;
}


