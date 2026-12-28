
/* ==== FUN_00448640 @ 00448640 ==== 
 * signature: undefined FUN_00448640(void)
 * body: 00448640-004486e5
 */

void FUN_00448640(float param_1,int param_2,undefined4 param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar7 = param_1 * 3.0;
  fVar1 = *(float *)(param_2 + 0x3c);
  fVar2 = *(float *)(param_2 + 0x40);
  fVar3 = *(float *)(param_2 + 0x30);
  fVar4 = *(float *)(param_2 + 0x34);
  fVar5 = *(float *)(param_2 + 0x24);
  fVar6 = *(float *)(param_2 + 0x28);
  *param_4 = (*(float *)(param_2 + 0x2c) + *(float *)(param_2 + 0x2c) +
             fVar7 * *(float *)(param_2 + 0x38)) * param_1 + *(float *)(param_2 + 0x20);
  param_4[1] = (fVar3 + fVar3 + fVar7 * fVar1) * param_1 + fVar5;
  param_4[2] = (fVar4 + fVar4 + fVar7 * fVar2) * param_1 + fVar6;
  return;
}


