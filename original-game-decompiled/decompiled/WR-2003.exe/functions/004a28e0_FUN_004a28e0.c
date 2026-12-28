
/* ==== FUN_004a28e0 @ 004a28e0 ==== 
 * signature: undefined FUN_004a28e0(void)
 * body: 004a28e0-004a294d
 */

undefined4 FUN_004a28e0(undefined4 *param_1)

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
  FUN_0050fda0(&param_1);
  FUN_0048bae0(extraout_var,puVar5);
  FUN_0056bf90(0,1);
  if (((param_1 != (undefined4 *)0x0) &&
      (iVar3 = param_1[1], param_1[1] = iVar3 + -1, iVar3 + -1 == 0)) &&
     (param_1 != (undefined4 *)0x0)) {
    (**(code **)*param_1)(1);
  }
  if (puVar4 != (undefined4 *)0x0) {
    piVar1 = puVar4 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar4)(1);
    }
  }
  return 0;
}


