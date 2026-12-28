
/* ==== FUN_0042c680 @ 0042c680 ==== 
 * signature: undefined FUN_0042c680(void)
 * body: 0042c680-0042c6f0
 */

float10 __fastcall FUN_0042c680(int param_1)

{
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  FUN_0041f970(param_1 + 0x14,&local_20);
  FUN_0041f970(param_1 + 0x24,&local_30);
  FUN_0041fa10(param_1 + 0x34,&local_10);
  return ((float10)local_30 - (float10)local_20) * (float10)local_10 +
         ((float10)local_2c - (float10)local_1c) * (float10)local_c +
         ((float10)local_28 - (float10)local_18) * (float10)local_8;
}


