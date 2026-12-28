
/* ==== FUN_005dc370 @ 005dc370 ==== 
 * signature: undefined FUN_005dc370(void)
 * body: 005dc370-005dc463
 */

void FUN_005dc370(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  
  piVar1 = (int *)*param_1;
  if (piVar1 == (int *)0x0) {
    iVar5 = FUN_005dc4a0(3);
    *param_1 = iVar5;
    return;
  }
  iVar5 = *piVar1;
  if (piVar1[iVar5 + 1] != 0) {
    iVar5 = piVar1[iVar5 + 1] + -1;
  }
  DAT_00667f1c = DAT_00667f1c + 1 + iVar5;
  DAT_00667f18 = DAT_00667f18 + 1;
  piVar3 = (int *)FUN_005dc4a0(iVar5 * 2);
  iVar4 = iVar5 + 1;
  piVar6 = piVar1;
  piVar7 = piVar3;
  while( true ) {
    piVar7 = piVar7 + 1;
    piVar6 = piVar6 + 1;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    *piVar7 = *piVar6;
  }
  piVar3[*piVar3 + 1] = iVar5 + 1;
  if (DAT_00667ee8 != 0) {
    piVar6 = *(int **)(DAT_00667ee8 + 4);
    puVar2 = (undefined4 *)(DAT_00667ee8 + 8);
    while (piVar6 != (int *)0x0) {
      if (piVar6 == piVar1) {
        puVar2[-1] = piVar3;
      }
      piVar6 = (int *)*puVar2;
      puVar2 = puVar2 + 1;
    }
  }
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    iVar5 = *piVar1 * 4 + 8;
    if (iVar5 <= DAT_00667ec8) {
      DAT_00667f04 = DAT_00667f04 + 1;
      piVar1 = (int *)(DAT_00667ed0 + *(int *)(DAT_00667ed8 + iVar5 * 4) * 4);
      *(int *)*param_1 = *piVar1;
      *piVar1 = *param_1;
      *param_1 = 0;
      *param_1 = (int)piVar3;
      return;
    }
    FUN_005e71c0(piVar1,iVar5);
    *param_1 = 0;
  }
  *param_1 = (int)piVar3;
  return;
}


