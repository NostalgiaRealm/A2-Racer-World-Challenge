
/* ==== FUN_0048f320 @ 0048f320 ==== 
 * signature: undefined FUN_0048f320(void)
 * body: 0048f320-0048f464
 */

void __thiscall FUN_0048f320(float *param_1,float param_2,float param_3,float param_4)

{
  float10 fVar1;
  
  param_1[9] = param_1[2];
  param_1[7] = param_1[3];
  if (param_3 == 0.0) {
    param_1[8] = (param_1[5] * 0.07272727 * param_4 + (param_1[7] * 6.2831855) / 60.0) * 0.15915494
                 * 60.0;
  }
  else if (param_2 == 1.0) {
    param_1[8] = param_1[9];
  }
  else {
    param_1[8] = ((param_1[7] * 6.2831855) / 60.0 +
                 (1.0 - param_2) * param_1[5] * 0.07272727 * param_4) * 0.15915494 * 60.0;
  }
  param_1[3] = param_1[8];
  if (param_1[8] < 400.0) {
    param_1[3] = 400.0;
  }
  param_2 = param_1[3] / param_1[1];
  if (0.0 <= param_2) {
    if (1.0 < param_2) {
      param_2 = 1.0;
    }
  }
  else {
    param_2 = 0.0;
  }
  fVar1 = (float10)FUN_00604f80(param_2);
  if (*param_1 <= 0.0001) {
    fVar1 = (float10)-125.0;
  }
  else {
    fVar1 = fVar1 * (float10)param_1[4] * (float10)*param_1;
  }
  param_1[5] = (float)(((float10)60.0 * (float10)745.7 * (float10)10.0 * fVar1) /
                      (float10)param_1[1]);
  return;
}


