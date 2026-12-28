
/* ==== FUN_004d9080 @ 004d9080 ==== 
 * signature: undefined FUN_004d9080(void)
 * body: 004d9080-004d90c7
 */

undefined4 * __thiscall FUN_004d9080(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00608340;
  FUN_00475e60(param_2);
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = 0x11;
  param_1[5] = *param_3;
  param_1[6] = param_3[1];
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_0060d838;
  return param_1;
}


