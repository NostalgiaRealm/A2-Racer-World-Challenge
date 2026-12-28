
/* ==== FUN_00420890 @ 00420890 ==== 
 * signature: undefined FUN_00420890(void)
 * body: 00420890-00420998
 */

void FUN_00420890(uint *param_1,int *param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  
  iVar4 = param_2[2];
  iVar7 = (*param_1 & 0xffff) * 0x10;
  fVar1 = *(float *)(iVar7 + *param_2);
  iVar7 = iVar7 + *param_2;
  fVar2 = *(float *)(iVar7 + 4);
  fVar3 = *(float *)(iVar7 + 8);
  iVar7 = *(int *)(param_3 + 8);
  fVar5 = (*(float *)(iVar4 + 0x24) * fVar3 +
           *(float *)(iVar4 + 0x20) * fVar2 + *(float *)(iVar4 + 0x1c) * fVar1 +
          *(float *)(iVar4 + 0x4c)) - *(float *)(iVar7 + 0x4c);
  fVar6 = (*(float *)(iVar4 + 0x34) * fVar3 +
           *(float *)(iVar4 + 0x30) * fVar2 + *(float *)(iVar4 + 0x2c) * fVar1 +
          *(float *)(iVar4 + 0x50)) - *(float *)(iVar7 + 0x50);
  fVar1 = (*(float *)(iVar4 + 0x44) * fVar3 +
           *(float *)(iVar4 + 0x40) * fVar2 + fVar1 * *(float *)(iVar4 + 0x3c) +
          *(float *)(iVar4 + 0x54)) - *(float *)(iVar7 + 0x54);
  *param_4 = *(float *)(iVar7 + 0x1c) * fVar5 +
             *(float *)(iVar7 + 0x2c) * fVar6 + *(float *)(iVar7 + 0x3c) * fVar1;
  param_4[1] = *(float *)(iVar7 + 0x20) * fVar5 +
               *(float *)(iVar7 + 0x30) * fVar6 + *(float *)(iVar7 + 0x40) * fVar1;
  param_4[2] = *(float *)(iVar7 + 0x24) * fVar5 +
               *(float *)(iVar7 + 0x34) * fVar6 + *(float *)(iVar7 + 0x44) * fVar1;
  return;
}


