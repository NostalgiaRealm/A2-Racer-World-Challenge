
/* ==== FUN_00435bf0 @ 00435bf0 ==== 
 * signature: undefined FUN_00435bf0(void)
 * body: 00435bf0-00435c54
 */

float10 __thiscall FUN_00435bf0(int param_1,float *param_2,float *param_3)

{
  return ((float10)*param_3 * (float10)*param_3 * (float10)*(float *)(param_1 + 0x14) +
          (float10)param_3[2] * (float10)param_3[2] * (float10)*(float *)(param_1 + 0x1c) +
          (float10)param_3[1] * (float10)param_3[1] * (float10)*(float *)(param_1 + 0x18) +
         ((float10)param_2[2] * (float10)param_2[2] +
         (float10)param_2[1] * (float10)param_2[1] + (float10)*param_2 * (float10)*param_2) *
         (float10)*(float *)(param_1 + 0x20)) * (float10)0.5;
}


