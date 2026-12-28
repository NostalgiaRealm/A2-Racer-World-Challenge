
/* ==== FUN_00472d50 @ 00472d50 ==== 
 * signature: undefined FUN_00472d50(void)
 * body: 00472d50-00472da8
 */

undefined4 * __thiscall
FUN_00472d50(undefined4 *param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00609f74;
  param_1[2] = 0;
  FUN_00475e60(param_2);
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  *(undefined1 *)(param_1 + 4) = param_4;
  *(undefined4 *)((int)param_1 + 0x12) = 0;
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined4 *)((int)param_1 + 0x1a) = 0;
  *(undefined2 *)((int)param_1 + 0x1e) = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined1 *)((int)param_1 + 0x22) = param_3;
  *(undefined1 *)((int)param_1 + 0x23) = param_3;
  *(undefined1 *)(param_1 + 9) = param_3;
  *param_1 = &PTR_FUN_0060a184;
  return param_1;
}


