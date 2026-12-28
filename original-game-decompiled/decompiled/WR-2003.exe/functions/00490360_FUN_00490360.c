
/* ==== FUN_00490360 @ 00490360 ==== 
 * signature: undefined FUN_00490360(void)
 * body: 00490360-0049038c
 */

float10 FUN_00490360(float param_1,float param_2,float param_3)

{
  if (param_1 < param_2) {
    return (float10)param_2;
  }
  if (param_3 < param_1) {
    return (float10)param_3;
  }
  return (float10)param_1;
}


