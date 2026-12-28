
/* ==== FUN_005303d2 @ 005303d2 ==== 
 * signature: undefined FUN_005303d2(void)
 * body: 005303d2-00530507
 */

undefined4 * __thiscall FUN_005303d2(undefined4 *param_1,undefined4 param_2)

{
  float10 fVar1;
  char *pcVar2;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined4 local_8;
  
  FUN_00477f50(PTR_s_ScrDemoMode_nif_0064ae38);
  FUN_00477f50(PTR_s_WinPlayDemo_0064ae34);
  FUN_0051c725(param_2,local_10,local_c);
  FUN_004780a0();
  FUN_004780a0();
  FUN_004685c0();
  FUN_004685c0();
  FUN_004685c0();
  FUN_004685c0();
  FUN_004685c0();
  param_1[0x38] = 0;
  param_1[0x39] = 0x3fc00000;
  param_1[0x3a] = 0x42700000;
  FUN_0053abf0(0xbf800000);
  *param_1 = &PTR_FUN_0061bfb4;
  pcVar2 = s_SplashScreen_0064c5b8;
  thunk_FUN_004825b0(s_SplashScreen_0064c5b8);
  FUN_00481f60();
  local_8 = FUN_00479ef0(pcVar2);
  fVar1 = (float10)FUN_0047b000(s_DemoTime_0064c5c8,param_1[0x3a]);
  param_1[0x3a] = (float)fVar1;
  fVar1 = (float10)FUN_0047b000(s_FadeTime_0064c5d4,param_1[0x39]);
  param_1[0x39] = (float)fVar1;
  return param_1;
}


