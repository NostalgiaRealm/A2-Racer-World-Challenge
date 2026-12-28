
/* ==== FUN_00572de0 @ 00572de0 ==== 
 * signature: undefined FUN_00572de0(void)
 * body: 00572de0-00572e2b
 */

undefined4 __thiscall FUN_00572de0(float *param_1,float *param_2)

{
  float fVar1;
  
  fVar1 = (*param_2 * *param_1 + param_2[1] * param_1[1] + param_2[2] * param_1[2]) - param_2[3];
  if (fVar1 <= -param_1[3]) {
    return 2;
  }
  if (param_1[3] <= fVar1) {
    return 1;
  }
  return 0;
}


