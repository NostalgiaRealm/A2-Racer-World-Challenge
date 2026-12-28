
/* ==== FUN_00458060 @ 00458060 ==== 
 * signature: undefined FUN_00458060(void)
 * body: 00458060-00458126
 */

void FUN_00458060(float param_1,int param_2,undefined4 param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = *(float *)(param_2 + 0x48);
  fVar2 = *(float *)(param_2 + 0x4c);
  fVar3 = *(float *)(param_2 + 0x3c);
  fVar4 = *(float *)(param_2 + 0x40);
  fVar5 = *(float *)(param_2 + 0x30);
  fVar6 = *(float *)(param_2 + 0x34);
  fVar7 = *(float *)(param_2 + 0xc);
  fVar8 = *(float *)(param_2 + 0x10);
  *param_4 = ((param_1 * *(float *)(param_2 + 0x44) + *(float *)(param_2 + 0x38)) * param_1 +
             *(float *)(param_2 + 0x2c)) * param_1 + *(float *)(param_2 + 8);
  param_4[1] = ((param_1 * fVar1 + fVar3) * param_1 + fVar5) * param_1 + fVar7;
  param_4[2] = ((param_1 * fVar2 + fVar4) * param_1 + fVar6) * param_1 + fVar8;
  return;
}


