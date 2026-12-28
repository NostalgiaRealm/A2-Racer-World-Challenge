
/* ==== FUN_00497c80 @ 00497c80 ==== 
 * signature: undefined FUN_00497c80(void)
 * body: 00497c80-00497ccd
 */

int __thiscall FUN_00497c80(int param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(ushort *)(param_1 + 0xc);
  iVar3 = 0;
  if (uVar1 != 0) {
    do {
      iVar2 = __strcmpi((char *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + iVar3 * 4) + 4) + 6),
                        (char *)(*param_2 + 6));
      if (iVar2 == 0) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)uVar1);
  }
  return -1;
}


