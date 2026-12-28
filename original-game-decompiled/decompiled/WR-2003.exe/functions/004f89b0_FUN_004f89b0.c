
/* ==== FUN_004f89b0 @ 004f89b0 ==== 
 * signature: undefined FUN_004f89b0(void)
 * body: 004f89b0-004f8a41
 */

void __fastcall FUN_004f89b0(int param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_0047a910(s_Interval_0064843c,*(undefined4 *)(param_1 + 0x18));
  *(float *)(param_1 + 0x18) = (float)fVar1;
  fVar1 = (float10)FUN_0047a910(s_FadeSpeed_00648430,*(undefined4 *)(param_1 + 0x1c));
  *(float *)(param_1 + 0x1c) = (float)fVar1;
  fVar1 = (float10)FUN_0047a910(s_WidthHead_00648424,*(undefined4 *)(param_1 + 0x20));
  *(float *)(param_1 + 0x20) = (float)fVar1;
  fVar1 = (float10)FUN_0047a910(s_WidthTail_00648418,*(undefined4 *)(param_1 + 0x24));
  *(float *)(param_1 + 0x24) = (float)fVar1;
  fVar1 = (float10)FUN_0047a910(s_AlphaMultiplyHead_00648404,*(undefined4 *)(param_1 + 0x28));
  *(float *)(param_1 + 0x28) = (float)fVar1;
  fVar1 = (float10)FUN_0047a910(s_AlphaMultiplyTail_006483f0,*(undefined4 *)(param_1 + 0x2c));
  *(float *)(param_1 + 0x2c) = (float)fVar1;
  fVar1 = (float10)FUN_0047a910(s_DistanceToParticle_006483dc,*(undefined4 *)(param_1 + 0x30));
  *(float *)(param_1 + 0x30) = (float)fVar1;
  return;
}


