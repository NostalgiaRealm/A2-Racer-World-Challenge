
/* ==== FUN_00447160 @ 00447160 ==== 
 * signature: undefined FUN_00447160(void)
 * body: 00447160-004471a8
 */

float10 FUN_00447160(float *param_1,int param_2,float *param_3,float *param_4)

{
  return (float10)*param_1 * (float10)*param_4 +
         (float10)param_1[1] * (float10)param_4[1] + (float10)param_1[2] * (float10)param_4[2] +
         (float10)param_1[param_2 * 4 + 0x2e] * (float10)*param_3 +
         (float10)(param_1 + param_2 * 4 + 0x2e)[1] * (float10)param_3[1] +
         (float10)param_1[param_2 * 4 + 0x30] * (float10)param_3[2];
}


