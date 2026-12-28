
/* ==== FUN_00479d40 @ 00479d40 ==== 
 * signature: undefined FUN_00479d40(void)
 * body: 00479d40-00479d67
 */

float10 __fastcall FUN_00479d40(undefined4 *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)*param_1)();
  if ((float)param_1[3] == -1.0) {
    param_1[3] = (float)fVar1;
    param_1[4] = (float)fVar1;
  }
  return (fVar1 - (float10)(float)param_1[4]) * (float10)(float)param_1[5] +
         (float10)(float)param_1[3];
}


