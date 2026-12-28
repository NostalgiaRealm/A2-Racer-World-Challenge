
/* ==== FUN_004433f0 @ 004433f0 ==== 
 * signature: undefined FUN_004433f0(void)
 * body: 004433f0-00443412
 */

float10 __thiscall FUN_004433f0(float *param_1,float *param_2)

{
  return (float10)*param_2 * (float10)*param_1 +
         (float10)param_2[1] * (float10)param_1[1] +
         (float10)param_2[2] * (float10)param_1[2] + (float10)param_2[3] * (float10)param_1[3];
}


