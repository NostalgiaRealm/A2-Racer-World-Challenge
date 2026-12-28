
/* ==== FUN_00456160 @ 00456160 ==== 
 * signature: undefined FUN_00456160(void)
 * body: 00456160-004561f7
 */

void FUN_00456160(int param_1,float param_2,float param_3,float param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  param_2 = *(float *)(param_1 + 8) - param_2;
  param_3 = param_3 - *(float *)(param_1 + 8);
  fVar2 = *(float *)(param_1 + 0x14) + 1.0;
  fVar1 = 1.0 - *(float *)(param_1 + 0x14);
  fVar3 = (1.0 - *(float *)(param_1 + 0xc)) * 0.5;
  fVar4 = (*(float *)(param_1 + 0x10) + 1.0) * fVar3;
  fVar3 = (1.0 - *(float *)(param_1 + 0x10)) * fVar3;
  fVar5 = 2.0 / (param_4 + param_5);
  *(float *)(param_1 + 0x18) = (fVar3 * fVar2 * param_2 + fVar4 * fVar1 * param_3) * fVar5 * param_4
  ;
  *(float *)(param_1 + 0x1c) = (fVar4 * fVar2 * param_2 + fVar3 * fVar1 * param_3) * fVar5 * param_5
  ;
  return;
}


