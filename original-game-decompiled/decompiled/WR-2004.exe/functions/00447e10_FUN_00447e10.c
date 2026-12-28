
/* ==== FUN_00447e10 @ 00447e10 ==== 
 * signature: undefined FUN_00447e10(void)
 * body: 00447e10-00447e6c
 */

void FUN_00447e10(float param_1,int param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(param_2 + 0x10);
  fVar2 = *(float *)(param_3 + 8) - *(float *)(param_2 + 8);
  *param_4 = (((fVar2 * 3.0 - (fVar1 + fVar1 + *(float *)(param_3 + 0xc))) +
              ((fVar1 + *(float *)(param_3 + 0xc)) - (fVar2 + fVar2)) * param_1) * param_1 + fVar1)
             * param_1 + *(float *)(param_2 + 8);
  return;
}


