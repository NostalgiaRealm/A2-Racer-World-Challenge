
/* ==== FUN_0042c820 @ 0042c820 ==== 
 * signature: undefined FUN_0042c820(void)
 * body: 0042c820-0042c8e6
 */

float10 __fastcall FUN_0042c820(int param_1)

{
  float10 fVar1;
  float10 fVar2;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  undefined1 local_10 [16];
  
  FUN_0041f970(param_1 + 0x18,&local_40);
  FUN_0041f970(param_1 + 0x28,&local_50);
  FUN_0041fa10(param_1 + 0x38,local_10);
  FUN_0041fa10(param_1 + 0x48,&local_20);
  local_30 = local_50 - local_40;
  local_2c = local_4c - local_3c;
  local_28 = local_48 - local_38;
  FUN_0041e8b0(&local_30,local_10);
  fVar1 = (float10)FUN_0041e990();
  fVar2 = (float10)local_20 * (float10)local_60 +
          (float10)local_5c * (float10)local_1c + (float10)local_58 * (float10)local_18 +
          (float10)*(float *)(param_1 + 0x14);
  if (fVar2 < fVar1) {
    fVar1 = (float10)(float)fVar2;
  }
  return fVar1;
}


