
/* ==== FUN_00445790 @ 00445790 ==== 
 * signature: undefined FUN_00445790(void)
 * body: 00445790-004457d4
 */

void __fastcall FUN_00445790(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  
  iVar4 = *(int *)(param_1 + 4);
  iVar7 = 0;
  if (0 < iVar4) {
    do {
      fVar3 = 0.0;
      if (0 < iVar4) {
        pfVar6 = *(float **)(param_1 + 0x10);
        pfVar5 = (float *)(*(int *)(param_1 + 0xc) + iVar4 * iVar7 * 4);
        do {
          fVar1 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          fVar2 = *pfVar6;
          pfVar6 = pfVar6 + 1;
          iVar4 = iVar4 + -1;
          fVar3 = fVar1 * fVar2 + fVar3;
        } while (iVar4 != 0);
      }
      *(float *)(*(int *)(param_1 + 0x14) + iVar7 * 4) = fVar3;
      iVar4 = *(int *)(param_1 + 4);
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar4);
  }
  return;
}


