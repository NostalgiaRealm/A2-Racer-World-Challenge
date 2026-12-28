
/* ==== FUN_005a5c10 @ 005a5c10 ==== 
 * signature: undefined FUN_005a5c10(void)
 * body: 005a5c10-005a5dd5
 */

void __fastcall FUN_005a5c10(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  ushort uVar8;
  uint uVar9;
  float *pfVar10;
  uint uVar11;
  undefined4 *puVar12;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    iVar5 = FUN_00423d90((uint)*(ushort *)(param_1 + 8) * 0xc);
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    *(int *)(param_1 + 0x20) = iVar5;
  }
  uVar8 = 0;
  puVar12 = *(undefined4 **)(param_1 + 0x20);
  for (iVar5 = (uint)*(ushort *)(param_1 + 8) * 3; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar12 = 0;
    puVar12 = puVar12 + 1;
  }
  for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
    *(undefined1 *)puVar12 = 0;
    puVar12 = (undefined4 *)((int)puVar12 + 1);
  }
  pfVar10 = *(float **)(param_1 + 0x1c);
  if (*(short *)(param_1 + 0x34) == 0) {
    *(byte *)(param_1 + 0x2e) = *(byte *)(param_1 + 0x2e) | 2;
    return;
  }
  pfVar7 = pfVar10 + 4;
  pfVar6 = *(float **)(param_1 + 0x20);
  do {
    fVar3 = (pfVar7[4] - pfVar7[1]) * (*pfVar7 - pfVar7[-3]) -
            (pfVar7[3] - *pfVar7) * (pfVar7[1] - pfVar7[-2]);
    fVar2 = (pfVar7[1] - pfVar7[-2]) * (pfVar7[2] - pfVar7[-1]) -
            (pfVar7[4] - pfVar7[1]) * (pfVar7[-1] - *pfVar10);
    fVar1 = (pfVar7[3] - *pfVar7) * (pfVar7[-1] - *pfVar10) -
            (pfVar7[2] - pfVar7[-1]) * (*pfVar7 - pfVar7[-3]);
    fVar4 = fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1;
    if (fVar4 == 0.0) {
      fVar4 = 0.0;
    }
    else {
      uVar9 = ((uint)fVar4 >> 0x17) - 0x7f;
      uVar11 = (uint)fVar4 & 0x7fffff;
      if ((uVar9 & 1) != 0) {
        uVar11 = uVar11 | 0x800000;
      }
      fVar4 = 1.0 / (float)(*(uint *)(DAT_00666b08 + (uVar11 >> 0x10) * 4) |
                           ((short)((short)uVar9 >> 1) + 0x7f) * 0x800000);
    }
    fVar3 = fVar3 * fVar4;
    pfVar7 = pfVar7 + 9;
    *pfVar6 = fVar3;
    fVar2 = fVar2 * fVar4;
    pfVar6[1] = fVar2;
    fVar1 = fVar1 * fVar4;
    pfVar6[2] = fVar1;
    pfVar6[3] = fVar3;
    pfVar6[4] = fVar2;
    pfVar6[5] = fVar1;
    pfVar6[6] = fVar3;
    pfVar6[7] = fVar2;
    pfVar10 = pfVar10 + 9;
    uVar8 = uVar8 + 1;
    pfVar6[8] = fVar1;
    pfVar6 = pfVar6 + 9;
  } while (uVar8 < *(ushort *)(param_1 + 0x34));
  *(byte *)(param_1 + 0x2e) = *(byte *)(param_1 + 0x2e) | 2;
  return;
}


