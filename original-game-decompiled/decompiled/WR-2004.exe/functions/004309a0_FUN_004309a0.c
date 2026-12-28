
/* ==== FUN_004309a0 @ 004309a0 ==== 
 * signature: undefined FUN_004309a0(void)
 * body: 004309a0-004309f8
 */

void FUN_004309a0(int param_1,int param_2,float *param_3)

{
  float fVar1;
  
  fVar1 = (*(float *)(*(int *)(param_2 + 0xc) + 0xb0) * *(float *)(param_1 + 0x10) * 0.9) /
          SQRT(param_3[2] * param_3[2] + param_3[1] * param_3[1] + *param_3 * *param_3);
  *param_3 = fVar1 * *param_3;
  param_3[1] = fVar1 * param_3[1];
  param_3[2] = fVar1 * param_3[2];
  return;
}


