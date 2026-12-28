
/* ==== FUN_00473560 @ 00473560 ==== 
 * signature: undefined FUN_00473560(void)
 * body: 00473560-004735c5
 */

undefined4 * __thiscall
FUN_00473560(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00609f74;
  param_1[2] = 0;
  FUN_00475e60(param_2);
  *(undefined1 *)(param_1 + 4) = param_5;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  *(undefined4 *)((int)param_1 + 0x12) = 0;
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined4 *)((int)param_1 + 0x1a) = 0;
  *(undefined2 *)((int)param_1 + 0x1e) = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  param_1[9] = param_3;
  param_1[0xb] = param_3;
  param_1[0xd] = param_3;
  *param_1 = &PTR_FUN_0060b7a4;
  param_1[10] = param_4;
  param_1[0xc] = param_4;
  param_1[0xe] = param_4;
  return param_1;
}


