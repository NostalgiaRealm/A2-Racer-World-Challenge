
/* ==== FUN_004243d0 @ 004243d0 ==== 
 * signature: undefined FUN_004243d0(void)
 * body: 004243d0-00424571
 */

void __thiscall FUN_004243d0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  float local_10 [4];
  
  fVar1 = param_2[5] + *param_2 + param_2[10];
  if (fVar1 <= 0.0) {
    local_10[0] = 1.4013e-45;
    local_10[1] = 2.8026e-45;
    local_10[2] = 0.0;
    uVar4 = (uint)(*param_2 < param_2[5]);
    if (param_2[uVar4 * 5] < param_2[10]) {
      uVar4 = 2;
    }
    fVar1 = local_10[uVar4];
    fVar2 = local_10[(int)fVar1];
    fVar3 = SQRT((param_2[uVar4 * 5] - (param_2[(int)fVar2 * 5] + param_2[(int)fVar1 * 5])) + 1.0);
    local_10[uVar4] = fVar3 * 0.5;
    if (fVar3 != 0.0) {
      fVar3 = 0.5 / fVar3;
    }
    local_10[3] = (param_2[(int)fVar1 + (int)fVar2 * 4] - param_2[(int)fVar2 + (int)fVar1 * 4]) *
                  fVar3;
    local_10[(int)fVar1] =
         (param_2[uVar4 + (int)fVar1 * 4] + param_2[(int)fVar1 + uVar4 * 4]) * fVar3;
    local_10[(int)fVar2] =
         (param_2[uVar4 + (int)fVar2 * 4] + param_2[(int)fVar2 + uVar4 * 4]) * fVar3;
    *param_1 = local_10[0];
    param_1[1] = local_10[1];
    param_1[2] = local_10[2];
    param_1[3] = local_10[3];
  }
  else {
    fVar1 = SQRT(fVar1 + 1.0);
    param_1[3] = fVar1 * 0.5;
    fVar1 = 0.5 / fVar1;
    *param_1 = (param_2[9] - param_2[6]) * fVar1;
    param_1[1] = (param_2[2] - param_2[8]) * fVar1;
    param_1[2] = (param_2[4] - param_2[1]) * fVar1;
  }
  fVar1 = param_1[3] * param_1[3] +
          param_1[2] * param_1[2] + param_1[1] * param_1[1] + *param_1 * *param_1;
  if (1e-10 < fVar1) {
    fVar1 = 1.0 / SQRT(fVar1);
    *param_1 = fVar1 * *param_1;
    param_1[1] = fVar1 * param_1[1];
    param_1[2] = fVar1 * param_1[2];
    param_1[3] = fVar1 * param_1[3];
    return;
  }
  return;
}


