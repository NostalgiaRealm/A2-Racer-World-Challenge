
/* ==== FUN_0052749c @ 0052749c ==== 
 * signature: undefined FUN_0052749c(void)
 * body: 0052749c-00527539
 */

undefined4 * __thiscall FUN_0052749c(undefined4 *param_1,undefined4 param_2)

{
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  FUN_00475d20(PTR_s_ScrLoadMenu_nif_0063ca88);
  FUN_00475d20(PTR_s_WinLoadMenu_0063ca74);
  FUN_00517a92(param_2,local_c,local_8);
  FUN_00475e70();
  FUN_00475e70();
  param_1[0x1f] = 0;
  FUN_004668a0();
  FUN_004668a0();
  FUN_004668a0();
  FUN_004668a0();
  *param_1 = &PTR_FUN_0060fe9c;
  return param_1;
}


