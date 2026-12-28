
/* ==== FUN_0040d1e0 @ 0040d1e0 ==== 
 * signature: undefined FUN_0040d1e0(void)
 * body: 0040d1e0-0040d234
 */

float10 FUN_0040d1e0(float param_1,float param_2,float param_3,float param_4,float param_5)

{
  param_1 = param_1 - param_2;
  if (param_1 <= 0.0) {
    return (float10)param_4;
  }
  if (param_3 - param_2 <= param_1) {
    return (float10)param_5;
  }
  return ((float10)param_5 - (float10)param_4) * ((float10)param_1 / (float10)(param_3 - param_2)) +
         (float10)param_4;
}


