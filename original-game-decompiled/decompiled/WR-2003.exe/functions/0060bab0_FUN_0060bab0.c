
/* ==== FUN_0060bab0 @ 0060bab0 ==== 
 * signature: undefined FUN_0060bab0(void)
 * body: 0060bab0-0060bc2a
 */

int __thiscall FUN_0060bab0(int param_1,ushort param_2)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  ushort uVar10;
  uint uVar11;
  uint3 uVar12;
  int iVar13;
  
  uVar10 = param_2;
  if (param_2 == 0) {
    uVar10 = *(ushort *)(param_1 + 0xc);
  }
  uVar11 = (uint)param_2;
  iVar2 = *(int *)(param_1 + 8);
  pfVar1 = (float *)(iVar2 + uVar11 * 0xc);
  fVar3 = *(float *)(iVar2 + uVar11 * 0xc) - *(float *)(iVar2 + (uint)(ushort)(uVar10 - 1) * 0xc);
  iVar13 = iVar2 + (uint)(ushort)(uVar10 - 1) * 0xc;
  fVar6 = pfVar1[1] - *(float *)(iVar13 + 4);
  fVar4 = pfVar1[2] - *(float *)(iVar13 + 8);
  iVar13 = (int)((ulonglong)(uVar11 + 1) %
                (ulonglong)(longlong)(int)(uint)*(ushort *)(param_1 + 0xc));
  fVar8 = *pfVar1 - *(float *)(iVar2 + iVar13 * 0xc);
  iVar2 = iVar2 + iVar13 * 0xc;
  fVar7 = pfVar1[1] - *(float *)(iVar2 + 4);
  fVar5 = pfVar1[2] - *(float *)(iVar2 + 8);
  fVar9 = SQRT(fVar3 * fVar3 + fVar4 * fVar4 + fVar6 * fVar6);
  if (fVar9 <= 1e-06) {
    fVar3 = 0.0;
    fVar6 = 0.0;
    fVar4 = 0.0;
  }
  else {
    fVar9 = 1.0 / fVar9;
    fVar3 = fVar3 * fVar9;
    fVar6 = fVar9 * fVar6;
    fVar4 = fVar4 * fVar9;
  }
  fVar9 = SQRT(fVar8 * fVar8 + fVar5 * fVar5 + fVar7 * fVar7);
  if (fVar9 <= 1e-06) {
    fVar8 = 0.0;
    fVar7 = 0.0;
    fVar5 = 0.0;
  }
  else {
    fVar9 = 1.0 / fVar9;
    fVar8 = fVar9 * fVar8;
    fVar7 = fVar7 * fVar9;
    fVar5 = fVar5 * fVar9;
  }
  fVar3 = fVar8 * fVar3 + fVar7 * fVar6 + fVar5 * fVar4;
  uVar12 = (uint3)(CONCAT22((short)((uint)iVar2 >> 0x10),
                            (ushort)(fVar3 < -0.9945) << 8 | (ushort)NAN(fVar3) << 10 |
                            (ushort)(fVar3 == -0.9945) << 0xe) >> 8);
  if (fVar3 >= -0.9945) {
    return (uint)uVar12 << 8;
  }
  return CONCAT31(uVar12,1);
}


