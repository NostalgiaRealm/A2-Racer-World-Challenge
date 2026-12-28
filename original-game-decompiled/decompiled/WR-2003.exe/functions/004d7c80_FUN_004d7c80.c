
/* ==== FUN_004d7c80 @ 004d7c80 ==== 
 * signature: undefined FUN_004d7c80(void)
 * body: 004d7c80-004d7cc5
 */

void __fastcall FUN_004d7c80(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00614340;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0x40000000;
  param_1[4] = 0xbf800000;
  param_1[5] = 0x3f800000;
  *(undefined1 *)(param_1 + 6) = 1;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined2 *)((int)param_1 + 0x2a) = 0;
  param_1[0xb] = 0;
  *param_1 = &PTR_FUN_0061991c;
  return;
}


