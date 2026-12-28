
/* ==== FUN_004cfb30 @ 004cfb30 ==== 
 * signature: undefined FUN_004cfb30(void)
 * body: 004cfb30-004cfc62
 */

void __fastcall FUN_004cfb30(int param_1)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  float10 fVar10;
  float afStack_20 [4];
  float afStack_10 [4];
  
  fVar3 = 0.0;
  iVar5 = *(int *)(param_1 + 8);
  iVar7 = 0;
  pfVar4 = (float *)(*(int *)(*(int *)(iVar5 + 0x28) + 8) + 0x29c);
  iVar6 = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  pfVar8 = pfVar4;
  iVar9 = 0;
  do {
    iVar2 = *(int *)(*(int *)(iVar5 + 0x28) + 8);
    *(float *)((int)afStack_20 + iVar9) = *pfVar8;
    fVar1 = *(float *)(iVar2 + 0xfc + iVar6);
    *(float *)((int)afStack_10 + iVar9) = fVar1;
    if (fVar1 < 0.0 != (fVar1 == 0.0)) {
      *(undefined4 *)((int)afStack_10 + iVar9) = 0;
      iVar7 = iVar7 + 1;
    }
    if ((*(char *)(param_1 + 0x10) == '\0') && (0.25 < *(float *)((int)afStack_10 + iVar9))) {
      *(undefined1 *)(param_1 + 0x10) = 1;
    }
    fVar1 = 1.0 - *(float *)((int)afStack_10 + iVar9);
    if (fVar1 < 0.125) {
      fVar1 = 0.125;
    }
    fVar1 = fVar1 * *(float *)((int)afStack_20 + iVar9);
    iVar6 = iVar6 + 0x40;
    *(float *)((int)afStack_20 + iVar9) = fVar1;
    fVar3 = (*pfVar8 - fVar1) + fVar3;
    pfVar8 = pfVar8 + 1;
    iVar9 = iVar9 + 4;
  } while (iVar6 < 0x100);
  if (0 < iVar7) {
    iVar5 = 0;
    do {
      if (*(float *)((int)afStack_10 + iVar5) < 0.0 != (*(float *)((int)afStack_10 + iVar5) == 0.0))
      {
        *(float *)((int)afStack_20 + iVar5) =
             fVar3 / (float)iVar7 + *(float *)((int)afStack_20 + iVar5);
      }
      iVar5 = iVar5 + 4;
    } while (iVar5 < 0x10);
  }
  iVar5 = 0;
  do {
    fVar10 = (float10)FUN_004c0250(afStack_20[iVar5],0,0x3f800000);
    *pfVar4 = (float)fVar10;
    iVar5 = iVar5 + 1;
    pfVar4 = pfVar4 + 1;
  } while (iVar5 < 4);
  return;
}


