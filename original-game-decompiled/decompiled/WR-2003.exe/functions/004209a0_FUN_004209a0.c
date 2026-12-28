
/* ==== FUN_004209a0 @ 004209a0 ==== 
 * signature: undefined FUN_004209a0(void)
 * body: 004209a0-00420ab4
 */

void FUN_004209a0(float *param_1,int param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  iVar4 = *(int *)(param_2 + 8);
  iVar5 = *(int *)(param_3 + 8);
  fVar6 = (*(float *)(iVar4 + 0x24) * fVar3 +
           *(float *)(iVar4 + 0x20) * fVar2 + *(float *)(iVar4 + 0x1c) * fVar1 +
          *(float *)(iVar4 + 0x4c)) - *(float *)(iVar5 + 0x4c);
  fVar7 = (*(float *)(iVar4 + 0x34) * fVar3 +
           *(float *)(iVar4 + 0x30) * fVar2 + *(float *)(iVar4 + 0x2c) * fVar1 +
          *(float *)(iVar4 + 0x50)) - *(float *)(iVar5 + 0x50);
  fVar1 = (*(float *)(iVar4 + 0x44) * fVar3 +
           *(float *)(iVar4 + 0x40) * fVar2 + fVar1 * *(float *)(iVar4 + 0x3c) +
          *(float *)(iVar4 + 0x54)) - *(float *)(iVar5 + 0x54);
  *param_4 = *(float *)(iVar5 + 0x1c) * fVar6 +
             *(float *)(iVar5 + 0x2c) * fVar7 + *(float *)(iVar5 + 0x3c) * fVar1;
  param_4[1] = *(float *)(iVar5 + 0x20) * fVar6 +
               *(float *)(iVar5 + 0x30) * fVar7 + *(float *)(iVar5 + 0x40) * fVar1;
  param_4[2] = *(float *)(iVar5 + 0x24) * fVar6 +
               *(float *)(iVar5 + 0x34) * fVar7 + *(float *)(iVar5 + 0x44) * fVar1;
  return;
}


