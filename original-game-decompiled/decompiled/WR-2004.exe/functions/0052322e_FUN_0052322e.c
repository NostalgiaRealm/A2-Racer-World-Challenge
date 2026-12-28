
/* ==== FUN_0052322e @ 0052322e ==== 
 * signature: undefined FUN_0052322e(void)
 * body: 0052322e-00523304
 */

undefined4 * __thiscall FUN_0052322e(undefined4 *param_1,undefined4 param_2)

{
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  FUN_00475d20(PTR_s_ScrFinishRace_nif_0063c93c);
  FUN_00475d20(PTR_s_WinFinishRace_0063c924);
  FUN_00517a92(param_2,local_c,local_8);
  FUN_00475e70();
  FUN_00475e70();
  param_1[0x1f] = 0;
  FUN_004668a0();
  FUN_004668a0();
  FUN_004668a0();
  FUN_004668a0();
  FUN_004668a0();
  FUN_00535d60(0xbf800000);
  param_1[0x3d] = 0;
  *(undefined1 *)(param_1 + 0x3e) = 0;
  *param_1 = &PTR_FUN_0060fbdc;
  return param_1;
}


