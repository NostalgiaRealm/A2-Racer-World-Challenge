
/* ==== FUN_005dd080 @ 005dd080 ==== 
 * signature: undefined FUN_005dd080(void)
 * body: 005dd080-005dd152
 */

undefined4 __thiscall FUN_005dd080(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  int local_4;
  
  fVar1 = ABS(*(float *)(param_1 + 0x10));
  if (fVar1 <= 1e-10) {
    fVar1 = ABS(*(float *)(param_1 + 0x14));
    if (fVar1 <= 1e-10) {
      return 0;
    }
    local_4 = 1;
    if (*(float *)(param_1 + 0x14) <= 0.0) {
      local_4 = -1;
    }
    fVar2 = (param_2[1] - *(float *)(*(int *)(param_1 + 8) + 4)) * (float)local_4;
  }
  else {
    local_4 = 1;
    if (*(float *)(param_1 + 0x10) <= 0.0) {
      local_4 = -1;
    }
    fVar2 = (*param_2 - **(float **)(param_1 + 8)) * (float)local_4;
  }
  if ((0.0001 < fVar2) && (fVar2 < fVar1 - 0.0001)) {
    return 1;
  }
  return 0;
}


