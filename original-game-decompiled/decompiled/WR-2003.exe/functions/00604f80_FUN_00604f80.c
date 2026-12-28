
/* ==== FUN_00604f80 @ 00604f80 ==== 
 * signature: undefined FUN_00604f80(void)
 * body: 00604f80-00605031
 */

float10 __thiscall FUN_00604f80(undefined4 *param_1,float param_2)

{
  int iVar1;
  float10 fVar2;
  
  if ((float)param_1[1] <= param_2) {
    if (param_2 <= (float)param_1[2]) goto LAB_00604fdd;
    iVar1 = 1;
  }
  else {
    iVar1 = -1;
  }
  if ((param_1[3] == 0) || (param_1[3] != 1)) {
    param_2 = 0.0;
  }
  else if (iVar1 == -1) {
    param_2 = (float)param_1[1];
  }
  else {
    param_2 = (float)param_1[2];
  }
LAB_00604fdd:
  fVar2 = (float10)(**(code **)*param_1)(param_2);
  if ((float10)(float)param_1[4] <= fVar2) {
    if (fVar2 <= (float10)(float)param_1[5]) {
      return fVar2;
    }
    iVar1 = 1;
  }
  else {
    iVar1 = -1;
  }
  if ((param_1[6] != 0) && (param_1[6] == 1)) {
    if (iVar1 == -1) {
      return (float10)(float)param_1[4];
    }
    return (float10)(float)param_1[5];
  }
  return (float10)0.0;
}


