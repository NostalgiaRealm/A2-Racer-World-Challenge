
/* ==== FUN_004f7320 @ 004f7320 ==== 
 * signature: undefined FUN_004f7320(void)
 * body: 004f7320-004f7354
 */

float10 __thiscall FUN_004f7320(int param_1,short *param_2)

{
  float *pfVar1;
  
  if (param_2[1] < 0) {
    return (float10)*(float *)(*(int *)(param_1 + 0x20) + *param_2 * 4);
  }
  pfVar1 = (float *)(*(int *)(param_1 + 0x20) + *param_2 * 4);
  return ((float10)*(float *)(*(int *)(param_1 + 0x20) + param_2[1] * 4) - (float10)*pfVar1) *
         (float10)*(float *)(param_2 + 2) + (float10)*pfVar1;
}


