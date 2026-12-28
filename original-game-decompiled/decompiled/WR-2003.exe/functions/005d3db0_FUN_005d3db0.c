
/* ==== FUN_005d3db0 @ 005d3db0 ==== 
 * signature: undefined FUN_005d3db0(void)
 * body: 005d3db0-005d3dcb
 */

undefined4 * __thiscall FUN_005d3db0(undefined4 *param_1,undefined4 param_2)

{
  FUN_005d8640();
  param_1[0x2e] = 0;
  param_1[0x40] = 0;
  *(undefined1 *)(param_1 + 0x41) = 0;
  *(undefined1 *)((int)param_1 + 0x105) = 1;
  *(undefined1 *)((int)param_1 + 0x106) = 2;
  *(undefined1 *)((int)param_1 + 0x107) = 0;
  *(undefined1 *)((int)param_1 + 0x109) = 2;
  *(undefined1 *)(param_1 + 0x42) = 1;
  *param_1 = &PTR_FUN_006201dc;
  FUN_005d3fc0(param_2);
  FUN_005d86f0();
  return param_1;
}


