
/* ==== FUN_005249d4 @ 005249d4 ==== 
 * signature: undefined FUN_005249d4(void)
 * body: 005249d4-00524a54
 */

undefined4 * __thiscall FUN_005249d4(undefined4 *param_1,undefined4 param_2)

{
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  FUN_00475d20(PTR_s_PupInfo_nif_0063c984);
  FUN_00475d20(PTR_s_WinInfo_0063c974);
  FUN_00517a92(param_2,local_c,local_8);
  FUN_00475e70();
  FUN_00475e70();
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  FUN_004668a0();
  *param_1 = &PTR_FUN_0060fc8c;
  return param_1;
}


