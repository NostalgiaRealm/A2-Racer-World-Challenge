
/* ==== FUN_005305e7 @ 005305e7 ==== 
 * signature: undefined FUN_005305e7(void)
 * body: 005305e7-005306ea
 */

undefined4 * __thiscall FUN_005305e7(undefined4 *param_1,undefined4 param_2)

{
  float10 fVar1;
  char *pcVar2;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined4 local_8;
  
  FUN_00475d20(PTR_s_ScrSplashScreen_nif_0063ccdc);
  FUN_00475d20(PTR_s_WinSplash_0063ccc4);
  FUN_00517a92(param_2,local_10,local_c);
  FUN_00475e70();
  FUN_00475e70();
  FUN_004668a0();
  FUN_00538360();
  *(undefined1 *)(param_1 + 0x25) = 0;
  param_1[0x26] = 0x41f00000;
  param_1[0x27] = 0x3fc00000;
  FUN_00535d60(0);
  *param_1 = &PTR_FUN_00610314;
  pcVar2 = s_SplashScreen_0063e6e0;
  thunk_FUN_00480530(s_SplashScreen_0063e6e0);
  FUN_0047ff00();
  local_8 = FUN_00477bd0(pcVar2);
  fVar1 = (float10)FUN_00478ca0(s_WaitTime_0063e6f0,param_1[0x26]);
  param_1[0x26] = (float)fVar1;
  fVar1 = (float10)FUN_00478ca0(s_FadeTime_0063e6fc,param_1[0x27]);
  param_1[0x27] = (float)fVar1;
  return param_1;
}


