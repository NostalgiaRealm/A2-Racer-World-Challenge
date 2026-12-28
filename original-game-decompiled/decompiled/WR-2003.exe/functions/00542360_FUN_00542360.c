
/* ==== FUN_00542360 @ 00542360 ==== 
 * signature: undefined FUN_00542360(void)
 * body: 00542360-005423b2
 */

float10 __thiscall FUN_00542360(int param_1,float param_2)

{
  float10 fVar1;
  
  fVar1 = ((float10)*(float *)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0xa0) + 8) + 0x88) +
                                       0x14) + 0x134) - (float10)0.15) *
          ((float10)1.0 - ABS((float10)*(float *)(param_1 + 0xf4))) + (float10)0.15;
  if (fVar1 < (float10)param_2) {
    return (float10)1.0;
  }
  return (float10)param_2 / fVar1;
}


