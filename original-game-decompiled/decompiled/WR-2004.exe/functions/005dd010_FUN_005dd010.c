
/* ==== FUN_005dd010 @ 005dd010 ==== 
 * signature: undefined FUN_005dd010(void)
 * body: 005dd010-005dd07a
 */

float10 __thiscall FUN_005dd010(int param_1,float *param_2)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar2 = (float10)*(float *)(param_1 + 0x14) * (float10)*(float *)(param_1 + 0x14) +
          (float10)*(float *)(param_1 + 0x10) * (float10)*(float *)(param_1 + 0x10);
  if (fVar2 < (float10)1e-10) {
    fVar2 = (float10)**(float **)(param_1 + 8) - (float10)*param_2;
    fVar1 = (float10)(*(float **)(param_1 + 8))[1] - (float10)param_2[1];
    return fVar2 * fVar2 + fVar1 * fVar1;
  }
  return (((float10)**(float **)(param_1 + 8) - (float10)*param_2) *
          (float10)*(float *)(param_1 + 0x14) +
         ((float10)param_2[1] - (float10)(*(float **)(param_1 + 8))[1]) *
         (float10)*(float *)(param_1 + 0x10)) / SQRT(fVar2);
}


