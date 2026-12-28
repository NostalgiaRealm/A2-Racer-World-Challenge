
/* ==== FUN_00458260 @ 00458260 ==== 
 * signature: undefined FUN_00458260(void)
 * body: 00458260-00458421
 */

void __thiscall FUN_00458260(int param_1,float *param_2,float *param_3,float param_4,float param_5)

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
  fVar9 = *(float *)(param_1 + 0xc) - param_2[1];
  fVar10 = *(float *)(param_1 + 0x10) - param_2[2];
  fVar4 = *param_3 - *(float *)(param_1 + 8);
  fVar11 = param_3[1] - *(float *)(param_1 + 0xc);
  fVar12 = param_3[2] - *(float *)(param_1 + 0x10);
  fVar13 = *(float *)(param_1 + 0x1c) + 1.0;
  fVar8 = 1.0 - *(float *)(param_1 + 0x1c);
  fVar6 = (1.0 - *(float *)(param_1 + 0x14)) * 0.5;
  fVar7 = (*(float *)(param_1 + 0x18) + 1.0) * fVar6;
  fVar6 = (1.0 - *(float *)(param_1 + 0x18)) * fVar6;
  fVar5 = fVar7 * fVar8;
  fVar3 = fVar6 * fVar13;
  fVar6 = fVar6 * fVar8;
  pfVar1 = (float *)(param_1 + 0x20);
  *pfVar1 = fVar3 * fVar2 + fVar4 * fVar5;
  *(float *)(param_1 + 0x24) = fVar9 * fVar3 + fVar11 * fVar5;
  *(float *)(param_1 + 0x28) = fVar3 * fVar10 + fVar5 * fVar12;
  pfVar14 = (float *)(param_1 + 0x2c);
  fVar7 = fVar7 * fVar13;
  *pfVar14 = fVar2 * fVar7 + fVar6 * fVar4;
  *(float *)(param_1 + 0x30) = fVar9 * fVar7 + fVar11 * fVar6;
  *(float *)(param_1 + 0x34) = fVar10 * fVar7 + fVar12 * fVar6;
  fVar2 = 2.0 / (param_4 + param_5);
  param_4 = fVar2 * param_4;
  *pfVar1 = param_4 * *pfVar1;
  *(float *)(param_1 + 0x24) = param_4 * *(float *)(param_1 + 0x24);
  *(float *)(param_1 + 0x28) = param_4 * *(float *)(param_1 + 0x28);
  fVar2 = fVar2 * param_5;
  *pfVar14 = fVar2 * *pfVar14;
  *(float *)(param_1 + 0x30) = fVar2 * *(float *)(param_1 + 0x30);
  *(float *)(param_1 + 0x34) = fVar2 * *(float *)(param_1 + 0x34);
  return;
}


