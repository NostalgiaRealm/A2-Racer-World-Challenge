
/* ==== FUN_00411f50 @ 00411f50 ==== 
 * signature: undefined FUN_00411f50(void)
 * body: 00411f50-00411f9b
 */

int __thiscall FUN_00411f50(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(short *)(param_1 + 0x10) != 0) {
    do {
      iVar1 = __strcmpi((char *)(*param_2 + 6),
                        (char *)(*(int *)(*(int *)(*(int *)(param_1 + 0xc) + iVar2 * 4) + 8) + 6));
      if (iVar1 == 0) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0x10));
  }
  return -1;
}


