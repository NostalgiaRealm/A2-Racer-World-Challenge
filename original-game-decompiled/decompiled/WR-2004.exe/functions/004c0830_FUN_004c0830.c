
/* ==== FUN_004c0830 @ 004c0830 ==== 
 * signature: undefined FUN_004c0830(void)
 * body: 004c0830-004c0935
 */

float10 __fastcall FUN_004c0830(int param_1)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  float local_c;
  
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0xa0) + 8);
  iVar2 = *(int *)(iVar1 + 0x228);
  if ((iVar2 == 0) ||
     (local_c = ABS(*(float *)(iVar2 + 0x24) - *(float *)(iVar1 + 0x1c0)) /
                *(float *)(param_1 + 0x18), local_c < 0.0)) {
    local_c = 0.0;
  }
  else if (1.0 < local_c) {
    local_c = 1.0;
  }
  fVar3 = (float10)FUN_004c1cd0(iVar2);
  if ((float10)*(float *)(param_1 + 0x1c) <= fVar3) {
    if ((float10)*(float *)(param_1 + 0x20) < fVar3) {
      fVar3 = (float10)*(float *)(param_1 + 0x20);
    }
  }
  else {
    fVar3 = (float10)*(float *)(param_1 + 0x1c);
  }
  fVar3 = (float10)1.0 -
          (fVar3 - (float10)*(float *)(param_1 + 0x1c)) /
          ((float10)*(float *)(param_1 + 0x20) - (float10)*(float *)(param_1 + 0x1c));
  if ((float10)local_c <= fVar3) {
    if ((float10)0.0 < fVar3) goto LAB_004c0924;
  }
  else if (0.0 < local_c) {
    return ((float10)*(float *)(param_1 + 0x14) - (float10)*(float *)(param_1 + 0x10)) *
           (float10)local_c + (float10)*(float *)(param_1 + 0x10);
  }
  fVar3 = (float10)0.0;
LAB_004c0924:
  return ((float10)*(float *)(param_1 + 0x14) - (float10)*(float *)(param_1 + 0x10)) * fVar3 +
         (float10)*(float *)(param_1 + 0x10);
}


