
/* ==== FUN_0052d3b6 @ 0052d3b6 ==== 
 * signature: undefined FUN_0052d3b6(void)
 * body: 0052d3b6-0052d429
 */

undefined4 * __thiscall FUN_0052d3b6(undefined4 *param_1,undefined4 param_2)

{
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  FUN_00475d20(PTR_s_PupInfo_nif_0063cc04);
  FUN_00475d20(PTR_s_WinRetry_0063cbf4);
  FUN_00517a92(param_2,local_c,local_8);
  FUN_00475e70();
  FUN_00475e70();
  param_1[0x1f] = 0;
  FUN_004668a0();
  *param_1 = &PTR_FUN_0061015c;
  return param_1;
}


