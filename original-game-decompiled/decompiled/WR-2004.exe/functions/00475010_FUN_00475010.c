
/* ==== FUN_00475010 @ 00475010 ==== 
 * signature: undefined FUN_00475010(void)
 * body: 00475010-004750c6
 */

void __thiscall FUN_00475010(int *param_1,int param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  if (param_3 != 0) {
    iVar2 = *param_1;
    uVar1 = *(ushort *)(param_1 + 1);
    piVar4 = (int *)(iVar2 + param_2 * 4);
    for (piVar3 = (int *)(iVar2 + (param_2 + param_3) * 4);
        piVar3 != (int *)(iVar2 + (uint)uVar1 * 4); piVar3 = piVar3 + 1) {
      if (piVar3 != piVar4) {
        iVar5 = *piVar3;
        if ((iVar5 == 0) || (*(int *)(iVar5 + 8) == 0)) {
          iVar5 = 0;
        }
        FUN_0041b330(iVar5);
      }
      piVar4 = piVar4 + 1;
    }
    uVar1 = *(ushort *)(param_1 + 1);
    iVar2 = *param_1;
    for (piVar4 = (int *)(iVar2 + ((uint)uVar1 - param_3) * 4);
        piVar4 != (int *)(iVar2 + (uint)uVar1 * 4); piVar4 = piVar4 + 1) {
      if ((((*piVar4 != 0) && (iVar5 = *(int *)(*piVar4 + 8), iVar5 != 0)) &&
          (*(int *)(iVar5 + 4) != 0)) && (*(int *)(*(int *)(iVar5 + 4) + 4) == 2)) {
        FUN_004020d0(iVar5);
      }
      if (*piVar4 != 0) {
        FUN_00401e10();
      }
    }
    *(short *)(param_1 + 1) = (short)param_1[1] - (short)param_3;
  }
  return;
}


