
/* ==== FUN_00447d30 @ 00447d30 ==== 
 * signature: undefined FUN_00447d30(void)
 * body: 00447d30-00447d85
 */

void __fastcall FUN_00447d30(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  
  iVar5 = *(int *)(param_1 + 0x28) + -1;
  while (-1 < iVar5) {
    fVar2 = 0.0;
    iVar3 = *(int *)(param_1 + 0x28) + -1;
    if (iVar5 < iVar3) {
      pfVar7 = (float *)(*(int *)(param_1 + 0x1c) + iVar3 * 4);
      iVar4 = iVar3 - iVar5;
      pfVar6 = (float *)(*(int *)(param_1 + 8) + (*(int *)(param_1 + 0x24) * iVar5 + iVar3) * 4);
      do {
        fVar1 = *pfVar7;
        pfVar7 = pfVar7 + -1;
        iVar4 = iVar4 + -1;
        fVar2 = fVar1 * *pfVar6 + fVar2;
        pfVar6 = pfVar6 + -1;
      } while (iVar4 != 0);
    }
    fVar2 = *(float *)(*(int *)(param_1 + 0x1c) + iVar5 * 4) - fVar2;
    iVar3 = iVar5 * 4;
    iVar5 = iVar5 + -1;
    *(float *)(*(int *)(param_1 + 0x1c) + iVar3) = fVar2;
    *(float *)(*(int *)(param_1 + 0x18) + 4 + iVar5 * 4) = fVar2;
  }
  return;
}


