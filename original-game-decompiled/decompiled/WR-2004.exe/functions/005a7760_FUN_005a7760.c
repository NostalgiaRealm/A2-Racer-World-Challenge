
/* ==== FUN_005a7760 @ 005a7760 ==== 
 * signature: undefined FUN_005a7760(void)
 * body: 005a7760-005a792e
 */

uint __thiscall FUN_005a7760(int param_1,ushort param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  uint uVar17;
  uint uVar19;
  undefined2 uVar18;
  
  uVar19 = (uint)param_2;
  uVar17 = *(uint *)(*(int *)(param_1 + 0xec) + 0x3c);
  uVar4 = *(ushort *)(uVar17 + uVar19 * 6);
  uVar5 = *(ushort *)(uVar17 + 2 + uVar19 * 6);
  uVar6 = *(ushort *)(uVar17 + 4 + uVar19 * 6);
  if (((uVar4 != uVar5) && (uVar4 != uVar6)) && (uVar5 != uVar6)) {
    iVar7 = *(int *)(*(int *)(param_1 + 0xec) + 0x1c);
    pfVar1 = (float *)(iVar7 + (uint)uVar4 * 0xc);
    pfVar2 = (float *)(iVar7 + (uint)uVar5 * 0xc);
    fVar8 = *(float *)(iVar7 + (uint)uVar5 * 0xc) - *pfVar1;
    pfVar3 = (float *)(iVar7 + (uint)uVar6 * 0xc);
    fVar9 = pfVar2[1] - pfVar1[1];
    fVar10 = pfVar2[2] - pfVar1[2];
    fVar11 = fVar9 * fVar9 + fVar10 * fVar10 + fVar8 * fVar8;
    uVar18 = (undefined2)((uint)iVar7 >> 0x10);
    uVar17 = CONCAT22(uVar18,(ushort)(fVar11 < 1e-30) << 8 | (ushort)NAN(fVar11) << 10 |
                             (ushort)(fVar11 == 1e-30) << 0xe);
    if (fVar11 >= 1e-30) {
      fVar12 = *pfVar3 - *pfVar1;
      fVar13 = pfVar3[1] - pfVar1[1];
      fVar14 = pfVar3[2] - pfVar1[2];
      fVar15 = fVar12 * fVar12 + fVar13 * fVar13 + fVar14 * fVar14;
      uVar17 = CONCAT22(uVar18,(ushort)(fVar15 < 1e-30) << 8 | (ushort)NAN(fVar15) << 10 |
                               (ushort)(fVar15 == 1e-30) << 0xe);
      if (fVar15 >= 1e-30) {
        fVar16 = (*pfVar3 - *pfVar2) * (*pfVar3 - *pfVar2) +
                 (pfVar3[1] - pfVar2[1]) * (pfVar3[1] - pfVar2[1]) +
                 (pfVar3[2] - pfVar2[2]) * (pfVar3[2] - pfVar2[2]);
        uVar17 = CONCAT22(uVar18,(ushort)(fVar16 < 1e-30) << 8 | (ushort)NAN(fVar16) << 10 |
                                 (ushort)(fVar16 == 1e-30) << 0xe);
        if (fVar16 >= 1e-30) {
          fVar16 = fVar11 / fVar15;
          uVar17 = CONCAT22(uVar18,(ushort)(fVar16 < 1e-07) << 8 | (ushort)NAN(fVar16) << 10 |
                                   (ushort)(fVar16 == 1e-07) << 0xe);
          if ((fVar16 >= 1e-07) &&
             (uVar17 = CONCAT22(uVar18,(ushort)(fVar16 < 1e+07) << 8 | (ushort)NAN(fVar16) << 10 |
                                       (ushort)(fVar16 == 1e+07) << 0xe),
             fVar16 < 1e+07 || (fVar16 == 1e+07) != 0)) {
            fVar16 = fVar14 * fVar9 - fVar13 * fVar10;
            fVar10 = fVar12 * fVar10 - fVar14 * fVar8;
            fVar8 = fVar13 * fVar8 - fVar12 * fVar9;
            fVar8 = fVar16 * fVar16 + fVar10 * fVar10 + fVar8 * fVar8;
            fVar9 = fVar15 * fVar11 * 1e-07;
            uVar17 = CONCAT22(uVar18,(ushort)(fVar9 < fVar8) << 8 |
                                     (ushort)(NAN(fVar9) || NAN(fVar8)) << 10 |
                                     (ushort)(fVar9 == fVar8) << 0xe);
            if (fVar9 < fVar8 || (fVar9 == fVar8) != 0) {
              return CONCAT31((int3)(uVar17 >> 8),1);
            }
          }
        }
      }
    }
  }
  return uVar17 & 0xffffff00;
}


