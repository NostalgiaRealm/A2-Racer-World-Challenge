
/* ==== FUN_004a1db0 @ 004a1db0 ==== 
 * signature: undefined FUN_004a1db0(void)
 * body: 004a1db0-004a1e00
 */

undefined4
FUN_004a1db0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar6 = 0;
  uVar2 = param_3;
  uVar3 = param_2;
  uVar4 = param_3;
  uVar5 = param_4;
  FUN_0050fda0(&param_1);
  uVar2 = FUN_004a1b10(uVar2,uVar3,uVar4,uVar5,uVar6);
  if (((param_1 != (undefined4 *)0x0) &&
      (iVar1 = param_1[1], param_1[1] = iVar1 + -1, iVar1 + -1 == 0)) &&
     (param_1 != (undefined4 *)0x0)) {
    (**(code **)*param_1)(1);
  }
  return uVar2;
}


