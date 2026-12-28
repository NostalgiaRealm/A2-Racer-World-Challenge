
/* ==== FUN_00479e20 @ 00479e20 ==== 
 * signature: undefined FUN_00479e20(void)
 * body: 00479e20-00479ed7
 */

void __thiscall FUN_00479e20(undefined4 *param_1,float param_2)

{
  float10 fVar1;
  
  param_2 = (float)param_1[5] + param_2;
  if ((float)param_1[6] <= param_2) {
    if ((float)param_1[7] < param_2) {
      param_2 = (float)param_1[7];
    }
  }
  else {
    param_2 = (float)param_1[6];
  }
  if ((float)param_1[6] <= param_2) {
    if ((float)param_1[7] < param_2) {
      param_2 = (float)param_1[7];
    }
  }
  else {
    param_2 = (float)param_1[6];
  }
  if (param_2 != (float)param_1[5]) {
    if ((float)param_1[3] != -1.0) {
      fVar1 = (float10)(**(code **)*param_1)();
      if ((float)param_1[3] == -1.0) {
        param_1[3] = (float)fVar1;
        param_1[4] = (float)fVar1;
      }
      param_1[3] = (float)((fVar1 - (float10)(float)param_1[4]) * (float10)(float)param_1[5] +
                          (float10)(float)param_1[3]);
      fVar1 = (float10)(**(code **)*param_1)();
      param_1[4] = (float)fVar1;
    }
    param_1[5] = param_2;
  }
  return;
}


