
/* ==== FUN_00446650 @ 00446650 ==== 
 * signature: undefined FUN_00446650(void)
 * body: 00446650-004466ab
 */

void __fastcall FUN_00446650(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  
  iVar5 = *(int *)(param_1 + 0x28) + -1;
  while (-1 < iVar5) {
    fVar3 = 0.0;
    iVar4 = *(int *)(param_1 + 0x28) + -1;
    if (iVar5 < iVar4) {
      pfVar7 = (float *)(*(int *)(param_1 + 0x1c) + iVar4 * 4);
      pfVar6 = (float *)(*(int *)(param_1 + 8) + (*(int *)(param_1 + 0x24) * iVar5 + iVar4) * 4);
      iVar4 = iVar4 - iVar5;
      do {
        fVar1 = *pfVar6;
        pfVar6 = pfVar6 + -1;
        fVar2 = *pfVar7;
        pfVar7 = pfVar7 + -1;
        iVar4 = iVar4 + -1;
        fVar3 = fVar1 * fVar2 + fVar3;
      } while (iVar4 != 0);
    }
    fVar3 = *(float *)(*(int *)(param_1 + 0x1c) + iVar5 * 4) - fVar3;
    iVar4 = iVar5 * 4;
    iVar5 = iVar5 + -1;
    *(float *)(*(int *)(param_1 + 0x1c) + iVar4) = fVar3;
    *(float *)(*(int *)(param_1 + 0x18) + 4 + iVar5 * 4) = fVar3;
  }
  return;
}


