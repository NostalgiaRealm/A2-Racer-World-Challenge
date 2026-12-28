
/* ==== FUN_005485e0 @ 005485e0 ==== 
 * signature: undefined FUN_005485e0(void)
 * body: 005485e0-0054862c
 */

void FUN_005485e0(float *param_1,float param_2)

{
  float fVar1;
  
  fVar1 = SQRT(param_1[2] * param_1[2] + param_1[1] * param_1[1] + *param_1 * *param_1);
  if (param_2 < fVar1) {
    param_2 = param_2 / fVar1;
    *param_1 = param_2 * *param_1;
    param_1[1] = param_2 * param_1[1];
    param_1[2] = param_2 * param_1[2];
    return;
  }
  return;
}


