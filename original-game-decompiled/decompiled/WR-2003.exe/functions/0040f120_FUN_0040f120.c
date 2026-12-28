
/* ==== FUN_0040f120 @ 0040f120 ==== 
 * signature: undefined FUN_0040f120(void)
 * body: 0040f120-0040f25d
 */

void __fastcall FUN_0040f120(int param_1)

{
  undefined1 uVar1;
  float10 fVar2;
  float10 extraout_ST0;
  
  FUN_00479ef0(s_CrashCamera_0063a9d0);
  uVar1 = FUN_0047ae80(s_EnableEffect_0063a9c0,*(undefined1 *)(param_1 + 0xac));
  *(undefined1 *)(param_1 + 0xac) = uVar1;
  fVar2 = (float10)FUN_0047b000(s_SlowdownAtMaxSpeed_0063a9ac,*(undefined4 *)(param_1 + 0xb0));
  *(float *)(param_1 + 0xb0) = (float)fVar2;
  fVar2 = (float10)FUN_0047b000(s_SlowdownByControlAndSlide_0063a990,*(undefined4 *)(param_1 + 0xb4)
                               );
  *(float *)(param_1 + 0xb4) = (float)fVar2;
  fVar2 = (float10)FUN_0047b000(s_SlowdownByCollision_0063a97c,*(undefined4 *)(param_1 + 0xb8));
  *(float *)(param_1 + 0xb8) = (float)fVar2;
  fVar2 = (float10)FUN_0047b000(s_SlowdownByControls_0063a968,*(undefined4 *)(param_1 + 0xbc));
  *(float *)(param_1 + 0xbc) = (float)fVar2;
  fVar2 = (float10)FUN_0047b000(s_SlowdownByTurbo_0063a958,*(undefined4 *)(param_1 + 0xc0));
  *(float *)(param_1 + 0xc0) = (float)fVar2;
  fVar2 = (float10)FUN_0047b000(s_FovByControlAndSlide_0063a940,*(undefined4 *)(param_1 + 200));
  *(float *)(param_1 + 200) = (float)fVar2;
  fVar2 = (float10)FUN_0047b000(s_FovByCollision_0063a930,*(undefined4 *)(param_1 + 0xc4));
  *(float *)(param_1 + 0xc4) = (float)fVar2;
  FUN_0047b000(s_FovByFlying_0063a924,*(undefined4 *)(param_1 + 0xcc));
  *(float *)(param_1 + 0xcc) = (float)extraout_ST0;
  uVar1 = FUN_0047ae80(s_AlwaysMotionBlur_0063a910,*(undefined1 *)(param_1 + 0x14));
  *(undefined1 *)(param_1 + 0x14) = uVar1;
  fVar2 = (float10)FUN_0047b000(s_UseTiltFactor_0063a900,*(undefined4 *)(param_1 + 0x10));
  *(float *)(param_1 + 0x10) = (float)fVar2;
  fVar2 = (float10)FUN_0047b000(s_AmountMotionBlur_0063a8ec,*(undefined4 *)(param_1 + 0x18));
  *(float *)(param_1 + 0x18) = (float)fVar2;
  FUN_00478e90();
  return;
}


