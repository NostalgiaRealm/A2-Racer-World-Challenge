
/* ==== FUN_00530acb @ 00530acb ==== 
 * signature: undefined FUN_00530acb(void)
 * body: 00530acb-00530b5a
 */

undefined4 * __thiscall FUN_00530acb(undefined4 *param_1,undefined4 param_2)

{
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  FUN_00475d20(PTR_s_PupYesNo_nif_0063cd00);
  FUN_00475d20(PTR_s_WinYesNo_0063ccec);
  FUN_00517a92(param_2,local_c,local_8);
  FUN_00475e70();
  FUN_00475e70();
  param_1[0x1f] = 0;
  FUN_004668a0();
  FUN_004668a0();
  FUN_004668a0();
  *param_1 = &PTR_FUN_0061036c;
  return param_1;
}


