
/* ==== FUN_004a87f0 @ 004a87f0 ==== 
 * signature: undefined FUN_004a87f0(void)
 * body: 004a87f0-004a8802
 */

undefined4 FUN_004a87f0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)*param_1)();
  *param_2 = uVar1;
  return 1;
}


