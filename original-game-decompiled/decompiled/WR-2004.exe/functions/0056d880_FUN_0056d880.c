
/* ==== FUN_0056d880 @ 0056d880 ==== 
 * signature: undefined FUN_0056d880(void)
 * body: 0056d880-0056d8cb
 */

undefined4 __thiscall FUN_0056d880(float *param_1,float *param_2)

{
  float fVar1;
  
  fVar1 = (*param_2 * *param_1 + param_2[1] * param_1[1] + param_2[2] * param_1[2]) - param_2[3];
  if (fVar1 < -param_1[3] != (fVar1 == -param_1[3])) {
    return 2;
  }
  if (param_1[3] <= fVar1) {
    return 1;
  }
  return 0;
}


