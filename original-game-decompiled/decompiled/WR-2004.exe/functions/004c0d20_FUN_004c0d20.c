
/* ==== FUN_004c0d20 @ 004c0d20 ==== 
 * signature: undefined FUN_004c0d20(void)
 * body: 004c0d20-004c0db7
 */

undefined4 * __thiscall FUN_004c0d20(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0060d064;
  FUN_00475e70();
  FUN_00475e70();
  FUN_00479a20(param_1[0x36],(uint)*(ushort *)((int)param_1 + 0xde) << 2);
  *(undefined2 *)(param_1 + 0x37) = 0;
  *(undefined2 *)((int)param_1 + 0xde) = 0;
  param_1[0x36] = 0;
  param_1[0x33] = &PTR_FUN_0060d044;
  if ((undefined4 *)param_1[0x35] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x35])(1);
    param_1[0x35] = 0;
  }
  param_1[0x33] = &PTR_FUN_0060d050;
  FUN_004d3340();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


