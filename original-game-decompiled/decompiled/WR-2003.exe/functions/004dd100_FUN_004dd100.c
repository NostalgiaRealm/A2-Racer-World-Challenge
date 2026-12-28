
/* ==== FUN_004dd100 @ 004dd100 ==== 
 * signature: undefined FUN_004dd100(void)
 * body: 004dd100-004dd148
 */

undefined4 FUN_004dd100(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar2 = param_2;
  uVar3 = param_2;
  uVar4 = param_3;
  FUN_0050fda0(&param_1);
  uVar2 = FUN_004dd150(0,uVar2,uVar3,uVar4);
  if (((param_1 != (undefined4 *)0x0) &&
      (iVar1 = param_1[1], param_1[1] = iVar1 + -1, iVar1 + -1 == 0)) &&
     (param_1 != (undefined4 *)0x0)) {
    (**(code **)*param_1)(1);
  }
  return uVar2;
}


