
/* ==== FUN_00542580 @ 00542580 ==== 
 * signature: undefined FUN_00542580(void)
 * body: 00542580-005425bb
 */

undefined4 * __thiscall FUN_00542580(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004c02f0(param_2);
  param_1[3] = param_3;
  param_1[4] = 0x3f000000;
  param_1[5] = 0x3eb33333;
  param_1[6] = 0xffffffff;
  *param_1 = &PTR_FUN_00610adc;
  FUN_00542610();
  return param_1;
}


