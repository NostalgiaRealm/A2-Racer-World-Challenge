
/* ==== FUN_004374f0 @ 004374f0 ==== 
 * signature: undefined FUN_004374f0(void)
 * body: 004374f0-00437514
 */

float10 __thiscall FUN_004374f0(int param_1,float *param_2)

{
  return (float10)*(float *)(param_1 + 0xb0) * (float10)*param_2 +
         (float10)*(float *)(param_1 + 0xb4) * (float10)param_2[1] +
         (float10)*(float *)(param_1 + 0xb8) * (float10)param_2[2];
}


