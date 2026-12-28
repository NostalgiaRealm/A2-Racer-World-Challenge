
/* ==== FUN_0052ab58 @ 0052ab58 ==== 
 * signature: undefined FUN_0052ab58(void)
 * body: 0052ab58-0052abcb
 */

undefined4 * __thiscall FUN_0052ab58(undefined4 *param_1,undefined4 param_2)

{
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  FUN_00477f50(PTR_s_PupCompleted_nif_0064adec);
  FUN_00477f50(PTR_s_WinLeagueCompleted_0064ade8);
  FUN_0051c725(param_2,local_c,local_8);
  FUN_004780a0();
  FUN_004780a0();
  param_1[0x1f] = 0;
  FUN_004685c0();
  *param_1 = &PTR_FUN_0061bd14;
  return param_1;
}


