
/* ==== FUN_00506140 @ 00506140 ==== 
 * signature: undefined FUN_00506140(void)
 * body: 00506140-00506177
 */

int __thiscall FUN_00506140(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(ushort *)(param_1 + 0x3c) != 0) {
    piVar1 = *(int **)(param_1 + 0x38);
    do {
      if (*(int *)(*piVar1 + 4) == param_2) {
        return (*(int **)(param_1 + 0x38))[iVar2];
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0x3c));
  }
  return 0;
}


