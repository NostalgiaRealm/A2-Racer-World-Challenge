
/* ==== FUN_0042aa50 @ 0042aa50 ==== 
 * signature: undefined FUN_0042aa50(void)
 * body: 0042aa50-0042aa6f
 */

void __thiscall FUN_0042aa50(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(ushort *)(param_1 + 2) - 1;
  if (-1 < iVar1) {
    piVar2 = (int *)(*(int *)(param_1 + 4) + iVar1 * 4);
    do {
      if (*piVar2 == param_2) {
        return;
      }
      iVar1 = iVar1 + -1;
      piVar2 = piVar2 + -1;
    } while (-1 < iVar1);
  }
  return;
}


