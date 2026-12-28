
/* ==== FUN_004c4920 @ 004c4920 ==== 
 * signature: undefined FUN_004c4920(void)
 * body: 004c4920-004c49bf
 */

undefined4 * __thiscall FUN_004c4920(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0061906c;
  FUN_004780a0();
  FUN_004780a0();
  FUN_0047bb80(param_1[0x36],(uint)*(ushort *)((int)param_1 + 0xde) << 2);
  *(undefined2 *)(param_1 + 0x37) = 0;
  *(undefined2 *)((int)param_1 + 0xde) = 0;
  param_1[0x36] = 0;
  param_1[0x33] = &PTR_FUN_0061904c;
  if ((undefined4 *)param_1[0x35] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x35])(1);
    param_1[0x35] = 0;
  }
  param_1[0x33] = &PTR_FUN_00619058;
  FUN_004d7250();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


