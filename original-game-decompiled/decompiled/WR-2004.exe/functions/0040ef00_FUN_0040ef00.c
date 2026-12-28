
/* ==== FUN_0040ef00 @ 0040ef00 ==== 
 * signature: undefined FUN_0040ef00(void)
 * body: 0040ef00-0040f03d
 */

void __fastcall FUN_0040ef00(int param_1)

{
  undefined1 uVar1;
  float10 fVar2;
  float10 extraout_ST0;
  
  FUN_00477bd0(s_CrashCamera_0062c928);
  uVar1 = FUN_00478b20(s_EnableEffect_0062c918,*(undefined1 *)(param_1 + 0xac));
  *(undefined1 *)(param_1 + 0xac) = uVar1;
  fVar2 = (float10)FUN_00478ca0(s_SlowdownAtMaxSpeed_0062c904,*(undefined4 *)(param_1 + 0xb0));
  *(float *)(param_1 + 0xb0) = (float)fVar2;
  fVar2 = (float10)FUN_00478ca0(s_SlowdownByControlAndSlide_0062c8e8,*(undefined4 *)(param_1 + 0xb4)
                               );
  *(float *)(param_1 + 0xb4) = (float)fVar2;
  fVar2 = (float10)FUN_00478ca0(s_SlowdownByCollision_0062c8d4,*(undefined4 *)(param_1 + 0xb8));
  *(float *)(param_1 + 0xb8) = (float)fVar2;
  fVar2 = (float10)FUN_00478ca0(s_SlowdownByControls_0062c8c0,*(undefined4 *)(param_1 + 0xbc));
  *(float *)(param_1 + 0xbc) = (float)fVar2;
  fVar2 = (float10)FUN_00478ca0(s_SlowdownByTurbo_0062c8b0,*(undefined4 *)(param_1 + 0xc0));
  *(float *)(param_1 + 0xc0) = (float)fVar2;
  fVar2 = (float10)FUN_00478ca0(s_FovByControlAndSlide_0062c898,*(undefined4 *)(param_1 + 200));
  *(float *)(param_1 + 200) = (float)fVar2;
  fVar2 = (float10)FUN_00478ca0(s_FovByCollision_0062c888,*(undefined4 *)(param_1 + 0xc4));
  *(float *)(param_1 + 0xc4) = (float)fVar2;
  FUN_00478ca0(s_FovByFlying_0062c87c,*(undefined4 *)(param_1 + 0xcc));
  *(float *)(param_1 + 0xcc) = (float)extraout_ST0;
  uVar1 = FUN_00478b20(s_AlwaysMotionBlur_0062c868,*(undefined1 *)(param_1 + 0x14));
  *(undefined1 *)(param_1 + 0x14) = uVar1;
  fVar2 = (float10)FUN_00478ca0(s_UseTiltFactor_0062c858,*(undefined4 *)(param_1 + 0x10));
  *(float *)(param_1 + 0x10) = (float)fVar2;
  fVar2 = (float10)FUN_00478ca0(s_AmountMotionBlur_0062c844,*(undefined4 *)(param_1 + 0x18));
  *(float *)(param_1 + 0x18) = (float)fVar2;
  FUN_00476b90();
  return;
}


