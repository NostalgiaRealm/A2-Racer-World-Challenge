
/* ==== FUN_0054a820 @ 0054a820 ==== 
 * signature: undefined FUN_0054a820(void)
 * body: 0054a820-0054a860
 */

undefined4 * __thiscall FUN_0054a820(undefined4 *param_1,undefined1 param_2)

{
  *param_1 = &PTR_FUN_0061cbc8;
  FUN_0054a760();
  param_1[0xc] = FUN_0054a7e0;
  param_1[9] = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined2 *)((int)param_1 + 0x2a) = 0;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0xe] = 0;
  *param_1 = &PTR_FUN_0061cba0;
  *(undefined1 *)(param_1 + 0xf) = param_2;
  return param_1;
}


