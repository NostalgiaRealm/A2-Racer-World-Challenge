
/* ==== FUN_0040a780 @ 0040a780 ==== 
 * signature: undefined FUN_0040a780(void)
 * body: 0040a780-0040a7df
 */

void __fastcall FUN_0040a780(int param_1)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar1 = (float10)FUN_00478ca0(s_XOffset_0062c328,0);
  fVar2 = (float10)FUN_00478ca0(s_YOffset_0062c320,0);
  fVar3 = (float10)FUN_00478ca0(s_ZOffset_0062c318,0);
  *(float *)(param_1 + 0x14) = (float)fVar1;
  *(float *)(param_1 + 0x18) = (float)fVar2;
  *(float *)(param_1 + 0x1c) = (float)fVar3;
  return;
}


