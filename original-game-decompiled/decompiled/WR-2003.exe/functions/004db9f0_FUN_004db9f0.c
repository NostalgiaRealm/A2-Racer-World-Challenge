
/* ==== FUN_004db9f0 @ 004db9f0 ==== 
 * signature: undefined FUN_004db9f0(void)
 * body: 004db9f0-004dbb0b
 */

undefined4 __fastcall FUN_004db9f0(int param_1)

{
  short sVar1;
  short sVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  uint uVar7;
  int iVar8;
  
  if (DAT_00665908 == 0) {
    iVar4 = FUN_00423d90(0x38);
    if (iVar4 == 0) {
      DAT_00665908 = 0;
    }
    else {
      DAT_00665908 = FUN_004ccf70();
    }
  }
  if (*(char *)(DAT_00665908 + 9) != '\0') {
    iVar4 = *(int *)(*(int *)(param_1 + 0x10) + 0xec);
    iVar8 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + 0xec) + 0x1c);
    pfVar6 = *(float **)(iVar4 + 0x1c);
    sVar1 = *(short *)(iVar4 + 8);
    sVar2 = *(short *)(*(int *)(*(int *)(param_1 + 0x18) + 0xec) + 8);
    if (DAT_00665908 == 0) {
      iVar4 = FUN_00423d90(0x38);
      if (iVar4 == 0) {
        DAT_00665908 = 0;
      }
      else {
        DAT_00665908 = FUN_004ccf70();
      }
    }
    if (((*(char *)(DAT_00665908 + 9) != '\0') &&
        (sVar1 != *(short *)(*(int *)(*(int *)(param_1 + 0x14) + 0xec) + 8))) || (sVar1 != sVar2)) {
      return 0;
    }
    uVar7 = (uint)*(ushort *)(*(int *)(*(int *)(param_1 + 0x10) + 0xec) + 8);
    iVar4 = 0;
    if (uVar7 != 0) {
      pfVar5 = (float *)(iVar8 + 4);
      iVar8 = (int)pfVar6 - iVar8;
      do {
        fVar3 = *(float *)(iVar8 + (int)pfVar5) - *pfVar5;
        if (10.0 < SQRT((*pfVar6 - pfVar5[-1]) * (*pfVar6 - pfVar5[-1]) +
                        fVar3 * fVar3 + (pfVar6[2] - pfVar5[1]) * (pfVar6[2] - pfVar5[1]))) {
          return 0;
        }
        iVar4 = iVar4 + 1;
        pfVar5 = pfVar5 + 3;
        pfVar6 = pfVar6 + 3;
      } while (iVar4 < (int)uVar7);
    }
  }
  return 1;
}


