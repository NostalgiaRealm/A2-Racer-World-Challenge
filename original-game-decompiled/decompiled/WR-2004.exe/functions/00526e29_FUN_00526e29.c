
/* ==== FUN_00526e29 @ 00526e29 ==== 
 * signature: undefined FUN_00526e29(void)
 * body: 00526e29-00526ec6
 */

undefined4 * __thiscall FUN_00526e29(undefined4 *param_1,undefined4 param_2)

{
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  FUN_00475d20(PTR_s_ScrUnlock_nif_0063ca64);
  FUN_00475d20(PTR_s_WinLeagueUnlock_0063ca50);
  FUN_00517a92(param_2,local_c,local_8);
  FUN_00475e70();
  FUN_00475e70();
  param_1[0x1f] = 0;
  FUN_004668a0();
  FUN_004668a0();
  FUN_004668a0();
  FUN_004668a0();
  *param_1 = &PTR_FUN_0060fe44;
  return param_1;
}


