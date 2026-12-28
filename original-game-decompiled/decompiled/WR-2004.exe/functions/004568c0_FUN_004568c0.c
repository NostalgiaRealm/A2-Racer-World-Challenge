
/* ==== FUN_004568c0 @ 004568c0 ==== 
 * signature: undefined FUN_004568c0(void)
 * body: 004568c0-00456965
 */

void FUN_004568c0(float param_1,int param_2,undefined4 param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar7 = param_1 * 3.0;
  fVar1 = *(float *)(param_2 + 0x48);
  fVar2 = *(float *)(param_2 + 0x4c);
  fVar3 = *(float *)(param_2 + 0x3c);
  fVar4 = *(float *)(param_2 + 0x40);
  fVar5 = *(float *)(param_2 + 0x30);
  fVar6 = *(float *)(param_2 + 0x34);
  *param_4 = (*(float *)(param_2 + 0x38) + *(float *)(param_2 + 0x38) +
             fVar7 * *(float *)(param_2 + 0x44)) * param_1 + *(float *)(param_2 + 0x2c);
  param_4[1] = (fVar3 + fVar3 + fVar7 * fVar1) * param_1 + fVar5;
  param_4[2] = (fVar4 + fVar4 + fVar7 * fVar2) * param_1 + fVar6;
  return;
}


