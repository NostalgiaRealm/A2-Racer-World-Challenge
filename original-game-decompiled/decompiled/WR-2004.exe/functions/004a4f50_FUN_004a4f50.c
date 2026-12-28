
/* ==== FUN_004a4f50 @ 004a4f50 ==== 
 * signature: undefined FUN_004a4f50(void)
 * body: 004a4f50-004a4fa6
 */

undefined4 * __fastcall FUN_004a4f50(undefined4 *param_1)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_00475d20(s_VEHICLEwheel_00634d74);
  param_1[1] = 0;
  FUN_00475e60(&local_4);
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  FUN_004791f0();
  param_1[0xb] = 0;
  *param_1 = &PTR_FUN_0060c33c;
  FUN_00475e70();
  *param_1 = &PTR_FUN_0060c7d4;
  return param_1;
}


