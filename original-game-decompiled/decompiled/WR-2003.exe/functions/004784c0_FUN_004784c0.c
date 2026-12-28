
/* ==== FUN_004784c0 @ 004784c0 ==== 
 * signature: undefined FUN_004784c0(void)
 * body: 004784c0-004784f8
 */

undefined4 * __fastcall FUN_004784c0(undefined4 *param_1)

{
  *param_1 = 0;
  *(undefined2 *)(param_1 + 1) = 0;
  *(undefined2 *)((int)param_1 + 6) = 0;
  param_1[2] = 0;
  param_1[3] = FUN_0047d370;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[5] = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  FUN_00477f50(s_Default_system_0063fc5c);
  return param_1;
}


