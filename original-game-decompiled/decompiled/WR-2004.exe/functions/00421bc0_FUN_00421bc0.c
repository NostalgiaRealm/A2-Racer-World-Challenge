
/* ==== FUN_00421bc0 @ 00421bc0 ==== 
 * signature: undefined FUN_00421bc0(void)
 * body: 00421bc0-00421be3
 */

undefined4 * __thiscall FUN_00421bc0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  *param_1 = param_2;
  uVar1 = FUN_004235f0(0x70,param_2);
  param_1[2] = uVar1;
  param_1[1] = 0;
  return param_1;
}


