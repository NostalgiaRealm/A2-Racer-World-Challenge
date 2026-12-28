
/* ==== FUN_00527e79 @ 00527e79 ==== 
 * signature: undefined FUN_00527e79(void)
 * body: 00527e79-00527f16
 */

undefined4 * __thiscall FUN_00527e79(undefined4 *param_1,undefined4 param_2)

{
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  FUN_00475d20(PTR_s_ScrMainMenu_nif_0063caa8);
  FUN_00475d20(PTR_s_WinMain_0063ca94);
  FUN_00517a92(param_2,local_c,local_8);
  FUN_00475e70();
  FUN_00475e70();
  param_1[0x1f] = 0;
  FUN_004668a0();
  FUN_004668a0();
  FUN_004668a0();
  FUN_004668a0();
  *param_1 = &PTR_FUN_0060fef4;
  return param_1;
}


