
/* ==== FUN_0059eb60 @ 0059eb60 ==== 
 * signature: undefined FUN_0059eb60(void)
 * body: 0059eb60-0059ed13
 */

void __fastcall FUN_0059eb60(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  ushort uVar9;
  uint uVar10;
  float *pfVar11;
  undefined4 *puVar12;
  ushort uStack_22;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    uVar5 = thunk_FUN_00479a60((uint)*(ushort *)(param_1 + 8) * 0xc);
    *(undefined4 *)(param_1 + 0x20) = uVar5;
  }
  puVar12 = *(undefined4 **)(param_1 + 0x20);
  for (iVar7 = (uint)*(ushort *)(param_1 + 8) * 3; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar12 = 0;
    puVar12 = puVar12 + 1;
  }
  for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
    *(undefined1 *)puVar12 = 0;
    puVar12 = (undefined4 *)((int)puVar12 + 1);
  }
  pfVar11 = *(float **)(param_1 + 0x1c);
  uVar9 = 0;
  if (*(short *)(param_1 + 0x34) != 0) {
    pfVar8 = pfVar11 + 4;
    pfVar6 = *(float **)(param_1 + 0x20);
    do {
      fVar3 = (pfVar8[4] - pfVar8[1]) * (*pfVar8 - pfVar8[-3]) -
              (pfVar8[3] - *pfVar8) * (pfVar8[1] - pfVar8[-2]);
      fVar2 = (pfVar8[1] - pfVar8[-2]) * (pfVar8[2] - pfVar8[-1]) -
              (pfVar8[4] - pfVar8[1]) * (pfVar8[-1] - *pfVar11);
      fVar1 = (pfVar8[3] - *pfVar8) * (pfVar8[-1] - *pfVar11) -
              (pfVar8[2] - pfVar8[-1]) * (*pfVar8 - pfVar8[-3]);
      fVar4 = fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1;
      if (fVar4 == 0.0) {
        fVar4 = 0.0;
      }
      else {
        uVar10 = ((uint)fVar4 >> 0x17) - 0x7f;
        uStack_22 = (ushort)((uint)fVar4 >> 0x10) & 0x7f;
        if ((uVar10 & 1) != 0) {
          uStack_22 = uStack_22 | 0x80;
        }
        fVar4 = 1.0 / (float)(*(uint *)(DAT_006584cc + (uint)uStack_22 * 4) |
                             ((short)((short)uVar10 >> 1) + 0x7f) * 0x800000);
      }
      fVar3 = fVar3 * fVar4;
      pfVar8 = pfVar8 + 9;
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
      pfVar11 = pfVar11 + 9;
      uVar9 = uVar9 + 1;
      pfVar6[8] = fVar1;
      pfVar6 = pfVar6 + 9;
    } while (uVar9 < *(ushort *)(param_1 + 0x34));
  }
  *(byte *)(param_1 + 0x2e) = *(byte *)(param_1 + 0x2e) | 2;
  return;
}


