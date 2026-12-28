
/* ==== FUN_005757c0 @ 005757c0 ==== 
 * signature: undefined FUN_005757c0(void)
 * body: 005757c0-00575856
 */

void __fastcall FUN_005757c0(int param_1)

{
  float fVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  float local_c;
  
  psVar2 = *(short **)(*(int *)(param_1 + 0x10) + 0x14);
  iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x10);
  iVar6 = (int)*psVar2;
  iVar7 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    do {
      local_c = *(float *)(*(int *)(iVar3 + iVar7 * 4) + 0x18);
      iVar4 = iVar7 + 1;
      if (iVar4 < iVar6) {
        piVar5 = (int *)(iVar3 + iVar4 * 4);
        do {
          if (local_c < *(float *)(*piVar5 + 0xc)) break;
          fVar1 = *(float *)(*piVar5 + 0x18);
          if (local_c < fVar1) {
            local_c = fVar1;
          }
          iVar4 = iVar4 + 1;
          piVar5 = piVar5 + 1;
        } while (iVar4 < iVar6);
      }
      psVar2[iVar7] = (short)iVar4 - (short)iVar7;
      if (*(int *)(param_1 + 8) == iVar4) {
        return;
      }
      if (iVar6 == iVar4) {
        iVar6 = psVar2[iVar4] + iVar4;
      }
      iVar7 = iVar4;
    } while (iVar4 < *(int *)(param_1 + 8));
  }
  return;
}


