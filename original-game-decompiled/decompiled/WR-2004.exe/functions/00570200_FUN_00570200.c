
/* ==== FUN_00570200 @ 00570200 ==== 
 * signature: undefined FUN_00570200(void)
 * body: 00570200-0057028c
 */

void __fastcall FUN_00570200(int param_1)

{
  float fVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x10);
  psVar3 = *(short **)(*(int *)(param_1 + 0x10) + 0x14);
  iVar8 = (int)*psVar3;
  iVar7 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    do {
      fVar5 = *(float *)(*(int *)(iVar2 + iVar7 * 4) + 0x14);
      iVar6 = iVar7;
      while ((iVar6 = iVar6 + 1, iVar6 < iVar8 &&
             (iVar4 = *(int *)(iVar2 + iVar6 * 4), fVar1 = *(float *)(iVar4 + 8),
             fVar1 < fVar5 != (fVar1 == fVar5)))) {
        fVar1 = *(float *)(iVar4 + 0x14);
        if (fVar5 < fVar1) {
          fVar5 = fVar1;
        }
      }
      psVar3[iVar7] = (short)iVar6 - (short)iVar7;
      if (*(int *)(param_1 + 8) == iVar6) {
        return;
      }
      if (iVar8 == iVar6) {
        iVar8 = psVar3[iVar6] + iVar6;
      }
      iVar7 = iVar6;
    } while (iVar6 < *(int *)(param_1 + 8));
  }
  return;
}


