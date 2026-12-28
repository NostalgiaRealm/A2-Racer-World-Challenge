
/* ==== FUN_0050ec30 @ 0050ec30 ==== 
 * signature: undefined FUN_0050ec30(void)
 * body: 0050ec30-0050ec7f
 */

undefined4 __thiscall FUN_0050ec30(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (*(ushort *)(param_1 + 0xd70) != 0) {
    piVar2 = *(int **)(param_1 + 0xd6c);
    do {
      if (*(int *)(param_1 + 0xd5c) == *(int *)(*piVar2 + 0xc)) goto LAB_0050ec60;
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(param_1 + 0xd70));
  }
  iVar1 = -1;
LAB_0050ec60:
  FUN_00478090(*(int *)(*(int *)(param_1 + 0xd6c) + iVar1 * 4) + 8);
  return param_2;
}


