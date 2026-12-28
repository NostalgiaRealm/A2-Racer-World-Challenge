
/* ==== FUN_00485690 @ 00485690 ==== 
 * signature: undefined FUN_00485690(void)
 * body: 00485690-004856cb
 */

undefined4 * __fastcall FUN_00485690(undefined4 *param_1)

{
  FUN_00588770();
  *(undefined2 *)(param_1 + 5) = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xd] = 0;
  *param_1 = &PTR_FUN_00608a0c;
  param_1[7] = 4;
  param_1[9] = 0xffffffff;
  param_1[0xc] = 3;
  return param_1;
}


