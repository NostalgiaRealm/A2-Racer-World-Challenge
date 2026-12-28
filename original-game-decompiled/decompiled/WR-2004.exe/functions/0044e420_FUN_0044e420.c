
/* ==== FUN_0044e420 @ 0044e420 ==== 
 * signature: undefined FUN_0044e420(void)
 * body: 0044e420-0044e4a4
 */

void FUN_0044e420(float param_1,int param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar5 = 1.0 - param_1;
  fVar1 = *(float *)(param_2 + 0xc);
  fVar2 = *(float *)(param_2 + 0x10);
  fVar3 = *(float *)(param_3 + 0xc);
  fVar4 = *(float *)(param_3 + 0x10);
  *param_4 = param_1 * *(float *)(param_3 + 8) + fVar5 * *(float *)(param_2 + 8);
  param_4[1] = param_1 * fVar3 + fVar5 * fVar1;
  param_4[2] = param_1 * fVar4 + fVar5 * fVar2;
  return;
}


