
/* ==== FUN_004f4040 @ 004f4040 ==== 
 * signature: undefined FUN_004f4040(void)
 * body: 004f4040-004f40d1
 */

void __fastcall FUN_004f4040(int param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_004785c0(s_Interval_00639fc4,*(undefined4 *)(param_1 + 0x18));
  *(float *)(param_1 + 0x18) = (float)fVar1;
  fVar1 = (float10)FUN_004785c0(s_FadeSpeed_00639fb8,*(undefined4 *)(param_1 + 0x1c));
  *(float *)(param_1 + 0x1c) = (float)fVar1;
  fVar1 = (float10)FUN_004785c0(s_WidthHead_00639fac,*(undefined4 *)(param_1 + 0x20));
  *(float *)(param_1 + 0x20) = (float)fVar1;
  fVar1 = (float10)FUN_004785c0(s_WidthTail_00639fa0,*(undefined4 *)(param_1 + 0x24));
  *(float *)(param_1 + 0x24) = (float)fVar1;
  fVar1 = (float10)FUN_004785c0(s_AlphaMultiplyHead_00639f8c,*(undefined4 *)(param_1 + 0x28));
  *(float *)(param_1 + 0x28) = (float)fVar1;
  fVar1 = (float10)FUN_004785c0(s_AlphaMultiplyTail_00639f78,*(undefined4 *)(param_1 + 0x2c));
  *(float *)(param_1 + 0x2c) = (float)fVar1;
  fVar1 = (float10)FUN_004785c0(s_DistanceToParticle_00639f64,*(undefined4 *)(param_1 + 0x30));
  *(float *)(param_1 + 0x30) = (float)fVar1;
  return;
}


