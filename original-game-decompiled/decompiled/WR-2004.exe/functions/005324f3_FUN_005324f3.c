
/* ==== FUN_005324f3 @ 005324f3 ==== 
 * signature: undefined FUN_005324f3(void)
 * body: 005324f3-005325a7
 */

undefined4 * __thiscall FUN_005324f3(undefined4 *param_1,undefined4 param_2)

{
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  FUN_00475d20(PTR_s_ScrLoadSave_nif_0063cf14);
  FUN_00475d20(PTR_s_WinProgress_0063cf00);
  FUN_00517a92(param_2,local_c,local_8);
  FUN_00475e70();
  FUN_00475e70();
  param_1[0x1f] = 0;
  FUN_004668a0();
  FUN_004668a0();
  FUN_004668a0();
  FUN_00538360();
  param_1[0x30] = 0;
  *(undefined1 *)(param_1 + 0x31) = 0;
  *param_1 = &PTR_FUN_00610474;
  return param_1;
}


