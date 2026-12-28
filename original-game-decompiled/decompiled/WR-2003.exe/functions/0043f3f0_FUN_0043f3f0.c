
/* ==== FUN_0043f3f0 @ 0043f3f0 ==== 
 * signature: undefined FUN_0043f3f0(void)
 * body: 0043f3f0-0043f5a2
 */

void FUN_0043f3f0(undefined1 *param_1,int param_2)

{
  float *pfVar1;
  bool bVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  float *pfVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  undefined1 *puVar12;
  int local_14;
  
  piVar4 = *(int **)(param_2 + 8);
  uVar9 = (uint)*(ushort *)((int)param_1 + 2);
  uVar3 = (int)piVar4 + uVar9 * 4 + 0x1f & 0xffffffe0;
  if (uVar3 < *(uint *)(param_2 + 0xc)) {
    *(uint *)(param_2 + 8) = uVar3;
  }
  else {
    piVar4 = (int *)FUN_00423f50(uVar9 * 4);
  }
  FUN_005595d0();
  iVar5 = *(ushort *)((int)param_1 + 2) - 1;
  if (-1 < iVar5) {
    puVar7 = (undefined4 *)(&stack0xffffffe0 + iVar5 * 0x10);
    do {
      piVar4[iVar5] = *(int *)(*(int *)((int)param_1 + 4) + iVar5 * 4);
      puVar7[-2] = 0;
      puVar7[-1] = 0;
      *puVar7 = 0;
      iVar5 = iVar5 + -1;
      puVar7 = puVar7 + -4;
    } while (-1 < iVar5);
  }
  param_1 = &stack0xffffffd8;
  if (uVar9 != 1 && -1 < (int)(uVar9 - 1)) {
    local_14 = 1;
    piVar10 = piVar4;
    do {
      iVar5 = *piVar10;
      if (local_14 < (int)uVar9) {
        iVar8 = uVar9 - local_14;
        piVar11 = piVar10;
        puVar12 = param_1;
        do {
          puVar12 = puVar12 + 0x10;
          piVar11 = piVar11 + 1;
          pfVar6 = *(float **)(iVar5 + 0x40);
          pfVar1 = *(float **)(*piVar11 + 0x40);
          if (ABS(ABS(*pfVar1 * *pfVar6 + pfVar6[1] * pfVar1[1] + pfVar6[2] * pfVar1[2]) - 1.0) <
              0.001) {
            FUN_0043f190(*piVar11,iVar5,puVar12,param_1,1.0 / ((float)uVar9 + 1e-10));
          }
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
      piVar10 = piVar10 + 1;
      param_1 = param_1 + 0x10;
      bVar2 = local_14 < (int)(uVar9 - 1);
      local_14 = local_14 + 1;
    } while (bVar2);
  }
  if (uVar9 != 0) {
    pfVar6 = (float *)&stack0xffffffdc;
    do {
      iVar5 = *piVar4;
      iVar8 = *(int *)(iVar5 + 0x40);
      piVar4 = piVar4 + 1;
      uVar9 = uVar9 - 1;
      *(float *)(iVar5 + 0x38) =
           pfVar6[-1] * *(float *)(iVar8 + 0x78) +
           *(float *)(iVar8 + 0x7c) * *pfVar6 + *(float *)(iVar8 + 0x80) * pfVar6[1] +
           *(float *)(iVar5 + 0x38);
      *(float *)(iVar5 + 0x3c) =
           *(float *)(iVar8 + 0x88) * pfVar6[-1] +
           *(float *)(iVar8 + 0x8c) * *pfVar6 + *(float *)(iVar8 + 0x90) * pfVar6[1] +
           *(float *)(iVar5 + 0x3c);
      pfVar6 = pfVar6 + 4;
    } while (uVar9 != 0);
  }
  return;
}


