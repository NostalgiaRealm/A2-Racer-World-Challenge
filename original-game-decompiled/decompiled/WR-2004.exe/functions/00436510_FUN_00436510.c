
/* ==== FUN_00436510 @ 00436510 ==== 
 * signature: undefined FUN_00436510(void)
 * body: 00436510-00436534
 */

float10 __thiscall FUN_00436510(int param_1,float *param_2)

{
  return (float10)*(float *)(param_1 + 0xb0) * (float10)*param_2 +
         (float10)*(float *)(param_1 + 0xb4) * (float10)param_2[1] +
         (float10)*(float *)(param_1 + 0xb8) * (float10)param_2[2];
}


