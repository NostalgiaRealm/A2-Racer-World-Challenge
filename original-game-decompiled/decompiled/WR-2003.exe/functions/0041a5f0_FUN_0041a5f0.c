
/* ==== FUN_0041a5f0 @ 0041a5f0 ==== 
 * signature: undefined FUN_0041a5f0(void)
 * body: 0041a5f0-0041a631
 */

undefined4 FUN_0041a5f0(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_005550e0(&param_1,param_1);
  uVar1 = *puVar3;
  if (param_1 != (undefined4 *)0x0) {
    iVar2 = param_1[1];
    param_1[1] = iVar2 + -1;
    if ((iVar2 + -1 == 0) && (param_1[1] = -1, param_1 != (undefined4 *)0x0)) {
      (**(code **)*param_1)(1);
    }
  }
  return uVar1;
}


