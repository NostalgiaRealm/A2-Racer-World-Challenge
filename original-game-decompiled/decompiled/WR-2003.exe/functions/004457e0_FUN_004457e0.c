
/* ==== FUN_004457e0 @ 004457e0 ==== 
 * signature: undefined FUN_004457e0(void)
 * body: 004457e0-00445859
 */

void __fastcall FUN_004457e0(int param_1)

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


