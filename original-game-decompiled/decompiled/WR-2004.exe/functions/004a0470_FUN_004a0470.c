
/* ==== FUN_004a0470 @ 004a0470 ==== 
 * signature: undefined FUN_004a0470(void)
 * body: 004a0470-004a04d5
 */

undefined4 FUN_004a0470(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 extraout_var;
  undefined4 *puVar5;
  
  puVar4 = param_1;
  puVar2 = (undefined4 *)param_1[6];
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  puVar5 = param_1;
  param_1 = puVar2;
  FUN_004bf620(&param_1);
  FUN_00489850(extraout_var,puVar5);
  FUN_005668b0(0,1);
  if ((param_1 != (undefined4 *)0x0) &&
     (iVar3 = param_1[1], param_1[1] = iVar3 + -1, iVar3 + -1 == 0)) {
    (**(code **)*param_1)(1);
  }
  piVar1 = puVar4 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    (**(code **)*puVar4)(1);
  }
  return 0;
}


