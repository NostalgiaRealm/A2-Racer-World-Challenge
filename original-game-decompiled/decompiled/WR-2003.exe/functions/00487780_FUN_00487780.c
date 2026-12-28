
/* ==== FUN_00487780 @ 00487780 ==== 
 * signature: undefined FUN_00487780(void)
 * body: 00487780-004877bb
 */

undefined4 * __fastcall FUN_00487780(undefined4 *param_1)

{
  FUN_0058f450();
  *(undefined2 *)(param_1 + 5) = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xd] = 0;
  *param_1 = &PTR_FUN_00614a00;
  param_1[7] = 4;
  param_1[9] = 0xffffffff;
  param_1[0xc] = 3;
  return param_1;
}


