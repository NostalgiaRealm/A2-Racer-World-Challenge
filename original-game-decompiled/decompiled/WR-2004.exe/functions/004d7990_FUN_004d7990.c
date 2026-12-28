
/* ==== FUN_004d7990 @ 004d7990 ==== 
 * signature: undefined FUN_004d7990(void)
 * body: 004d7990-004d7a9f
 */

undefined4 __fastcall FUN_004d7990(int param_1)

{
  short sVar1;
  short sVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  uint uVar8;
  
  if (DAT_0065739c == 0) {
    iVar4 = thunk_FUN_00479a60(0x38);
    if (iVar4 == 0) {
      DAT_0065739c = 0;
    }
    else {
      DAT_0065739c = FUN_004c91d0();
    }
  }
  if (*(char *)(DAT_0065739c + 9) != '\0') {
    iVar4 = *(int *)(*(int *)(param_1 + 0x10) + 0xec);
    pfVar7 = *(float **)(iVar4 + 0x1c);
    sVar1 = *(short *)(iVar4 + 8);
    iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + 0xec) + 0x1c);
    sVar2 = *(short *)(*(int *)(*(int *)(param_1 + 0x18) + 0xec) + 8);
    if (DAT_0065739c == 0) {
      iVar5 = thunk_FUN_00479a60(0x38);
      if (iVar5 == 0) {
        DAT_0065739c = 0;
      }
      else {
        DAT_0065739c = FUN_004c91d0();
      }
    }
    if (((*(char *)(DAT_0065739c + 9) != '\0') &&
        (sVar1 != *(short *)(*(int *)(*(int *)(param_1 + 0x14) + 0xec) + 8))) || (sVar1 != sVar2)) {
      return 0;
    }
    uVar8 = (uint)*(ushort *)(*(int *)(*(int *)(param_1 + 0x10) + 0xec) + 8);
    iVar5 = 0;
    if (uVar8 != 0) {
      pfVar6 = (float *)(iVar4 + 4);
      iVar4 = (int)pfVar7 - iVar4;
      do {
        fVar3 = *(float *)(iVar4 + (int)pfVar6) - *pfVar6;
        if (10.0 < SQRT((*pfVar7 - pfVar6[-1]) * (*pfVar7 - pfVar6[-1]) +
                        fVar3 * fVar3 + (pfVar7[2] - pfVar6[1]) * (pfVar7[2] - pfVar6[1]))) {
          return 0;
        }
        iVar5 = iVar5 + 1;
        pfVar6 = pfVar6 + 3;
        pfVar7 = pfVar7 + 3;
      } while (iVar5 < (int)uVar8);
    }
  }
  return 1;
}


