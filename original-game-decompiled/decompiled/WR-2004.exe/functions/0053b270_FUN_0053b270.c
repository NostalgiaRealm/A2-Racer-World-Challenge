
/* ==== FUN_0053b270 @ 0053b270 ==== 
 * signature: undefined FUN_0053b270(void)
 * body: 0053b270-0053b294
 */

float10 __thiscall FUN_0053b270(int param_1,float *param_2)

{
  if (*(float *)(param_1 + 100) < 0.1) {
    return (float10)0.0;
  }
  return (float10)*param_2 - (float10)*(float *)(param_1 + 100);
}


