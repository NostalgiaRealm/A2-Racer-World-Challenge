
/* ==== FUN_00531c45 @ 00531c45 ==== 
 * signature: undefined FUN_00531c45(void)
 * body: 00531c45-00531cf0
 */

undefined4 * __thiscall FUN_00531c45(undefined4 *param_1,undefined4 param_2)

{
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  FUN_00475d20(PTR_s_ScrDisplay_nif_0063cef0);
  FUN_00475d20(PTR_s_WinDisplay_0063cedc);
  FUN_00517a92(param_2,local_c,local_8);
  FUN_00475e70();
  FUN_00475e70();
  FUN_004668a0();
  FUN_004668a0();
  FUN_004668a0();
  param_1[0x2e] = 0;
  FUN_00537d20();
  FUN_00537d20();
  *param_1 = &PTR_FUN_0061041c;
  return param_1;
}


