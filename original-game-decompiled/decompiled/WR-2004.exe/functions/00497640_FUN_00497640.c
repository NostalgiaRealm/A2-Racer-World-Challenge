
/* ==== FUN_00497640 @ 00497640 ==== 
 * signature: undefined FUN_00497640(void)
 * body: 00497640-004976b0
 */

float10 __thiscall FUN_00497640(int param_1,float param_2,float param_3)

{
  float10 fVar1;
  
  if (*(char *)(param_1 + 0x24) == '\0') {
    return (float10)param_2;
  }
  fVar1 = (float10)*(float *)(*(int *)(param_1 + 0xc) + 0x18);
  if (param_2 <= param_3) {
    fVar1 = (float10)*(float *)(param_1 + 0x14) - fVar1 * (float10)*(float *)(param_1 + 0x20);
  }
  else {
    fVar1 = (float10)(float)(fVar1 * (float10)*(float *)(param_1 + 0x1c)) +
            (float10)*(float *)(param_1 + 0x14);
  }
  if (fVar1 < (float10)0.0) {
    return (float10)0.0;
  }
  if ((float10)1.0 < fVar1) {
    fVar1 = (float10)1.0;
  }
  return fVar1;
}


