
/* ==== FUN_00503490 @ 00503490 ==== 
 * signature: undefined FUN_00503490(void)
 * body: 00503490-005034c7
 */

int __thiscall FUN_00503490(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(ushort *)(param_1 + 0x26) != 0) {
    piVar1 = *(int **)(param_1 + 0x22);
    do {
      if (*(int *)(*piVar1 + 8) == param_2) {
        return (*(int **)(param_1 + 0x22))[iVar2];
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0x26));
  }
  return 0;
}


