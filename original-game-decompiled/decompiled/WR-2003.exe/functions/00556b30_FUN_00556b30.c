
/* ==== FUN_00556b30 @ 00556b30 ==== 
 * signature: undefined FUN_00556b30(void)
 * body: 00556b30-00556c9e
 */

undefined1 __thiscall FUN_00556b30(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  float10 fVar3;
  
  cVar1 = FUN_005581b0(param_2,param_3);
  if (cVar1 == '\0') {
    return 0;
  }
  FUN_00479ef0(s_Overlay_0063a70c);
  fVar3 = (float10)FUN_0047b000(s_DamageBlinkPeriod_0064e9c4,0x3f800000);
  *(float *)(param_1 + 0x90) = (float)fVar3;
  fVar3 = (float10)FUN_0047b000(s_DamageDangerLevel_0064e9b0,0x3f400000);
  *(float *)(param_1 + 0x94) = (float)fVar3;
  fVar3 = (float10)FUN_0047b000(s_FinishedBlinkPeriod_0064e99c,0x3f800000);
  *(float *)(param_1 + 0x98) = (float)fVar3;
  fVar3 = (float10)FUN_0047b000(s_LapBlinkPeriod_0064e98c,0x3f800000);
  *(float *)(param_1 + 0x9c) = (float)fVar3;
  fVar3 = (float10)FUN_0047b000(s_MoneyBlinkPeriod_0064e978,0x3f800000);
  *(float *)(param_1 + 0xa0) = (float)fVar3;
  fVar3 = (float10)FUN_0047b000(s_MoneyVelocity_0064e968,0x447a0000);
  *(float *)(param_1 + 0xa4) = (float)fVar3;
  fVar3 = (float10)FUN_0047b000(s_PositionGlowPeriod_0064e954,0x3f800000);
  *(float *)(param_1 + 0xa8) = (float)fVar3;
  fVar3 = (float10)FUN_0047b000(s_ResetBlinkPeriod_0064e940,0x3f800000);
  *(float *)(param_1 + 0xb0) = (float)fVar3;
  fVar3 = (float10)FUN_0047b000(s_TotalLossBlinkPeriod_0064e928,0x3f800000);
  *(float *)(param_1 + 0xb4) = (float)fVar3;
  fVar3 = (float10)FUN_0047b000(s_TurboBlinkPeriod_0064e914,0x3f800000);
  *(float *)(param_1 + 0xb8) = (float)fVar3;
  fVar3 = (float10)FUN_0047b000(s_TurboFullLevel_0064e904,0x3f666666);
  *(float *)(param_1 + 0xbc) = (float)fVar3;
  iVar2 = thunk_FUN_004825b0();
  *(bool *)(param_1 + 0xca) = *(int *)(iVar2 + 0x112c) == 1;
  fVar3 = (float10)FUN_0047b000(s_WrongWayBlinkPeriod_0064e8f0,0x3f800000);
  *(float *)(param_1 + 0xc0) = (float)fVar3;
  FUN_00556ca0();
  FUN_00556e90();
  return 1;
}


