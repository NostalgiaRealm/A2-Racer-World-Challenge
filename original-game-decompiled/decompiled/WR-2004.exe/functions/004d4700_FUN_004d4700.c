
/* ==== FUN_004d4700 @ 004d4700 ==== 
 * signature: undefined FUN_004d4700(void)
 * body: 004d4700-004d472b
 */

undefined4 * __thiscall FUN_004d4700(undefined4 *param_1,undefined4 param_2)

{
  FUN_004e4ed0(param_2);
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined4 *)((int)param_1 + 0x31) = 0;
  *(undefined2 *)((int)param_1 + 0x35) = 0;
  *(undefined2 *)((int)param_1 + 0x37) = 0;
  param_1[0xf] = 0;
  *param_1 = &PTR_FUN_0060d734;
  return param_1;
}


