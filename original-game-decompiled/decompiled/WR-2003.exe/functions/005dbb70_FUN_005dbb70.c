
/* ==== FUN_005dbb70 @ 005dbb70 ==== 
 * signature: undefined FUN_005dbb70(void)
 * body: 005dbb70-005dbc13
 */

void FUN_005dbb70(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)*param_1;
  if ((piVar4 == (int *)0x0) || (piVar4 = piVar4 + *piVar4 + 1, *piVar4 == 0)) {
    FUN_005dc370(param_1);
    piVar4 = (int *)*param_1 + *(int *)*param_1 + 1;
  }
  iVar3 = *piVar4 + -1;
  if ((param_2 < 0) || (iVar3 < param_2)) {
    FUN_00424060(s_qhull_internal_error__qh_setaddn_00655a90,param_2);
    FUN_005dc6a0(DAT_00667eec,&DAT_006633a4,*param_1);
    FUN_005e77f0(5,0,0);
  }
  *piVar4 = *piVar4 + 1;
  puVar1 = (undefined4 *)(*param_1 + 4 + iVar3 * 4);
  iVar3 = (iVar3 - param_2) + 1;
  puVar2 = puVar1 + 1;
  if (iVar3 == 0) {
    *puVar2 = param_3;
    return;
  }
  do {
    *puVar2 = *puVar1;
    puVar2 = puVar2 + -1;
    puVar1 = puVar1 + -1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *puVar2 = param_3;
  return;
}


