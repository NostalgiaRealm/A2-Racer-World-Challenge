
/* ==== FUN_00444060 @ 00444060 ==== 
 * signature: undefined FUN_00444060(void)
 * body: 00444060-004440d9
 */

void __fastcall FUN_00444060(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  float fVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = *(int *)(param_1 + 0x44);
  if (iVar7 < *(int *)(param_1 + 0x3c)) {
    do {
      piVar3 = *(int **)(param_1 + 0x34);
      fVar5 = 0.0;
      piVar1 = piVar3 + iVar7;
      iVar2 = *(int *)(param_1 + 0xbc) + *(int *)(param_1 + 0x40) * *piVar1 * 4;
      iVar8 = *(int *)(param_1 + 0x44);
      if (0 < iVar8) {
        piVar6 = piVar3;
        do {
          iVar4 = *piVar6;
          piVar6 = piVar6 + 1;
          iVar8 = iVar8 + -1;
          fVar5 = *(float *)(*(int *)(param_1 + 0x20) + iVar4 * 4) * *(float *)(iVar2 + iVar4 * 4) +
                  fVar5;
        } while (iVar8 != 0);
      }
      iVar7 = iVar7 + 1;
      *(float *)(*(int *)(param_1 + 0x28) + *piVar1 * 4) =
           fVar5 + *(float *)(iVar2 + piVar3[*(int *)(param_1 + 0x4c)] * 4);
    } while (iVar7 < *(int *)(param_1 + 0x3c));
  }
  return;
}


