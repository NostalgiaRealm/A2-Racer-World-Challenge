
/* ==== FUN_004b2c80 @ 004b2c80 ==== 
 * signature: undefined FUN_004b2c80(void)
 * body: 004b2c80-004b2cda
 */

void __fastcall FUN_004b2c80(undefined4 *param_1)

{
  FUN_0047bb80(param_1[5],(uint)*(ushort *)((int)param_1 + 0x1a) << 2);
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  param_1[5] = 0;
  FUN_004780a0();
  FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 2);
  *(undefined2 *)(param_1 + 1) = 0;
  *(undefined2 *)((int)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


