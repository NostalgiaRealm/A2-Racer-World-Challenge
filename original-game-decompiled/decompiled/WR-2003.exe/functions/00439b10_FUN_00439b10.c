
/* ==== FUN_00439b10 @ 00439b10 ==== 
 * signature: undefined FUN_00439b10(void)
 * body: 00439b10-00439c97
 */

void __thiscall FUN_00439b10(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float10 fVar8;
  float10 fVar9;
  
  param_2 = -param_2;
  pfVar4 = *(float **)(param_1 + 0x108);
  fVar7 = param_2 * pfVar4[1] + *(float *)(param_1 + 0xb8);
  fVar6 = param_2 * pfVar4[2] + *(float *)(param_1 + 0xbc);
  fVar5 = param_2 * *pfVar4 + *(float *)(param_1 + 0xb4);
  fVar8 = (float10)FUN_0041ee20();
  fVar1 = ABS(fVar5 * *(float *)(param_1 + 0xdc) +
              fVar7 * *(float *)(param_1 + 0xe0) + fVar6 * *(float *)(param_1 + 0xe4));
  fVar9 = (float10)FUN_005598b0();
  fVar9 = fVar9 * fVar9;
  fVar9 = fVar9 * fVar9 * (float10)0.041666668 + ((float10)1.0 - fVar9 * (float10)0.5);
  fVar9 = (float10)*(float *)(param_1 + 0xd8) * (float10)*(float *)(param_1 + 0xd8) * (float10)fVar1
          * (float10)fVar1 +
          (float10)*(float *)(param_1 + 0x104) * (float10)*(float *)(param_1 + 0x104) * fVar9 *
          fVar9;
  if (fVar9 < (float10)(float)fVar8 * (float10)(float)fVar8) {
    fVar1 = (float)SQRT(fVar9);
    fVar8 = (float10)FUN_005598b0();
    pfVar4 = *(float **)(param_1 + 0x108);
    fVar8 = fVar8 * fVar8;
    fVar8 = -(fVar8 * fVar8 * (float10)0.041666668 + ((float10)1.0 - fVar8 * (float10)0.5));
    fVar2 = pfVar4[1];
    fVar3 = pfVar4[2];
    *(float *)(param_1 + 0xb4) = (float)(fVar8 * (float10)*pfVar4);
    *(float *)(param_1 + 0xb8) = (float)(fVar8 * (float10)fVar2);
    *(float *)(param_1 + 0xbc) = (float)(fVar8 * (float10)fVar3);
    *(float *)(param_1 + 0xb4) = fVar5 * fVar1 + *(float *)(param_1 + 0xb4);
    *(float *)(param_1 + 0xb8) = fVar7 * fVar1 + *(float *)(param_1 + 0xb8);
    *(float *)(param_1 + 0xbc) = fVar6 * fVar1 + *(float *)(param_1 + 0xbc);
    return;
  }
  return;
}


