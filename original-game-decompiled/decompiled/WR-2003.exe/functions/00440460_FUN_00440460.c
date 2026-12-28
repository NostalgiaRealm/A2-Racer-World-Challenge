
/* ==== FUN_00440460 @ 00440460 ==== 
 * signature: undefined FUN_00440460(void)
 * body: 00440460-004405e8
 */

void __thiscall FUN_00440460(float *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  byte *pbVar5;
  float fVar6;
  float fVar7;
  
  fVar3 = param_1[0x11];
  fVar4 = param_1[0xc];
  pbVar5 = (byte *)param_1[0x18];
  fVar3 = (1.0 / (param_1[0x15] + param_1[0x14])) *
          (fVar3 - SQRT(ABS(fVar3 * fVar3 -
                            (param_2 * param_1[0x16] + param_2 * param_1[0x16]) *
                            (param_1[0x15] + param_1[0x14]))));
  fVar4 = (1.0 / (param_1[0x10] + param_1[0xf])) *
          (fVar4 - SQRT(ABS(fVar4 * fVar4 -
                            (param_2 * param_1[0x17] + param_2 * param_1[0x17]) *
                            (param_1[0x10] + param_1[0xf]))));
  if ((*pbVar5 & 0xc) == 0) {
    fVar6 = fVar4 * param_1[0xf];
    fVar1 = param_1[1];
    fVar2 = *param_1;
    *(float *)(pbVar5 + 0xa8) = fVar6 * param_1[2] + *(float *)(pbVar5 + 0xa8);
    *(float *)(pbVar5 + 0xa0) = fVar6 * fVar2 + *(float *)(pbVar5 + 0xa0);
    *(float *)(pbVar5 + 0xa4) = fVar6 * fVar1 + *(float *)(pbVar5 + 0xa4);
    fVar6 = param_1[0x18];
    fVar7 = fVar3 * param_1[0x14];
    fVar1 = param_1[5];
    fVar2 = param_1[4];
    *(float *)((int)fVar6 + 0x98) = fVar7 * param_1[6] + *(float *)((int)fVar6 + 0x98);
    *(float *)((int)fVar6 + 0x90) = fVar7 * fVar2 + *(float *)((int)fVar6 + 0x90);
    *(float *)((int)fVar6 + 0x94) = fVar7 * fVar1 + *(float *)((int)fVar6 + 0x94);
  }
  fVar1 = *param_1;
  fVar7 = param_1[0x19];
  *param_1 = fVar1 * -1.0;
  fVar2 = param_1[1];
  param_1[1] = fVar2 * -1.0;
  fVar6 = param_1[2];
  param_1[2] = fVar6 * -1.0;
  fVar4 = fVar4 * param_1[0x10];
  *(float *)((int)fVar7 + 0xa8) = fVar6 * -1.0 * fVar4 + *(float *)((int)fVar7 + 0xa8);
  *(float *)((int)fVar7 + 0xa0) = fVar1 * -1.0 * fVar4 + *(float *)((int)fVar7 + 0xa0);
  *(float *)((int)fVar7 + 0xa4) = fVar2 * -1.0 * fVar4 + *(float *)((int)fVar7 + 0xa4);
  fVar2 = param_1[0x19];
  fVar3 = fVar3 * param_1[0x15];
  fVar4 = param_1[9];
  fVar1 = param_1[8];
  *(float *)((int)fVar2 + 0x98) = fVar3 * param_1[10] + *(float *)((int)fVar2 + 0x98);
  *(float *)((int)fVar2 + 0x90) = fVar3 * fVar1 + *(float *)((int)fVar2 + 0x90);
  *(float *)((int)fVar2 + 0x94) = fVar3 * fVar4 + *(float *)((int)fVar2 + 0x94);
  return;
}


