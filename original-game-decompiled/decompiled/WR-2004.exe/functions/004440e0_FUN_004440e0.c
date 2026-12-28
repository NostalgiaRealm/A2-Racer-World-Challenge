
/* ==== FUN_004440e0 @ 004440e0 ==== 
 * signature: undefined FUN_004440e0(void)
 * body: 004440e0-0044419f
 */

undefined4 __fastcall FUN_004440e0(int param_1)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  iVar3 = *(int *)(param_1 + 0x3c);
  iVar4 = 0;
  if (0 < iVar3) {
    do {
      fVar1 = 0.0;
      if (-1 < iVar3 + -1) {
        pfVar2 = (float *)(*(int *)(param_1 + 0x1c) + (iVar3 + -1) * 4);
        do {
          iVar3 = iVar3 + -1;
          fVar1 = *(float *)(((*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x40) * iVar4 * 4) -
                             *(int *)(param_1 + 0x1c)) + (int)pfVar2) * *pfVar2 + fVar1;
          pfVar2 = pfVar2 + -1;
        } while (iVar3 != 0);
      }
      iVar3 = iVar4 * 4;
      iVar4 = iVar4 + 1;
      *(float *)(*(int *)(param_1 + 0x18) + -4 + iVar4 * 4) =
           fVar1 - *(float *)(*(int *)(param_1 + 0x14) + iVar3);
      iVar3 = *(int *)(param_1 + 0x3c);
    } while (iVar4 < iVar3);
  }
  iVar3 = *(int *)(param_1 + 0x44);
  iVar4 = 0;
  if (0 < iVar3) {
    piVar5 = *(int **)(param_1 + 0x34);
    do {
      if (*(float *)(param_1 + 8) < ABS(*(float *)(*(int *)(param_1 + 0x18) + *piVar5 * 4))) {
        return 0;
      }
      iVar4 = iVar4 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar4 < iVar3);
  }
  if (iVar3 < *(int *)(param_1 + 0x3c)) {
    piVar5 = (int *)(*(int *)(param_1 + 0x34) + iVar3 * 4);
    do {
      if (*(float *)(param_1 + 8) <
          ABS(*(float *)(*piVar5 * 4 + *(int *)(param_1 + 0x18)) -
              *(float *)(*piVar5 * 4 + *(int *)(param_1 + 0x24)))) {
        return 0;
      }
      iVar3 = iVar3 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x3c));
  }
  return 1;
}


