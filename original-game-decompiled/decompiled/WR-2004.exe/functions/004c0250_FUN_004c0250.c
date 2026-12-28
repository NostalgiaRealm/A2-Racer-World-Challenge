
/* ==== FUN_004c0250 @ 004c0250 ==== 
 * signature: undefined FUN_004c0250(void)
 * body: 004c0250-004c027c
 */

float10 FUN_004c0250(float param_1,float param_2,float param_3)

{
  if (param_1 < param_2) {
    return (float10)param_2;
  }
  if (param_3 < param_1) {
    return (float10)param_3;
  }
  return (float10)param_1;
}


