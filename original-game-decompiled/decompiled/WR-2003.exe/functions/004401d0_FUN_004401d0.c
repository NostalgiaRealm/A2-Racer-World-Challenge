
/* ==== FUN_004401d0 @ 004401d0 ==== 
 * signature: undefined FUN_004401d0(void)
 * body: 004401d0-0044021a
 */

float10 FUN_004401d0(float param_1,float param_2,float param_3,float param_4,float param_5)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)param_1 / ((float10)param_4 + (float10)param_5);
  fVar2 = (float10)param_1 - fVar1 * (float10)param_5;
  fVar1 = fVar1 * (float10)param_4;
  return (((float10)param_1 * (float10)param_1 * (float10)param_3 - fVar1 * fVar1 * (float10)param_2
          ) - (float10)(float)(fVar2 * fVar2 * (float10)param_3)) * (float10)0.5;
}


