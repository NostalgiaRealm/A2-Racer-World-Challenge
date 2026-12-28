
/* ==== FUN_00547c80 @ 00547c80 ==== 
 * signature: undefined FUN_00547c80(void)
 * body: 00547c80-00547cbb
 */

undefined4 * __thiscall FUN_00547c80(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004c3f00(param_2);
  param_1[3] = param_3;
  param_1[4] = 0x3f000000;
  param_1[5] = 0x3eb33333;
  param_1[6] = 0xffffffff;
  *param_1 = &PTR_FUN_0061ca08;
  FUN_00547d10();
  return param_1;
}


