
/* ==== FUN_00474b80 @ 00474b80 ==== 
 * signature: undefined FUN_00474b80(void)
 * body: 00474b80-00474beb
 */

void __thiscall FUN_00474b80(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  
  uVar4 = (uint)*(ushort *)(param_1 + 1);
  iVar2 = 0;
  if (uVar4 != 0) {
    piVar1 = (int *)*param_1;
    piVar5 = piVar1;
    while (*piVar5 != *param_2) {
      iVar2 = iVar2 + 1;
      piVar5 = piVar5 + 1;
      if ((int)uVar4 <= iVar2) {
        return;
      }
    }
    piVar5 = piVar1 + iVar2;
    for (piVar3 = piVar1 + iVar2 + 1; piVar3 != piVar1 + uVar4; piVar3 = piVar3 + 1) {
      *piVar5 = *piVar3;
      piVar5 = piVar5 + 1;
    }
    *(short *)(param_1 + 1) = (short)param_1[1] + -1;
  }
  return;
}


