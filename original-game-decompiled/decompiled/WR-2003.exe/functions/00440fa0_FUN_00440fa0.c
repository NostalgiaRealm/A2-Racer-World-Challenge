
/* ==== FUN_00440fa0 @ 00440fa0 ==== 
 * signature: undefined FUN_00440fa0(void)
 * body: 00440fa0-0044101d
 */

void __thiscall FUN_00440fa0(int param_1,float param_2)

{
  float fVar1;
  float10 fVar2;
  
  fVar1 = *(float *)(param_1 + 0x3c) * *(float *)(param_1 + 0x3c) +
          *(float *)(param_1 + 0x38) * *(float *)(param_1 + 0x38);
  if (param_2 * param_2 + 1e-06 < fVar1) {
    fVar2 = (float10)FUN_0041edb0(fVar1);
    *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) & 0xffffff01 | 1;
    *(float *)(param_1 + 0x48) =
         (float)((fVar2 * (float10)fVar1 - (float10)param_2) * (float10)*(float *)(param_1 + 0x54) *
                 (float10)*(float *)(param_1 + 0x44) + (float10)*(float *)(param_1 + 0x48));
    *(float *)(param_1 + 0x38) =
         (float)(fVar2 * (float10)param_2 * (float10)*(float *)(param_1 + 0x38));
    *(float *)(param_1 + 0x3c) =
         (float)(fVar2 * (float10)param_2 * (float10)*(float *)(param_1 + 0x3c));
  }
  return;
}


