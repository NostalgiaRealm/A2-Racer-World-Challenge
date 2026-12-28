
/* ==== FUN_0054dd90 @ 0054dd90 ==== 
 * signature: undefined FUN_0054dd90(void)
 * body: 0054dd90-0054ddda
 */

void FUN_0054dd90(float *param_1,float param_2)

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


