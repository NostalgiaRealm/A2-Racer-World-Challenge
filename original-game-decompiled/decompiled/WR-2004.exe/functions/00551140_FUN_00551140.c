
/* ==== FUN_00551140 @ 00551140 ==== 
 * signature: undefined FUN_00551140(void)
 * body: 00551140-005512ae
 */

undefined1 __thiscall FUN_00551140(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  float10 fVar3;
  
  cVar1 = FUN_00552750(param_2,param_3);
  if (cVar1 == '\0') {
    return 0;
  }
  FUN_00477bd0(s_Overlay_0062c66c);
  fVar3 = (float10)FUN_00478ca0(s_DamageBlinkPeriod_006403bc,0x3f800000);
  *(float *)(param_1 + 0x90) = (float)fVar3;
  fVar3 = (float10)FUN_00478ca0(s_DamageDangerLevel_006403a8,0x3f400000);
  *(float *)(param_1 + 0x94) = (float)fVar3;
  fVar3 = (float10)FUN_00478ca0(s_FinishedBlinkPeriod_00640394,0x3f800000);
  *(float *)(param_1 + 0x98) = (float)fVar3;
  fVar3 = (float10)FUN_00478ca0(s_LapBlinkPeriod_00640384,0x3f800000);
  *(float *)(param_1 + 0x9c) = (float)fVar3;
  fVar3 = (float10)FUN_00478ca0(s_MoneyBlinkPeriod_00640370,0x3f800000);
  *(float *)(param_1 + 0xa0) = (float)fVar3;
  fVar3 = (float10)FUN_00478ca0(s_MoneyVelocity_00640360,0x447a0000);
  *(float *)(param_1 + 0xa4) = (float)fVar3;
  fVar3 = (float10)FUN_00478ca0(s_PositionGlowPeriod_0064034c,0x3f800000);
  *(float *)(param_1 + 0xa8) = (float)fVar3;
  fVar3 = (float10)FUN_00478ca0(s_ResetBlinkPeriod_00640338,0x3f800000);
  *(float *)(param_1 + 0xb0) = (float)fVar3;
  fVar3 = (float10)FUN_00478ca0(s_TotalLossBlinkPeriod_00640320,0x3f800000);
  *(float *)(param_1 + 0xb4) = (float)fVar3;
  fVar3 = (float10)FUN_00478ca0(s_TurboBlinkPeriod_0064030c,0x3f800000);
  *(float *)(param_1 + 0xb8) = (float)fVar3;
  fVar3 = (float10)FUN_00478ca0(s_TurboFullLevel_006402fc,0x3f666666);
  *(float *)(param_1 + 0xbc) = (float)fVar3;
  iVar2 = thunk_FUN_00480530();
  *(bool *)(param_1 + 0xca) = *(int *)(iVar2 + 0x100c) == 1;
  fVar3 = (float10)FUN_00478ca0(s_WrongWayBlinkPeriod_006402e8,0x3f800000);
  *(float *)(param_1 + 0xc0) = (float)fVar3;
  FUN_005512b0();
  FUN_005514a0();
  return 1;
}


