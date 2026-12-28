
/* ==== FUN_00472c30 @ 00472c30 ==== 
 * signature: undefined FUN_00472c30(void)
 * body: 00472c30-00472c7e
 */

void __thiscall FUN_00472c30(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  
  uVar5 = (uint)*(ushort *)(param_1 + 1);
  iVar2 = 0;
  if (uVar5 != 0) {
    piVar1 = (int *)*param_1;
    piVar4 = piVar1;
    while (*piVar4 != *param_2) {
      iVar2 = iVar2 + 1;
      piVar4 = piVar4 + 1;
      if ((int)uVar5 <= iVar2) {
        return;
      }
    }
    piVar4 = piVar1 + iVar2;
    for (piVar3 = piVar1 + iVar2 + 1; piVar3 != piVar1 + uVar5; piVar3 = piVar3 + 1) {
      *piVar4 = *piVar3;
      piVar4 = piVar4 + 1;
    }
    *(short *)(param_1 + 1) = (short)param_1[1] + -1;
  }
  return;
}


