
/* ==== FUN_0044dc30 @ 0044dc30 ==== 
 * signature: undefined FUN_0044dc30(void)
 * body: 0044dc30-0044dd49
 */

void FUN_0044dc30(float param_1,int param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar7 = 1.0 - param_1;
  fVar1 = *(float *)(param_2 + 0xc);
  fVar2 = *(float *)(param_2 + 0x10);
  fVar3 = *(float *)(param_2 + 0x14);
  fVar4 = *(float *)(param_3 + 0xc);
  fVar5 = *(float *)(param_3 + 0x10);
  fVar6 = *(float *)(param_3 + 0x14);
  *param_4 = *(float *)(param_3 + 8) * param_1 + *(float *)(param_2 + 8) * fVar7;
  param_4[1] = fVar4 * param_1 + fVar1 * fVar7;
  param_4[2] = fVar5 * param_1 + fVar2 * fVar7;
  param_4[3] = fVar6 * param_1 + fVar3 * fVar7;
  return;
}


