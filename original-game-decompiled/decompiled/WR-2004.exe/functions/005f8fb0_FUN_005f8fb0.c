
/* ==== FUN_005f8fb0 @ 005f8fb0 ==== 
 * signature: undefined FUN_005f8fb0(void)
 * body: 005f8fb0-005f8ffc
 */

void __fastcall FUN_005f8fb0(undefined4 *param_1)

{
  param_1[1] = 0xff7fffff;
  param_1[2] = 0x7f7fffff;
  param_1[3] = 1;
  param_1[5] = 0x7f7fffff;
  param_1[4] = 0xff7fffff;
  param_1[6] = 1;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[8] = 0;
  *(undefined2 *)(param_1 + 9) = 0;
  *(undefined2 *)((int)param_1 + 0x26) = 0;
  param_1[10] = 0;
  param_1[0xb] = FUN_005f9220;
  *(undefined1 *)(param_1 + 0xc) = 1;
  *(undefined1 *)(param_1 + 0xd) = 0;
  *param_1 = &PTR_FUN_006145b4;
  return;
}


