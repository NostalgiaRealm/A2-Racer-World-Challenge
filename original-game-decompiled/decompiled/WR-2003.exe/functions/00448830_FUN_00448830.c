
/* ==== FUN_00448830 @ 00448830 ==== 
 * signature: undefined FUN_00448830(void)
 * body: 00448830-00448878
 */

float10 FUN_00448830(float *param_1,int param_2,float *param_3,float *param_4)

{
  return (float10)*param_1 * (float10)*param_4 +
         (float10)param_1[1] * (float10)param_4[1] + (float10)param_1[2] * (float10)param_4[2] +
         (float10)param_1[param_2 * 4 + 0x2e] * (float10)*param_3 +
         (float10)(param_1 + param_2 * 4 + 0x2e)[1] * (float10)param_3[1] +
         (float10)param_1[param_2 * 4 + 0x30] * (float10)param_3[2];
}


