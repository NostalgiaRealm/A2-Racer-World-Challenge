
/* ==== FUN_004fbd00 @ 004fbd00 ==== 
 * signature: undefined FUN_004fbd00(void)
 * body: 004fbd00-004fbd34
 */

float10 __thiscall FUN_004fbd00(int param_1,short *param_2)

{
  float *pfVar1;
  
  if (param_2[1] < 0) {
    return (float10)*(float *)(*(int *)(param_1 + 0x20) + *param_2 * 4);
  }
  pfVar1 = (float *)(*(int *)(param_1 + 0x20) + *param_2 * 4);
  return ((float10)*(float *)(*(int *)(param_1 + 0x20) + param_2[1] * 4) - (float10)*pfVar1) *
         (float10)*(float *)(param_2 + 2) + (float10)*pfVar1;
}


