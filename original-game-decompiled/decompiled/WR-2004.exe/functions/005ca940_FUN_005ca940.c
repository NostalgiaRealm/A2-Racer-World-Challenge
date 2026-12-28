
/* ==== FUN_005ca940 @ 005ca940 ==== 
 * signature: undefined FUN_005ca940(void)
 * body: 005ca940-005cabd1
 */

undefined4 __thiscall
FUN_005ca940(int param_1,int param_2,int param_3,int param_4,float *param_5,float param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if (*(int *)(param_3 + 0x44) != 0) {
    fVar1 = *(float *)(*(int *)(*(int *)(param_2 + 0x90) + 0x98) + 0x20) *
            *(float *)(*(int *)(param_1 + 0x4b0) + 4) * 0.03;
    fVar4 = -(fVar1 * *(float *)(param_4 + 0x170));
    *(float *)(param_4 + 0x17c) = fVar4;
    fVar1 = -(fVar1 * *(float *)(param_4 + 0x174));
    *(float *)(param_4 + 0x180) = fVar1;
    fVar5 = SQRT(*(float *)(param_4 + 0x170) * *(float *)(param_4 + 0x170) +
                 *(float *)(param_4 + 0x174) * *(float *)(param_4 + 0x174));
    fVar3 = fVar4 * fVar4 + fVar1 * fVar1;
    fVar2 = (fVar5 * *(float *)(param_3 + 0x34) + *(float *)(param_3 + 0x30)) *
            *(float *)(param_4 + 0x178) * **(float **)(param_1 + 0x4b0);
    if (fVar3 <= fVar2 * fVar2) {
      param_5[2] = (*(float **)(param_1 + 0x4b0))[1] * fVar1;
      *(undefined4 *)(param_4 + 0x188) = 0;
    }
    else {
      fVar3 = fVar2 / SQRT(fVar3);
      *(float *)(param_4 + 0x184) = (1.0 - fVar3) * fVar4 + *(float *)(param_4 + 0x184);
      if (fVar5 <= 0.01) {
        *(undefined4 *)(param_4 + 0x188) = 0;
      }
      else {
        *(float *)(param_4 + 0x188) = (fVar5 / fVar5) * fVar2;
      }
      *(float *)(param_4 + 0x17c) = fVar4 * fVar3;
      *(float *)(param_4 + 0x180) = fVar3 * fVar1;
      param_5[2] = *(float *)(*(int *)(param_1 + 0x4b0) + 4) * fVar3 * fVar1;
    }
    *(undefined4 *)(param_4 + 0x184) = 0;
    *param_5 = -*(float *)(param_4 + 0x170);
    return 0;
  }
  fVar3 = *(float *)(param_3 + 0x40) * *param_5 * -1.0;
  *(float *)(param_4 + 0x184) = fVar3;
  fVar1 = **(float **)(param_1 + 0x4b0);
  fVar2 = *(float *)(param_3 + 0x3c);
  *(float *)(param_4 + 0x180) = param_6;
  *(float *)(param_4 + 0x17c) = fVar1 * fVar2 - fVar3;
  fVar1 = *(float *)(param_4 + 0x174) * *(float *)(param_4 + 0x174);
  fVar2 = SQRT(*param_5 * *param_5 + fVar1);
  fVar1 = SQRT(*(float *)(param_4 + 0x170) * *(float *)(param_4 + 0x170) + fVar1);
  fVar3 = param_6 * param_6 + *(float *)(param_4 + 0x17c) * *(float *)(param_4 + 0x17c);
  fVar4 = (fVar2 * *(float *)(param_3 + 0x34) + *(float *)(param_3 + 0x30)) *
          *(float *)(param_4 + 0x178) * **(float **)(param_1 + 0x4b0);
  if (fVar4 * fVar4 < fVar3) {
    fVar3 = fVar4 / SQRT(fVar3);
    *(float *)(param_4 + 0x184) =
         (1.0 - fVar3) * *(float *)(param_4 + 0x17c) + *(float *)(param_4 + 0x184);
    if (fVar1 <= 0.01) {
      *(undefined4 *)(param_4 + 0x188) = 0;
    }
    else {
      *(float *)(param_4 + 0x188) = (fVar2 / fVar1) * fVar4;
    }
    *(float *)(param_4 + 0x17c) = fVar3 * *(float *)(param_4 + 0x17c);
    *(float *)(param_4 + 0x180) = fVar3 * param_6;
    param_5[2] = *(float *)(*(int *)(param_1 + 0x4b0) + 4) * fVar3 * param_6;
    return 0;
  }
  param_5[2] = (*(float **)(param_1 + 0x4b0))[1] * param_6;
  *(undefined4 *)(param_4 + 0x188) = 0;
  return 1;
}


