
/* ==== FUN_00431720 @ 00431720 ==== 
 * signature: undefined FUN_00431720(void)
 * body: 00431720-00431778
 */

void FUN_00431720(int param_1,int param_2,float *param_3)

{
  float fVar1;
  
  fVar1 = (*(float *)(*(int *)(param_2 + 0xc) + 0xb0) * *(float *)(param_1 + 0x10) * 0.9) /
          SQRT(param_3[2] * param_3[2] + param_3[1] * param_3[1] + *param_3 * *param_3);
  *param_3 = fVar1 * *param_3;
  param_3[1] = fVar1 * param_3[1];
  param_3[2] = fVar1 * param_3[2];
  return;
}


