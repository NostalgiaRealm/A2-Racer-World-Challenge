
/* ==== FUN_00545ed0 @ 00545ed0 ==== 
 * signature: undefined FUN_00545ed0(void)
 * body: 00545ed0-00545eeb
 */

undefined4 FUN_00545ed0(undefined4 *param_1)

{
  int iVar1;
  
  if ((param_1 != (undefined4 *)0x0) &&
     (iVar1 = param_1[1], param_1[1] = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)*param_1)(1);
  }
  return 0;
}


