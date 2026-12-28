
/* ==== FUN_0042cfd0 @ 0042cfd0 ==== 
 * signature: undefined FUN_0042cfd0(void)
 * body: 0042cfd0-0042d02f
 */

float10 __fastcall FUN_0042cfd0(int param_1)

{
  float local_30;
  float local_2c;
  float local_28;
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  FUN_0041fa10(param_1 + 0x14,local_10);
  FUN_0041fa10(param_1 + 0x24,local_20);
  FUN_0041e8b0(local_10,local_20);
  return (float10)local_30 * (float10)local_30 +
         (float10)local_28 * (float10)local_28 + (float10)local_2c * (float10)local_2c;
}


