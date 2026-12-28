
/* ==== FUN_005d0dd0 @ 005d0dd0 ==== 
 * signature: undefined FUN_005d0dd0(void)
 * body: 005d0dd0-005d0e3b
 */

void FUN_005d0dd0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = param_1[1];
  piVar3 = param_1;
  while (piVar2 = piVar3 + 1, iVar1 != param_2) {
    if (iVar1 == 0) goto LAB_005d0dfe;
    iVar1 = piVar3[2];
    piVar3 = piVar2;
  }
  if (*piVar2 != 0) {
    *piVar2 = param_3;
    return;
  }
LAB_005d0dfe:
  FUN_004238b0(s_qhull_internal_error__qh_setrepl_006475f0,param_2);
  FUN_005d0d40(DAT_00659834,&DAT_00654ebc,param_1);
  FUN_005dbda0();
  return;
}


