
/* ==== FUN_005d0310 @ 005d0310 ==== 
 * signature: undefined FUN_005d0310(void)
 * body: 005d0310-005d0424
 */

void FUN_005d0310(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  
  if (param_2 != (int *)0x0) {
    iVar8 = *param_2;
    if (param_2[iVar8 + 1] != 0) {
      iVar8 = param_2[iVar8 + 1] + -1;
    }
    if (*param_1 == 0) {
      iVar3 = FUN_005d0b40(iVar8);
      *param_1 = iVar3;
    }
    piVar2 = (int *)*param_1;
    iVar3 = *piVar2;
    piVar5 = piVar2 + iVar3 + 1;
    iVar7 = iVar3;
    if (piVar2[iVar3 + 1] != 0) {
      iVar7 = piVar2[iVar3 + 1] + -1;
    }
    if (iVar3 < iVar7 + iVar8) {
      iVar3 = iVar8;
      if (iVar8 < 0) {
        iVar3 = 0;
      }
      iVar9 = *piVar2;
      if (piVar2[iVar9 + 1] != 0) {
        iVar9 = piVar2[iVar9 + 1] + -1;
      }
      piVar4 = (int *)FUN_005d0b40(iVar9 + iVar3);
      iVar9 = iVar9 + 1;
      piVar4[*piVar4 + 1] = iVar9;
      piVar5 = piVar2;
      piVar10 = piVar4;
      while( true ) {
        piVar10 = piVar10 + 1;
        piVar5 = piVar5 + 1;
        if (iVar9 == 0) break;
        iVar9 = iVar9 + -1;
        *piVar10 = *piVar5;
      }
      *param_1 = (int)piVar4;
      iVar3 = *piVar2 * 4 + 8;
      if (DAT_00659810 < iVar3) {
        FUN_005db770(piVar2,iVar3);
      }
      else {
        DAT_0065984c = DAT_0065984c + 1;
        iVar3 = *(int *)(DAT_00659820 + iVar3 * 4);
        puVar1 = (undefined4 *)(DAT_00659818 + iVar3 * 4);
        *piVar2 = *(int *)(DAT_00659818 + iVar3 * 4);
        *puVar1 = piVar2;
      }
      piVar5 = (int *)*param_1 + *(int *)*param_1 + 1;
    }
    *piVar5 = iVar7 + 1 + iVar8;
    if (0 < iVar8) {
      piVar5 = (int *)(*param_1 + 4 + iVar7 * 4);
      for (uVar6 = iVar8 * 4 + 4U >> 2; param_2 = param_2 + 1, uVar6 != 0; uVar6 = uVar6 - 1) {
        *piVar5 = *param_2;
        piVar5 = piVar5 + 1;
      }
      for (iVar8 = 0; iVar8 != 0; iVar8 = iVar8 + -1) {
        *(char *)piVar5 = (char)*param_2;
        param_2 = (int *)((int)param_2 + 1);
        piVar5 = (int *)((int)piVar5 + 1);
      }
    }
  }
  return;
}


