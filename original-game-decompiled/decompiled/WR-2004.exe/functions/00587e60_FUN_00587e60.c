
/* ==== FUN_00587e60 @ 00587e60 ==== 
 * signature: undefined FUN_00587e60(void)
 * body: 00587e60-00587ffb
 */

void __thiscall FUN_00587e60(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  
  fVar1 = *(float *)(param_1 + 0x6c);
  fVar2 = *(float *)(param_1 + 0x70);
  fVar3 = *(float *)(param_1 + 0x74);
  fVar4 = SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3);
  if (1e-06 < fVar4) {
    fVar4 = 1.0 / fVar4;
    if (fVar1 * fVar4 < 0.0001 == (fVar1 * fVar4 == 0.0001)) {
      if (fVar4 * fVar2 < 0.0001 == (fVar4 * fVar2 == 0.0001)) {
        if (fVar4 * fVar3 < 0.0001 == (fVar4 * fVar3 == 0.0001)) {
          fVar1 = *param_2 - *(float *)(param_1 + 0x3c);
          fVar3 = param_2[1] - *(float *)(param_1 + 0x40);
          fVar2 = param_2[2] - *(float *)(param_1 + 0x44);
          *param_3 = (fVar1 * *(float *)(param_1 + 0x48) +
                     fVar3 * *(float *)(param_1 + 0x4c) + fVar2 * *(float *)(param_1 + 0x50)) /
                     (*(float *)(param_1 + 0x6c) * *(float *)(param_1 + 0x6c));
          param_3[1] = (fVar1 * *(float *)(param_1 + 0x54) +
                       fVar3 * *(float *)(param_1 + 0x58) + fVar2 * *(float *)(param_1 + 0x5c)) /
                       (*(float *)(param_1 + 0x70) * *(float *)(param_1 + 0x70));
          fVar1 = (fVar1 * *(float *)(param_1 + 0x60) +
                  fVar3 * *(float *)(param_1 + 100) + fVar2 * *(float *)(param_1 + 0x68)) /
                  (*(float *)(param_1 + 0x74) * *(float *)(param_1 + 0x74));
          param_3[2] = fVar1;
          fVar1 = SQRT(param_3[1] * param_3[1] + *param_3 * *param_3 + fVar1 * fVar1);
          if (fVar1 <= 1e-06) {
            *param_3 = 0.0;
            param_3[1] = 0.0;
            param_3[2] = 0.0;
            return;
          }
          fVar1 = 1.0 / fVar1;
          *param_3 = fVar1 * *param_3;
          param_3[1] = fVar1 * param_3[1];
          param_3[2] = fVar1 * param_3[2];
          return;
        }
        pfVar5 = (float *)(param_1 + 0x60);
      }
      else {
        pfVar5 = (float *)(param_1 + 0x54);
      }
      *param_3 = *pfVar5;
      param_3[1] = pfVar5[1];
      param_3[2] = pfVar5[2];
      return;
    }
  }
  *param_3 = *(float *)(param_1 + 0x48);
  param_3[1] = *(float *)(param_1 + 0x4c);
  param_3[2] = *(float *)(param_1 + 0x50);
  return;
}


