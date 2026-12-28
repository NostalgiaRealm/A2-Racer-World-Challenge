
/* ==== FUN_004c71f0 @ 004c71f0 ==== 
 * signature: undefined FUN_004c71f0(void)
 * body: 004c71f0-004c7316
 */

uint __fastcall FUN_004c71f0(int param_1)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  uint in_EAX;
  ushort uVar12;
  undefined2 uVar13;
  
  iVar5 = *(int *)(param_1 + 0x90);
  if (1 < iVar5) {
    iVar6 = *(int *)(*(int *)(*(int *)(param_1 + 0x88) + 0xec) + 0x1c);
    fVar7 = *(float *)(param_1 + 0xd4) * *(float *)(param_1 + 0xd4) * *(float *)(param_1 + 0xcc) *
            *(float *)(param_1 + 0xcc);
    pfVar1 = (float *)(iVar6 + iVar5 * 0xc);
    fVar8 = fVar7 * 0.8;
    iVar4 = iVar5 * 3 + 3;
    iVar2 = iVar6 + iVar4 * 4;
    fVar9 = *(float *)(iVar6 + iVar4 * 4) - pfVar1[-3];
    fVar11 = *(float *)(iVar2 + 4) - pfVar1[-2];
    pfVar3 = (float *)(iVar6 + (iVar5 * 3 + -6) * 4);
    fVar10 = *(float *)(iVar2 + 8) - pfVar1[-1];
    fVar9 = fVar9 * fVar9 + fVar11 * fVar11 + fVar10 * fVar10;
    fVar10 = (*pfVar1 - *pfVar3) * (*pfVar1 - *pfVar3) +
             (pfVar1[1] - pfVar3[1]) * (pfVar1[1] - pfVar3[1]) +
             (pfVar1[2] - pfVar3[2]) * (pfVar1[2] - pfVar3[2]);
    uVar12 = (ushort)((uint)pfVar1 >> 0x10);
    in_EAX = (uint)uVar12 << 0x10;
    if ((fVar8 <= fVar9) ||
       (in_EAX = CONCAT22(uVar12,(ushort)(fVar10 < fVar8) << 8 |
                                 (ushort)(NAN(fVar10) || NAN(fVar8)) << 10 |
                                 (ushort)(fVar10 == fVar8) << 0xe), fVar10 >= fVar8)) {
      fVar8 = ABS(fVar9 - fVar10);
      fVar7 = fVar7 * 0.25;
      uVar13 = (undefined2)(in_EAX >> 0x10);
      if (fVar7 < fVar8) {
        return CONCAT31((int3)(CONCAT22(uVar13,(ushort)(fVar7 < fVar8) << 8 |
                                               (ushort)(NAN(fVar7) || NAN(fVar8)) << 10 |
                                               (ushort)(fVar7 == fVar8) << 0xe) >> 8),1);
      }
      fVar7 = ABS(fVar9 / fVar10 - 1.0);
      in_EAX = CONCAT22(uVar13,(ushort)(fVar7 < 0.1) << 8 | (ushort)NAN(fVar7) << 10 |
                               (ushort)(fVar7 == 0.1) << 0xe);
      if (fVar7 >= 0.1 && (fVar7 == 0.1) == 0) {
        return CONCAT31((int3)(in_EAX >> 8),1);
      }
    }
  }
  return in_EAX & 0xffffff00;
}


