
/* ==== FUN_0040e750 @ 0040e750 ==== 
 * signature: undefined FUN_0040e750(void)
 * body: 0040e750-0040e77b
 */

int __thiscall FUN_0040e750(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (*(ushort *)(param_1 + 0x10) != 0) {
    piVar2 = *(int **)(param_1 + 0xc);
    do {
      if (param_2 == *(int *)(*piVar2 + 0xc)) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(param_1 + 0x10));
  }
  return -1;
}


