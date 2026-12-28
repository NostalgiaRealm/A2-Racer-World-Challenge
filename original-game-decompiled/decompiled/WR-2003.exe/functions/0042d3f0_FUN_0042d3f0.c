
/* ==== FUN_0042d3f0 @ 0042d3f0 ==== 
 * signature: undefined FUN_0042d3f0(void)
 * body: 0042d3f0-0042d43a
 */

float10 __fastcall FUN_0042d3f0(int param_1)

{
  float local_20;
  float local_1c;
  float local_18;
  undefined1 local_10 [16];
  
  FUN_00420090(param_1 + 0x24,local_10);
  FUN_004200f0(local_10,&local_20);
  return (float10)local_20 * (float10)*(float *)(param_1 + 0x14) +
         (float10)local_18 * (float10)*(float *)(param_1 + 0x1c) +
         (float10)local_1c * (float10)*(float *)(param_1 + 0x18);
}


