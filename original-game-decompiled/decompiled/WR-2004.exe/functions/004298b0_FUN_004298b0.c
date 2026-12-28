
/* ==== FUN_004298b0 @ 004298b0 ==== 
 * signature: undefined FUN_004298b0(void)
 * body: 004298b0-004298de
 */

void __fastcall FUN_004298b0(uint *param_1)

{
  *(undefined2 *)(param_1 + 3) = 2;
  param_1[4] = (uint)(param_1 + 5);
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  *(undefined2 *)(param_1 + 7) = 0;
  *(undefined2 *)((int)param_1 + 0x1e) = 0;
  param_1[8] = 0;
  *param_1 = *param_1 & 0xfffffcff;
  *(undefined1 *)param_1 = 8;
  *param_1 = *param_1 & 0xffffc3ff;
  return;
}


