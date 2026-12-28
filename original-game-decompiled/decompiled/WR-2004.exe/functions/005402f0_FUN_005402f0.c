
/* ==== FUN_005402f0 @ 005402f0 ==== 
 * signature: undefined FUN_005402f0(void)
 * body: 005402f0-0054033d
 */

undefined4 * __thiscall FUN_005402f0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0053fa60(param_2,param_3);
  param_1[0xe] = 2;
  param_1[0xf] = 3;
  param_1[0x10] = 0x44480000;
  param_1[0x11] = 0x42c80000;
  param_1[0x12] = 1;
  *(undefined1 *)(param_1 + 0x13) = 0;
  *param_1 = &PTR_FUN_006109bc;
  FUN_00540340();
  return param_1;
}


