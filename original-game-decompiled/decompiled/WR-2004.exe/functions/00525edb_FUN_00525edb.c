
/* ==== FUN_00525edb @ 00525edb ==== 
 * signature: undefined FUN_00525edb(void)
 * body: 00525edb-00525f4e
 */

undefined4 * __thiscall FUN_00525edb(undefined4 *param_1,undefined4 param_2)

{
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  FUN_00475d20(PTR_s_PupCompleted_nif_0063ca08);
  FUN_00475d20(PTR_s_WinLeagueCompleted_0063c9f0);
  FUN_00517a92(param_2,local_c,local_8);
  FUN_00475e70();
  FUN_00475e70();
  param_1[0x1f] = 0;
  FUN_004668a0();
  *param_1 = &PTR_FUN_0060fd94;
  return param_1;
}


