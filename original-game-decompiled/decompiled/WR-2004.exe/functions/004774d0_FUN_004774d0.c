
/* ==== FUN_004774d0 @ 004774d0 ==== 
 * signature: undefined FUN_004774d0(void)
 * body: 004774d0-00477516
 */

undefined4 __thiscall FUN_004774d0(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(short *)(param_1 + 0x14) != 0) {
    do {
      iVar1 = __strcmpi((char *)(**(int **)(*(int *)(param_1 + 0x10) + iVar2 * 4) + 6),param_2);
      if (iVar1 == 0) {
        return *(undefined4 *)(*(int *)(param_1 + 0x10) + iVar2 * 4);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0x14));
  }
  return 0;
}


