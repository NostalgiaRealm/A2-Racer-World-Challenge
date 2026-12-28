
/* ==== FUN_005556d0 @ 005556d0 ==== 
 * signature: undefined FUN_005556d0(void)
 * body: 005556d0-0055571f
 */

undefined4 FUN_005556d0(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  
  FUN_00555420(&param_2,param_2);
  FUN_00555100(param_1,param_3);
  if (param_2 != (undefined4 *)0x0) {
    iVar1 = param_2[1];
    param_2[1] = iVar1 + -1;
    if ((iVar1 + -1 == 0) && (param_2[1] = -1, param_2 != (undefined4 *)0x0)) {
      (**(code **)*param_2)(1);
    }
  }
  return param_1;
}


