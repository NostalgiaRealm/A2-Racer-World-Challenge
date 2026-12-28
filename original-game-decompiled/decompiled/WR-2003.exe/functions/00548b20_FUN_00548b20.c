
/* ==== FUN_00548b20 @ 00548b20 ==== 
 * signature: undefined FUN_00548b20(void)
 * body: 00548b20-00548b58
 */

undefined4 * __thiscall FUN_00548b20(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004c3f00(param_2);
  param_1[3] = param_3;
  param_1[4] = 0x42480000;
  param_1[5] = 0x3f0ccccd;
  *(undefined1 *)(param_1 + 6) = 1;
  *param_1 = &PTR_FUN_0061ca78;
  FUN_00548bb0();
  return param_1;
}


