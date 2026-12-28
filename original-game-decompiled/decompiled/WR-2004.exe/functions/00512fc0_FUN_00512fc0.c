
/* ==== FUN_00512fc0 @ 00512fc0 ==== 
 * signature: undefined FUN_00512fc0(void)
 * body: 00512fc0-0051304c
 */

undefined4 * __thiscall FUN_00512fc0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0049d650(param_2,param_3);
  param_1[0x22] = 0;
  *(undefined2 *)(param_1 + 0x23) = 0;
  *(undefined2 *)((int)param_1 + 0x8e) = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  *(undefined1 *)((int)param_1 + 0x91) = 0;
  param_1[0x25] = 0xbf800000;
  param_1[0x27] = 0x3f800000;
  param_1[0x26] = 0xbf800000;
  *(undefined1 *)(param_1 + 0x28) = 1;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2b] = 4;
  *param_1 = &PTR_FUN_0060f204;
  return param_1;
}


