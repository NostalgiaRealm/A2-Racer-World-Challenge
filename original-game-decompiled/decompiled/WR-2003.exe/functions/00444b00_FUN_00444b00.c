
/* ==== FUN_00444b00 @ 00444b00 ==== 
 * signature: undefined FUN_00444b00(void)
 * body: 00444b00-00444b22
 */

float10 __thiscall FUN_00444b00(float *param_1,float *param_2)

{
  return (float10)*param_2 * (float10)*param_1 +
         (float10)param_2[1] * (float10)param_1[1] +
         (float10)param_2[2] * (float10)param_1[2] + (float10)param_2[3] * (float10)param_1[3];
}


