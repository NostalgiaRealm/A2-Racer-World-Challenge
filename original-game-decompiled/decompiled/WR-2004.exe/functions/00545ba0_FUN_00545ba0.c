
/* ==== FUN_00545ba0 @ 00545ba0 ==== 
 * signature: undefined FUN_00545ba0(void)
 * body: 00545ba0-00545be8
 */

int __thiscall FUN_00545ba0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(short *)(param_1 + 0x55) != 0) {
    do {
      iVar1 = __strcmpi((char *)(*(int *)(*(int *)(param_1 + 0x51) + iVar2 * 4) + 6),
                        (char *)(*param_2 + 6));
      if (iVar1 == 0) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0x55));
  }
  return -1;
}


