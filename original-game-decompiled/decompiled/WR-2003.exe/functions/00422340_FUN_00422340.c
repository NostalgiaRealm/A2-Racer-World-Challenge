
/* ==== FUN_00422340 @ 00422340 ==== 
 * signature: undefined FUN_00422340(void)
 * body: 00422340-00422363
 */

undefined4 * __thiscall FUN_00422340(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  *param_1 = param_2;
  uVar1 = FUN_00423da0(0x70,param_2);
  param_1[2] = uVar1;
  param_1[1] = 0;
  return param_1;
}


