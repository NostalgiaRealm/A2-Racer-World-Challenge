
/* ==== FUN_004a62b0 @ 004a62b0 ==== 
 * signature: undefined FUN_004a62b0(void)
 * body: 004a62b0-004a62c2
 */

undefined4 FUN_004a62b0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)*param_1)();
  *param_2 = uVar1;
  return 1;
}


