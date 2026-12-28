
/* ==== FUN_004a49f0 @ 004a49f0 ==== 
 * signature: undefined FUN_004a49f0(void)
 * body: 004a49f0-004a4a52
 */

undefined4 * __fastcall FUN_004a49f0(undefined4 *param_1)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_00475d20(s_Physics_0062ce34);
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
  FUN_0048aba0();
  *(undefined1 *)(param_1 + 0x11) = 1;
  *param_1 = &PTR_FUN_0060c750;
  return param_1;
}


