
/* ==== FUN_004569f0 @ 004569f0 ==== 
 * signature: undefined FUN_004569f0(void)
 * body: 004569f0-00456bad
 */

void __thiscall FUN_004569f0(int param_1,float *param_2,float *param_3,float param_4,float param_5)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float *pfVar14;
  
  fVar2 = *(float *)(param_1 + 8) - *param_2;
  fVar4 = *(float *)(param_1 + 0xc) - param_2[1];
  fVar11 = *(float *)(param_1 + 0x10) - param_2[2];
  fVar8 = *param_3 - *(float *)(param_1 + 8);
  fVar7 = param_3[1] - *(float *)(param_1 + 0xc);
  fVar12 = param_3[2] - *(float *)(param_1 + 0x10);
  fVar13 = *(float *)(param_1 + 0x1c) + 1.0;
  fVar9 = 1.0 - *(float *)(param_1 + 0x1c);
  fVar5 = (1.0 - *(float *)(param_1 + 0x14)) * 0.5;
  fVar10 = (*(float *)(param_1 + 0x18) + 1.0) * fVar5;
  fVar5 = (1.0 - *(float *)(param_1 + 0x18)) * fVar5;
  fVar6 = fVar10 * fVar9;
  fVar3 = fVar13 * fVar5;
  pfVar1 = (float *)(param_1 + 0x20);
  *pfVar1 = fVar3 * fVar2 + fVar8 * fVar6;
  *(float *)(param_1 + 0x24) = fVar4 * fVar3 + fVar7 * fVar6;
  fVar5 = fVar5 * fVar9;
  *(float *)(param_1 + 0x28) = fVar11 * fVar3 + fVar12 * fVar6;
  pfVar14 = (float *)(param_1 + 0x2c);
  fVar10 = fVar10 * fVar13;
  *pfVar14 = fVar2 * fVar10 + fVar5 * fVar8;
  *(float *)(param_1 + 0x30) = fVar4 * fVar10 + fVar7 * fVar5;
  *(float *)(param_1 + 0x34) = fVar11 * fVar10 + fVar12 * fVar5;
  fVar2 = 2.0 / (param_4 + param_5);
  param_4 = param_4 * fVar2;
  *pfVar1 = param_4 * *pfVar1;
  *(float *)(param_1 + 0x24) = param_4 * *(float *)(param_1 + 0x24);
  *(float *)(param_1 + 0x28) = param_4 * *(float *)(param_1 + 0x28);
  fVar2 = fVar2 * param_5;
  *pfVar14 = fVar2 * *pfVar14;
  *(float *)(param_1 + 0x30) = fVar2 * *(float *)(param_1 + 0x30);
  *(float *)(param_1 + 0x34) = fVar2 * *(float *)(param_1 + 0x34);
  return;
}


