
/* ==== FUN_00543430 @ 00543430 ==== 
 * signature: undefined FUN_00543430(void)
 * body: 00543430-00543468
 */

undefined4 * __thiscall FUN_00543430(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004c02f0(param_2);
  param_1[3] = param_3;
  param_1[4] = 0x42480000;
  param_1[5] = 0x3f0ccccd;
  *(undefined1 *)(param_1 + 6) = 1;
  *param_1 = &PTR_FUN_00610b50;
  FUN_005434c0();
  return param_1;
}


