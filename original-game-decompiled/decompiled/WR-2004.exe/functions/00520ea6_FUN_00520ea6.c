
/* ==== FUN_00520ea6 @ 00520ea6 ==== 
 * signature: undefined FUN_00520ea6(void)
 * body: 00520ea6-00520f0a
 */

undefined4 * __thiscall FUN_00520ea6(undefined4 *param_1,undefined4 param_2)

{
  undefined1 local_8 [4];
  
  FUN_00475d20(s_AppStateMenuPause_0063d7e0);
  FUN_0051730c(local_8,param_2);
  FUN_00475e70();
  FUN_00538360();
  *(undefined1 *)(param_1 + 0x3d) = 0;
  param_1[0x3e] = 0x3f800000;
  *param_1 = &PTR_FUN_0060f9f0;
  return param_1;
}


