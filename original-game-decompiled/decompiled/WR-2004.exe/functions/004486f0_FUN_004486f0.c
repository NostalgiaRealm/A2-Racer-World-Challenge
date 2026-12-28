
/* ==== FUN_004486f0 @ 004486f0 ==== 
 * signature: undefined FUN_004486f0(void)
 * body: 004486f0-0044876a
 */

void FUN_004486f0(float param_1,int param_2,undefined4 param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  param_1 = param_1 * 6.0;
  fVar1 = *(float *)(param_2 + 0x3c);
  fVar2 = *(float *)(param_2 + 0x40);
  fVar3 = *(float *)(param_2 + 0x30);
  fVar4 = *(float *)(param_2 + 0x34);
  *param_4 = *(float *)(param_2 + 0x2c) + *(float *)(param_2 + 0x2c) +
             param_1 * *(float *)(param_2 + 0x38);
  param_4[1] = fVar3 + fVar3 + param_1 * fVar1;
  param_4[2] = fVar4 + fVar4 + param_1 * fVar2;
  return;
}


