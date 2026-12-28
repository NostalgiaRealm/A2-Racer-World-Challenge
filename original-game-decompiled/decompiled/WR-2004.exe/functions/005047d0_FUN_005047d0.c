
/* ==== FUN_005047d0 @ 005047d0 ==== 
 * signature: undefined FUN_005047d0(void)
 * body: 005047d0-0050480a
 */

int * __thiscall FUN_005047d0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (*(ushort *)(param_1 + 0x26) != 0) {
    piVar2 = *(int **)(param_1 + 0x22);
    do {
      if (*piVar2 == param_2) {
        return *(int **)(param_1 + 0x22) + iVar1 * 7;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 7;
    } while (iVar1 < (int)(uint)*(ushort *)(param_1 + 0x26));
  }
  return (int *)0x0;
}


