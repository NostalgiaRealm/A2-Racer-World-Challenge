
/* ==== FUN_005d0680 @ 005d0680 ==== 
 * signature: undefined FUN_005d0680(void)
 * body: 005d0680-005d06eb
 */

int FUN_005d0680(int *param_1,int param_2)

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
    FUN_004238b0(s_qhull_internal_error__qh_setaddn_00647408,param_2);
    FUN_005d0d40(DAT_00659834,&DAT_00654ebc,param_1);
    FUN_005dbda0(5,0,0);
  }
  iVar2 = *piVar1;
  iVar3 = param_1[param_2 + 1];
  param_1[param_2 + 1] = param_1[iVar2];
  param_1[iVar2] = 0;
  return iVar3;
}


