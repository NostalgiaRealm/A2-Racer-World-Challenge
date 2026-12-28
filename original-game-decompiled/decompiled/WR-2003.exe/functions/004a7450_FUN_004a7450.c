
/* ==== FUN_004a7450 @ 004a7450 ==== 
 * signature: undefined FUN_004a7450(void)
 * body: 004a7450-004a74a6
 */

undefined4 * __fastcall FUN_004a7450(undefined4 *param_1)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_00477f50(s_VEHICLEwheel_00643084);
  param_1[1] = 0;
  FUN_00478090(&local_4);
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  FUN_0047b550();
  param_1[0xb] = 0;
  *param_1 = &PTR_FUN_0061835c;
  FUN_004780a0();
  *param_1 = &PTR_FUN_006187d8;
  return param_1;
}


