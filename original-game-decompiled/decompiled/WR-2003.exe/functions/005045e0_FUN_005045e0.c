
/* ==== FUN_005045e0 @ 005045e0 ==== 
 * signature: undefined FUN_005045e0(void)
 * body: 005045e0-00504600
 */

void FUN_005045e0(undefined4 *param_1)

{
  int iVar1;
  
  if ((param_1 != (undefined4 *)0x0) &&
     (iVar1 = param_1[1], param_1[1] = iVar1 + -1, iVar1 + -1 == 0)) {
    param_1[1] = 0xffffffff;
    (**(code **)*param_1)(1);
  }
  return;
}


