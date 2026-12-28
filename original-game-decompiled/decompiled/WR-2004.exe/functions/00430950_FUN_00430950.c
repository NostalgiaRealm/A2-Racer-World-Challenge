
/* ==== FUN_00430950 @ 00430950 ==== 
 * signature: undefined FUN_00430950(void)
 * body: 00430950-0043099b
 */

void FUN_00430950(int param_1,undefined4 param_2,float *param_3)

{
  float fVar1;
  
  fVar1 = (*(float *)(param_1 + 8) * 0.99) /
          SQRT(param_3[2] * param_3[2] + param_3[1] * param_3[1] + *param_3 * *param_3);
  *param_3 = fVar1 * *param_3;
  param_3[1] = fVar1 * param_3[1];
  param_3[2] = fVar1 * param_3[2];
  return;
}


