
/* ==== FUN_004bf7d0 @ 004bf7d0 ==== 
 * signature: undefined FUN_004bf7d0(void)
 * body: 004bf7d0-004bf813
 */

void FUN_004bf7d0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 extraout_var;
  undefined4 uVar2;
  
  uVar2 = param_2;
  FUN_0050fda0(&param_1);
  FUN_004be610(extraout_var,uVar2);
  if (((param_1 != (undefined4 *)0x0) &&
      (iVar1 = param_1[1], param_1[1] = iVar1 + -1, iVar1 + -1 == 0)) &&
     (param_1 != (undefined4 *)0x0)) {
    (**(code **)*param_1)(1);
  }
  return;
}


