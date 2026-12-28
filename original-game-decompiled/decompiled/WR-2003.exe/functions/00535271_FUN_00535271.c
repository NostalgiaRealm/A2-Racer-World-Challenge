
/* ==== FUN_00535271 @ 00535271 ==== 
 * signature: undefined FUN_00535271(void)
 * body: 00535271-00535374
 */

undefined4 * __thiscall FUN_00535271(undefined4 *param_1,undefined4 param_2)

{
  float10 fVar1;
  char *pcVar2;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined4 local_8;
  
  FUN_00477f50(PTR_s_ScrSplashScreen_nif_0064ae78);
  FUN_00477f50(PTR_s_WinSplash_0064ae74);
  FUN_0051c725(param_2,local_10,local_c);
  FUN_004780a0();
  FUN_004780a0();
  FUN_004685c0();
  FUN_0053d5d0();
  *(undefined1 *)(param_1 + 0x25) = 0;
  param_1[0x26] = 0x41f00000;
  param_1[0x27] = 0x3fc00000;
  FUN_0053abf0(0);
  *param_1 = &PTR_FUN_0061c254;
  pcVar2 = s_SplashScreen_0064cc54;
  thunk_FUN_004825b0(s_SplashScreen_0064cc54);
  FUN_00481f60();
  local_8 = FUN_00479ef0(pcVar2);
  fVar1 = (float10)FUN_0047b000(s_WaitTime_0064cc64,param_1[0x26]);
  param_1[0x26] = (float)fVar1;
  fVar1 = (float10)FUN_0047b000(s_FadeTime_0064cc70,param_1[0x27]);
  param_1[0x27] = (float)fVar1;
  return param_1;
}


