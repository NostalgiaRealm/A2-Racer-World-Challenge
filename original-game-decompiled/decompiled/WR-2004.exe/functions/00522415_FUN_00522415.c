
/* ==== FUN_00522415 @ 00522415 ==== 
 * signature: undefined FUN_00522415(void)
 * body: 00522415-00522488
 */

undefined4 * __thiscall FUN_00522415(undefined4 *param_1,undefined4 param_2)

{
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  FUN_00475d20(PTR_s_PupCompleted_nif_0063c8bc);
  FUN_00475d20(PTR_s_WinChampionshipCompleted_0063c8a4);
  FUN_00517a92(param_2,local_c,local_8);
  FUN_00475e70();
  FUN_00475e70();
  param_1[0x1f] = 0;
  FUN_004668a0();
  *param_1 = &PTR_FUN_0060fad4;
  return param_1;
}


