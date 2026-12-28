
/* ==== FUN_0047beb0 @ 0047beb0 ==== 
 * signature: undefined FUN_0047beb0(void)
 * body: 0047beb0-0047bed7
 */

float10 __fastcall FUN_0047beb0(undefined4 *param_1)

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


