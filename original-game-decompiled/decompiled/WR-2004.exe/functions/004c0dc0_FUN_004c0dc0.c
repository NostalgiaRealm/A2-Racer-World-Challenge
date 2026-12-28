
/* ==== FUN_004c0dc0 @ 004c0dc0 ==== 
 * signature: undefined FUN_004c0dc0(void)
 * body: 004c0dc0-004c0e42
 */

void __fastcall FUN_004c0dc0(undefined4 *param_1)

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
  return;
}


