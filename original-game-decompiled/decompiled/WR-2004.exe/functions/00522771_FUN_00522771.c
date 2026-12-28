
/* ==== FUN_00522771 @ 00522771 ==== 
 * signature: undefined FUN_00522771(void)
 * body: 00522771-0052281c
 */

undefined4 * __thiscall FUN_00522771(undefined4 *param_1,undefined4 param_2)

{
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  FUN_00475d20(PTR_s_ScrUnlock_nif_0063c8ec);
  FUN_00475d20(PTR_s_WinChampionshipUnlock_0063c8d8);
  FUN_00517a92(param_2,local_c,local_8);
  FUN_00475e70();
  FUN_00475e70();
  param_1[0x1f] = 0;
  FUN_004668a0();
  FUN_004668a0();
  FUN_004668a0();
  FUN_004668a0();
  FUN_004668a0();
  *param_1 = &PTR_FUN_0060fb2c;
  return param_1;
}


