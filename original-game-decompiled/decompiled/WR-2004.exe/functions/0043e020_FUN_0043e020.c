
/* ==== FUN_0043e020 @ 0043e020 ==== 
 * signature: undefined FUN_0043e020(void)
 * body: 0043e020-0043e1cb
 */

void FUN_0043e020(undefined1 *param_1,int param_2)

{
  float *pfVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined1 *puVar10;
  int iVar11;
  int *piVar12;
  int local_10;
  
  piVar5 = *(int **)(param_2 + 8);
  uVar9 = (uint)*(ushort *)((int)param_1 + 2);
  uVar4 = (int)piVar5 + uVar9 * 4 + 0x1f & 0xffffffe0;
  if (uVar4 < *(uint *)(param_2 + 0xc)) {
    *(uint *)(param_2 + 8) = uVar4;
  }
  else {
    piVar5 = (int *)FUN_00423790(uVar9 * 4);
  }
  FUN_00553a80();
  iVar6 = *(ushort *)((int)param_1 + 2) - 1;
  if (-1 < iVar6) {
    puVar8 = (undefined4 *)(&stack0xffffffe4 + iVar6 * 0x10);
    do {
      piVar5[iVar6] = *(int *)(*(int *)((int)param_1 + 4) + iVar6 * 4);
      puVar8[-2] = 0;
      puVar8[-1] = 0;
      *puVar8 = 0;
      iVar6 = iVar6 + -1;
      puVar8 = puVar8 + -4;
    } while (-1 < iVar6);
  }
  if (uVar9 != 1 && -1 < (int)(uVar9 - 1)) {
    local_10 = 1;
    piVar12 = piVar5;
    param_1 = &stack0xffffffdc;
    do {
      iVar6 = *piVar12;
      puVar10 = param_1;
      for (iVar11 = local_10; iVar11 < (int)uVar9; iVar11 = iVar11 + 1) {
        puVar10 = puVar10 + 0x10;
        pfVar7 = *(float **)(iVar6 + 0x40);
        pfVar1 = *(float **)(piVar5[iVar11] + 0x40);
        if (ABS(ABS(*pfVar1 * *pfVar7 + pfVar7[1] * pfVar1[1] + pfVar7[2] * pfVar1[2]) - 1.0) <
            0.001) {
          FUN_0043dde0(piVar5[iVar11],iVar6,puVar10,param_1,1.0 / ((float)uVar9 + 1e-10));
        }
      }
      piVar12 = piVar12 + 1;
      param_1 = param_1 + 0x10;
      bVar3 = local_10 < (int)(uVar9 - 1);
      local_10 = local_10 + 1;
    } while (bVar3);
  }
  iVar6 = 0;
  if (uVar9 != 0) {
    pfVar7 = (float *)&stack0xffffffe0;
    do {
      iVar11 = piVar5[iVar6];
      iVar2 = *(int *)(iVar11 + 0x40);
      iVar6 = iVar6 + 1;
      *(float *)(iVar11 + 0x38) =
           pfVar7[-1] * *(float *)(iVar2 + 0x78) +
           *(float *)(iVar2 + 0x7c) * *pfVar7 + *(float *)(iVar2 + 0x80) * pfVar7[1] +
           *(float *)(iVar11 + 0x38);
      *(float *)(iVar11 + 0x3c) =
           *(float *)(iVar2 + 0x88) * pfVar7[-1] +
           *(float *)(iVar2 + 0x8c) * *pfVar7 + *(float *)(iVar2 + 0x90) * pfVar7[1] +
           *(float *)(iVar11 + 0x3c);
      pfVar7 = pfVar7 + 4;
    } while (iVar6 < (int)uVar9);
  }
  return;
}


