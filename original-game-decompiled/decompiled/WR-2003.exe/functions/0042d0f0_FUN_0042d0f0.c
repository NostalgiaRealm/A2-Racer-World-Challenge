
/* ==== FUN_0042d0f0 @ 0042d0f0 ==== 
 * signature: undefined FUN_0042d0f0(void)
 * body: 0042d0f0-0042d17e
 */

float10 __fastcall FUN_0042d0f0(int param_1)

{
  float fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  FUN_0041fff0(param_1 + 0x14,&local_10);
  FUN_0041fff0(param_1 + 0x24,&local_20);
  fVar2 = (float10)local_20 - (float10)local_10;
  fVar3 = (float10)local_1c - (float10)local_c;
  fVar4 = (float10)local_18 - (float10)local_8;
  fVar1 = (float)(fVar2 * fVar2 + fVar4 * fVar4 + fVar3 * fVar3);
  fVar2 = (fVar2 * (float10)*(float *)(param_1 + 0x34) +
          fVar4 * (float10)*(float *)(param_1 + 0x3c) + fVar3 * (float10)*(float *)(param_1 + 0x38))
          * (float10)1.2;
  if ((float10)fVar1 <= ABS(fVar2) * fVar2) {
    fVar2 = SQRT((float10)fVar1);
  }
  return fVar2;
}


