
/* ==== FUN_004388b0 @ 004388b0 ==== 
 * signature: undefined FUN_004388b0(void)
 * body: 004388b0-00438a07
 */

void __fastcall FUN_004388b0(int param_1)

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
  float *pfVar11;
  float fVar12;
  float fVar13;
  
  pfVar1 = (float *)(param_1 + 0xb4);
  *pfVar1 = *(float *)(param_1 + 0xa4);
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0xa8);
  *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_1 + 0xac);
  FUN_0041e810();
  pfVar11 = *(float **)(param_1 + 0x108);
  fVar12 = *pfVar11 * *pfVar1 +
           pfVar11[1] * *(float *)(param_1 + 0xb8) + pfVar11[2] * *(float *)(param_1 + 0xbc);
  if (0.0 < fVar12) {
    *pfVar1 = *(float *)(param_1 + 0xc4);
    *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 200);
    *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_1 + 0xcc);
    FUN_0041e810();
    return;
  }
  if (*(int *)(param_1 + 0xd4) == 0) {
    if (-*(float *)(param_1 + 0x100) < fVar12) {
      fVar12 = -fVar12;
      fVar2 = pfVar11[1];
      fVar3 = *(float *)(param_1 + 0xb8);
      fVar4 = pfVar11[2];
      fVar5 = *(float *)(param_1 + 0xbc);
      fVar6 = *pfVar11;
      fVar7 = *pfVar1;
      FUN_0041e810();
      fVar8 = *(float *)(param_1 + 0x104);
      pfVar11 = *(float **)(param_1 + 0x108);
      fVar13 = -*(float *)(param_1 + 0x100);
      fVar9 = pfVar11[1];
      fVar10 = pfVar11[2];
      *pfVar1 = fVar13 * *pfVar11 + (fVar12 * fVar6 + fVar7) * fVar8;
      *(float *)(param_1 + 0xb8) = fVar13 * fVar9 + (fVar12 * fVar2 + fVar3) * fVar8;
      *(float *)(param_1 + 0xbc) = fVar13 * fVar10 + (fVar12 * fVar4 + fVar5) * fVar8;
      return;
    }
  }
  else {
    FUN_00438a10(fVar12);
  }
  return;
}


