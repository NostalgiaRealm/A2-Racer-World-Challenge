
/* ==== FUN_00420200 @ 00420200 ==== 
 * signature: undefined FUN_00420200(void)
 * body: 00420200-00420312
 */

void FUN_00420200(uint *param_1,int *param_2,int param_3,float *param_4)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  
  iVar2 = param_2[2];
  iVar7 = (*param_1 & 0xffff) * 0x10;
  fVar1 = *(float *)(iVar7 + *param_2);
  iVar7 = iVar7 + *param_2;
  fVar3 = *(float *)(iVar7 + 4);
  fVar4 = *(float *)(iVar7 + 8);
  iVar7 = *(int *)(param_3 + 8);
  fVar6 = (*(float *)(iVar2 + 0x24) * fVar4 +
           *(float *)(iVar2 + 0x20) * fVar3 + *(float *)(iVar2 + 0x1c) * fVar1 +
          *(float *)(iVar2 + 0x4c)) - *(float *)(iVar7 + 0x4c);
  fVar5 = (*(float *)(iVar2 + 0x34) * fVar4 +
           *(float *)(iVar2 + 0x30) * fVar3 + *(float *)(iVar2 + 0x2c) * fVar1 +
          *(float *)(iVar2 + 0x50)) - *(float *)(iVar7 + 0x50);
  fVar1 = (*(float *)(iVar2 + 0x44) * fVar4 +
           *(float *)(iVar2 + 0x40) * fVar3 + *(float *)(iVar2 + 0x3c) * fVar1 +
          *(float *)(iVar2 + 0x54)) - *(float *)(iVar7 + 0x54);
  *param_4 = *(float *)(iVar7 + 0x1c) * fVar6 +
             *(float *)(iVar7 + 0x2c) * fVar5 + *(float *)(iVar7 + 0x3c) * fVar1;
  param_4[1] = *(float *)(iVar7 + 0x20) * fVar6 +
               *(float *)(iVar7 + 0x30) * fVar5 + *(float *)(iVar7 + 0x40) * fVar1;
  param_4[2] = *(float *)(iVar7 + 0x24) * fVar6 +
               *(float *)(iVar7 + 0x34) * fVar5 + *(float *)(iVar7 + 0x44) * fVar1;
  return;
}


