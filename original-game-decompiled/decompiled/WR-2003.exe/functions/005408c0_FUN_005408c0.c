
/* ==== FUN_005408c0 @ 005408c0 ==== 
 * signature: undefined FUN_005408c0(void)
 * body: 005408c0-005408e4
 */

float10 __thiscall FUN_005408c0(int param_1,float *param_2)

{
  if (*(float *)(param_1 + 100) < 0.1) {
    return (float10)0.0;
  }
  return (float10)*param_2 - (float10)*(float *)(param_1 + 100);
}


