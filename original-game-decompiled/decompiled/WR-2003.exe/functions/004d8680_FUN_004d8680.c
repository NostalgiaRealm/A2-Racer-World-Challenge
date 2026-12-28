
/* ==== FUN_004d8680 @ 004d8680 ==== 
 * signature: undefined FUN_004d8680(void)
 * body: 004d8680-004d86ab
 */

undefined4 * __thiscall FUN_004d8680(undefined4 *param_1,undefined4 param_2)

{
  FUN_004e94a0(param_2);
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined4 *)((int)param_1 + 0x31) = 0;
  *(undefined2 *)((int)param_1 + 0x35) = 0;
  *(undefined2 *)((int)param_1 + 0x37) = 0;
  param_1[0xf] = 0;
  *param_1 = &PTR_FUN_0061973c;
  return param_1;
}


