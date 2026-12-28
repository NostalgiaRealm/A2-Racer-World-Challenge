
/* ==== FUN_0042c700 @ 0042c700 ==== 
 * signature: undefined FUN_0042c700(void)
 * body: 0042c700-0042c813
 */

float10 __fastcall FUN_0042c700(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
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
  float local_10;
  float local_c;
  float local_8;
  
  FUN_0041f970(param_1 + 0x14,&local_30);
  FUN_0041fa10(param_1 + 0x24,&local_10);
  FUN_0041f970(param_1 + 0x34,&local_20);
  FUN_0041fa10(param_1 + 0x44,&local_50);
  fVar2 = local_4c * (local_28 - local_18) - local_48 * (local_2c - local_1c);
  fVar3 = local_48 * (local_30 - local_20) - (local_28 - local_18) * local_50;
  fVar1 = (local_2c - local_1c) * local_50 - local_4c * (local_30 - local_20);
  local_40 = fVar3 * local_48 - fVar1 * local_4c;
  local_3c = fVar1 * local_50 - local_48 * fVar2;
  local_38 = local_4c * fVar2 - fVar3 * local_50;
  FUN_0041e810();
  return (float10)local_40 * (float10)local_10 +
         (float10)local_c * (float10)local_3c + (float10)local_8 * (float10)local_38;
}


