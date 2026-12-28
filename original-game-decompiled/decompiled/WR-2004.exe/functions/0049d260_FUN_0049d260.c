
/* ==== FUN_0049d260 @ 0049d260 ==== 
 * signature: undefined FUN_0049d260(void)
 * body: 0049d260-0049d29e
 */

undefined4 * __thiscall FUN_0049d260(undefined4 *param_1,undefined4 param_2,undefined1 param_3)

{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00608340;
  FUN_00475e60(param_2);
  *(undefined1 *)(param_1 + 3) = param_3;
  *(undefined1 *)((int)param_1 + 0xd) = 0;
  *(undefined1 *)((int)param_1 + 0xe) = 0;
  param_1[4] = 3;
  *param_1 = &PTR_FUN_0060c264;
  return param_1;
}


