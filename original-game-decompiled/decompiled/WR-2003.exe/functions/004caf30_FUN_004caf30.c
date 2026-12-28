
/* ==== FUN_004caf30 @ 004caf30 ==== 
 * signature: undefined FUN_004caf30(void)
 * body: 004caf30-004cb055
 */

uint __fastcall FUN_004caf30(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  uint in_EAX;
  undefined2 uVar10;
  
  iVar4 = *(int *)(param_1 + 0x90);
  if (1 < iVar4) {
    iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0x88) + 0xec) + 0x1c);
    fVar6 = *(float *)(param_1 + 0xd4) * *(float *)(param_1 + 0xd4) * *(float *)(param_1 + 0xcc) *
            *(float *)(param_1 + 0xcc);
    pfVar1 = (float *)(iVar5 + iVar4 * 0xc);
    pfVar2 = (float *)(iVar5 + (iVar4 * 3 + 3) * 4);
    fVar7 = fVar6 * 0.8;
    pfVar3 = (float *)(iVar5 + (iVar4 * 3 + -6) * 4);
    fVar8 = (*pfVar2 - pfVar1[-3]) * (*pfVar2 - pfVar1[-3]) +
            (pfVar2[1] - pfVar1[-2]) * (pfVar2[1] - pfVar1[-2]) +
            (pfVar2[2] - pfVar1[-1]) * (pfVar2[2] - pfVar1[-1]);
    fVar9 = (*pfVar1 - *pfVar3) * (*pfVar1 - *pfVar3) +
            (pfVar1[1] - pfVar3[1]) * (pfVar1[1] - pfVar3[1]) +
            (pfVar1[2] - pfVar3[2]) * (pfVar1[2] - pfVar3[2]);
    uVar10 = (undefined2)((uint)pfVar1 >> 0x10);
    in_EAX = (uint)CONCAT21(uVar10,fVar8 < fVar7) << 8;
    if ((fVar8 >= fVar7) ||
       (in_EAX = CONCAT22(uVar10,(ushort)(fVar9 < fVar7) << 8 |
                                 (ushort)(NAN(fVar9) || NAN(fVar7)) << 10 |
                                 (ushort)(fVar9 == fVar7) << 0xe), fVar9 >= fVar7)) {
      fVar7 = ABS(fVar8 - fVar9);
      fVar6 = fVar6 * 0.25;
      uVar10 = (undefined2)(in_EAX >> 0x10);
      if (fVar6 < fVar7 != 0) {
        return CONCAT31((int3)(CONCAT22(uVar10,(ushort)(fVar6 < fVar7) << 8 |
                                               (ushort)(NAN(fVar6) || NAN(fVar7)) << 10 |
                                               (ushort)(fVar6 == fVar7) << 0xe) >> 8),1);
      }
      fVar6 = ABS(fVar8 / fVar9 - 1.0);
      in_EAX = CONCAT22(uVar10,(ushort)(fVar6 < 0.1) << 8 | (ushort)NAN(fVar6) << 10 |
                               (ushort)(fVar6 == 0.1) << 0xe);
      if (fVar6 >= 0.1 && (fVar6 == 0.1) == 0) {
        return CONCAT31((int3)(in_EAX >> 8),1);
      }
    }
  }
  return in_EAX & 0xffffff00;
}


