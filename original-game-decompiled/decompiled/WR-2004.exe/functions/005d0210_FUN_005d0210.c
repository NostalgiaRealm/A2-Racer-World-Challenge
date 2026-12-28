
/* ==== FUN_005d0210 @ 005d0210 ==== 
 * signature: undefined FUN_005d0210(void)
 * body: 005d0210-005d02b2
 */

void FUN_005d0210(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)*param_1;
  if ((piVar4 == (int *)0x0) || (piVar4 = piVar4 + *piVar4 + 1, *piVar4 == 0)) {
    FUN_005d0a10(param_1);
    piVar4 = (int *)*param_1 + *(int *)*param_1 + 1;
  }
  iVar3 = *piVar4 + -1;
  if ((param_2 < 0) || (iVar3 < param_2)) {
    FUN_004238b0(s_qhull_internal_error__qh_setaddn_00647408,param_2);
    FUN_005d0d40(DAT_00659834,&DAT_00654ebc,*param_1);
    FUN_005dbda0(5,0,0);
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


