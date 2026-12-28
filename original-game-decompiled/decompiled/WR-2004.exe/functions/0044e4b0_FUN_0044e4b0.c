
/* ==== FUN_0044e4b0 @ 0044e4b0 ==== 
 * signature: undefined FUN_0044e4b0(void)
 * body: 0044e4b0-0044e4f4
 */

void FUN_0044e4b0(undefined4 param_1,int param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *(float *)(param_2 + 0xc);
  fVar2 = *(float *)(param_3 + 0xc);
  fVar3 = *(float *)(param_2 + 0x10);
  fVar4 = *(float *)(param_3 + 0x10);
  *param_4 = *(float *)(param_2 + 8) - *(float *)(param_3 + 8);
  param_4[1] = fVar1 - fVar2;
  param_4[2] = fVar3 - fVar4;
  return;
}


