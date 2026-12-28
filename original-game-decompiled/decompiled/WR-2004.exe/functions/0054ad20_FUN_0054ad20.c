
/* ==== FUN_0054ad20 @ 0054ad20 ==== 
 * signature: undefined FUN_0054ad20(void)
 * body: 0054ad20-0054ad6e
 */

undefined4 __thiscall FUN_0054ad20(int param_1,int *param_2)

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


