
/* ==== FUN_00550590 @ 00550590 ==== 
 * signature: undefined FUN_00550590(void)
 * body: 00550590-005505de
 */

undefined4 __thiscall FUN_00550590(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(short *)(param_1 + 0x38) != 0) {
    do {
      iVar1 = __strcmpi((char *)(*(int *)(*(int *)(*(int *)(param_1 + 0x34) + iVar2 * 4) + 8) + 6),
                        (char *)(*param_2 + 6));
      if (iVar1 == 0) {
        return *(undefined4 *)(*(int *)(param_1 + 0x34) + iVar2 * 4);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0x38));
  }
  return 0;
}


