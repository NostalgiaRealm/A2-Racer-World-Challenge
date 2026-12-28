
/* ==== FUN_0043fa40 @ 0043fa40 ==== 
 * signature: undefined FUN_0043fa40(void)
 * body: 0043fa40-0043fab2
 */

void __thiscall FUN_0043fa40(int param_1,float param_2)

{
  float fVar1;
  float10 fVar2;
  
  fVar1 = *(float *)(param_1 + 0x3c) * *(float *)(param_1 + 0x3c) +
          *(float *)(param_1 + 0x38) * *(float *)(param_1 + 0x38);
  if (param_2 * param_2 + 1e-06 < fVar1) {
    fVar2 = (float10)FUN_0041e750(fVar1);
    *(undefined1 *)(param_1 + 0x60) = 1;
    *(float *)(param_1 + 0x48) =
         (float)(((float10)fVar1 * fVar2 - (float10)param_2) * (float10)*(float *)(param_1 + 0x54) *
                 (float10)*(float *)(param_1 + 0x44) + (float10)*(float *)(param_1 + 0x48));
    *(float *)(param_1 + 0x38) =
         (float)(fVar2 * (float10)param_2 * (float10)*(float *)(param_1 + 0x38));
    *(float *)(param_1 + 0x3c) =
         (float)(fVar2 * (float10)param_2 * (float10)*(float *)(param_1 + 0x3c));
  }
  return;
}


