
/* ==== FUN_0053b2a0 @ 0053b2a0 ==== 
 * signature: undefined FUN_0053b2a0(void)
 * body: 0053b2a0-0053b2cc
 */

float10 __thiscall FUN_0053b2a0(int param_1,float *param_2)

{
  float10 fVar1;
  
  fVar1 = (float10)0.0;
  if ((0.01 < *(float *)(param_1 + 0x68)) && (*(char *)(param_1 + 0x78) == '\0')) {
    fVar1 = (float10)*param_2 - (float10)*(float *)(param_1 + 0x68);
  }
  return fVar1;
}


