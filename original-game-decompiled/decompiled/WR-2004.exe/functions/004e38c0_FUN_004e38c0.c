
/* ==== FUN_004e38c0 @ 004e38c0 ==== 
 * signature: undefined FUN_004e38c0(void)
 * body: 004e38c0-004e395a
 */

void __thiscall FUN_004e38c0(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  
  fVar1 = 0.0;
  param_3 = param_3 * 6;
  if (0 < param_3) {
    pfVar5 = (float *)(*(int *)(*(int *)(param_2 + 0xec) + 0x1c) + 8);
    do {
      fVar4 = pfVar5[-2] - *(float *)(param_1 + 0x16c);
      fVar3 = pfVar5[-1] - *(float *)(param_1 + 0x170);
      fVar2 = *pfVar5 - *(float *)(param_1 + 0x174);
      fVar2 = fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2;
      if (fVar1 < fVar2) {
        fVar1 = fVar2;
      }
      pfVar5 = pfVar5 + 3;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  *(float *)(param_1 + 0x234) = SQRT(fVar1) + 10.0;
  return;
}


