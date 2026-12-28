
/* ==== FUN_00499490 @ 00499490 ==== 
 * signature: undefined FUN_00499490(void)
 * body: 00499490-004994df
 */

undefined4 __thiscall FUN_00499490(int param_1,short param_2,short param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (*(ushort *)(param_1 + 0x10) != 0) {
    piVar2 = *(int **)(param_1 + 0xc);
    do {
      if ((*(short *)(*piVar2 + 8) == param_2) && (*(short *)(*piVar2 + 10) == param_3)) {
        return *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar1 * 4);
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(param_1 + 0x10));
  }
  return *(undefined4 *)(*(int *)(param_1 + 0xc) + -4);
}


