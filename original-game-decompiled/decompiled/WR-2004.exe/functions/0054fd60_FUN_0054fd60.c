
/* ==== FUN_0054fd60 @ 0054fd60 ==== 
 * signature: undefined FUN_0054fd60(void)
 * body: 0054fd60-0054fda9
 */

undefined4 FUN_0054fd60(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  
  FUN_0054faa0(&param_2,param_2);
  FUN_0054f770(param_1,param_3);
  if (param_2 != (undefined4 *)0x0) {
    iVar1 = param_2[1];
    param_2[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      param_2[1] = -1;
      (**(code **)*param_2)(1);
    }
  }
  return param_1;
}


