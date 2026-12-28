
/* ==== FUN_005ff650 @ 005ff650 ==== 
 * signature: undefined FUN_005ff650(void)
 * body: 005ff650-005ff7bd
 */

int __thiscall FUN_005ff650(int param_1,ushort param_2)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  ushort uVar11;
  uint3 uVar12;
  int iVar13;
  
  uVar11 = param_2;
  if (param_2 == 0) {
    uVar11 = *(ushort *)(param_1 + 0xc);
  }
  iVar3 = *(int *)(param_1 + 8);
  pfVar1 = (float *)(iVar3 + (uint)(ushort)(uVar11 - 1) * 0xc);
  pfVar2 = (float *)(iVar3 + (uint)param_2 * 0xc);
  fVar4 = *pfVar2 - *pfVar1;
  fVar7 = pfVar2[1] - pfVar1[1];
  fVar5 = pfVar2[2] - pfVar1[2];
  iVar13 = (int)((ulonglong)(param_2 + 1) %
                (ulonglong)(longlong)(int)(uint)*(ushort *)(param_1 + 0xc));
  fVar9 = *pfVar2 - *(float *)(iVar3 + iVar13 * 0xc);
  iVar3 = iVar3 + iVar13 * 0xc;
  fVar8 = pfVar2[1] - *(float *)(iVar3 + 4);
  fVar6 = pfVar2[2] - *(float *)(iVar3 + 8);
  fVar10 = SQRT(fVar4 * fVar4 + fVar7 * fVar7 + fVar5 * fVar5);
  if (fVar10 <= 1e-06) {
    fVar4 = 0.0;
    fVar7 = 0.0;
    fVar5 = 0.0;
  }
  else {
    fVar10 = 1.0 / fVar10;
    fVar4 = fVar4 * fVar10;
    fVar7 = fVar10 * fVar7;
    fVar5 = fVar5 * fVar10;
  }
  fVar10 = SQRT(fVar9 * fVar9 + fVar8 * fVar8 + fVar6 * fVar6);
  if (fVar10 <= 1e-06) {
    fVar9 = 0.0;
    fVar8 = 0.0;
    fVar6 = 0.0;
  }
  else {
    fVar10 = 1.0 / fVar10;
    fVar9 = fVar10 * fVar9;
    fVar8 = fVar8 * fVar10;
    fVar6 = fVar6 * fVar10;
  }
  fVar4 = fVar9 * fVar4 + fVar8 * fVar7 + fVar6 * fVar5;
  uVar12 = (uint3)(CONCAT22((short)((uint)iVar3 >> 0x10),
                            (ushort)(fVar4 < -0.9945) << 8 | (ushort)NAN(fVar4) << 10 |
                            (ushort)(fVar4 == -0.9945) << 0xe) >> 8);
  if (fVar4 >= -0.9945) {
    return (uint)uVar12 << 8;
  }
  return CONCAT31(uVar12,1);
}


