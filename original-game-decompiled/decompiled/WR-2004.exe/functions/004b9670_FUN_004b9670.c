
/* ==== FUN_004b9670 @ 004b9670 ==== 
 * signature: undefined FUN_004b9670(void)
 * body: 004b9670-004b97d8
 */

void __fastcall FUN_004b9670(int param_1)

{
  float *pfVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  uint uVar11;
  
  uVar2 = *(ushort *)(param_1 + 0xc);
  iVar10 = 0;
  if (uVar2 != 0) {
    do {
      uVar11 = (uint)*(ushort *)(param_1 + 0xc);
      iVar3 = *(int *)(param_1 + 8);
      iVar4 = *(int *)(iVar3 + ((int)(iVar10 + -1 + uVar11 * 10) % (int)uVar11) * 4);
      fVar5 = *(float *)(iVar4 + 0xc);
      fVar6 = *(float *)(iVar4 + 0x10);
      iVar7 = *(int *)(iVar3 + ((int)(iVar10 + 1 + uVar11 * 10) % (int)uVar11) * 4);
      iVar3 = *(int *)(iVar3 + iVar10 * 4);
      fVar8 = *(float *)(iVar7 + 0xc);
      fVar9 = *(float *)(iVar7 + 0x10);
      pfVar1 = (float *)(iVar3 + 0x48);
      *pfVar1 = (*(float *)(iVar3 + 8) - *(float *)(iVar4 + 8)) +
                (*(float *)(iVar7 + 8) - *(float *)(iVar3 + 8));
      *(float *)(iVar3 + 0x4c) =
           (*(float *)(iVar3 + 0xc) - fVar5) + (fVar8 - *(float *)(iVar3 + 0xc));
      *(float *)(iVar3 + 0x50) =
           (*(float *)(iVar3 + 0x10) - fVar6) + (fVar9 - *(float *)(iVar3 + 0x10));
      *(undefined4 *)(iVar3 + 0x50) = 0;
      fVar5 = SQRT(*(float *)(iVar3 + 0x50) * *(float *)(iVar3 + 0x50) +
                   *(float *)(iVar3 + 0x4c) * *(float *)(iVar3 + 0x4c) + *pfVar1 * *pfVar1);
      if (fVar5 <= 1e-06) {
        *pfVar1 = 0.0;
        *(undefined4 *)(iVar3 + 0x4c) = 0;
        *(undefined4 *)(iVar3 + 0x50) = 0;
      }
      else {
        fVar5 = 1.0 / fVar5;
        *pfVar1 = fVar5 * *pfVar1;
        *(float *)(iVar3 + 0x4c) = fVar5 * *(float *)(iVar3 + 0x4c);
        *(float *)(iVar3 + 0x50) = fVar5 * *(float *)(iVar3 + 0x50);
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < (int)(uint)uVar2);
  }
  return;
}


