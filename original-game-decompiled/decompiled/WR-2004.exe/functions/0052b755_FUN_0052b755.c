
/* ==== FUN_0052b755 @ 0052b755 ==== 
 * signature: undefined FUN_0052b755(void)
 * body: 0052b755-0052b88a
 */

undefined4 * __thiscall FUN_0052b755(undefined4 *param_1,undefined4 param_2)

{
  float10 fVar1;
  char *pcVar2;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined4 local_8;
  
  FUN_00475d20(PTR_s_ScrDemoMode_nif_0063cb8c);
  FUN_00475d20(PTR_s_WinPlayDemo_0063cb78);
  FUN_00517a92(param_2,local_10,local_c);
  FUN_00475e70();
  FUN_00475e70();
  FUN_004668a0();
  FUN_004668a0();
  FUN_004668a0();
  FUN_004668a0();
  FUN_004668a0();
  param_1[0x38] = 0;
  param_1[0x39] = 0x3fc00000;
  param_1[0x3a] = 0x42700000;
  FUN_00535d60(0xbf800000);
  *param_1 = &PTR_FUN_00610054;
  pcVar2 = s_SplashScreen_0063e044;
  thunk_FUN_00480530(s_SplashScreen_0063e044);
  FUN_0047ff00();
  local_8 = FUN_00477bd0(pcVar2);
  fVar1 = (float10)FUN_00478ca0(s_DemoTime_0063e054,param_1[0x3a]);
  param_1[0x3a] = (float)fVar1;
  fVar1 = (float10)FUN_00478ca0(s_FadeTime_0063e060,param_1[0x39]);
  param_1[0x39] = (float)fVar1;
  return param_1;
}


