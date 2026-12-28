
/* ==== FUN_0040a8e0 @ 0040a8e0 ==== 
 * signature: undefined FUN_0040a8e0(void)
 * body: 0040a8e0-0040a93f
 */

void __fastcall FUN_0040a8e0(int param_1)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar1 = (float10)FUN_0047b000(s_XOffset_0063a3b8,0);
  fVar2 = (float10)FUN_0047b000(s_YOffset_0063a3b0,0);
  fVar3 = (float10)FUN_0047b000(s_ZOffset_0063a3a8,0);
  *(float *)(param_1 + 0x14) = (float)fVar1;
  *(float *)(param_1 + 0x18) = (float)fVar2;
  *(float *)(param_1 + 0x1c) = (float)fVar3;
  return;
}


