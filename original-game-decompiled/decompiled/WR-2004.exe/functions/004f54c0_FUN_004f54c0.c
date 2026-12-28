
/* ==== FUN_004f54c0 @ 004f54c0 ==== 
 * signature: undefined FUN_004f54c0(void)
 * body: 004f54c0-004f5555
 */

void __thiscall FUN_004f54c0(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0xa0);
  if (iVar1 == 0) {
    FUN_0049de20(param_2,param_3);
    return;
  }
  iVar3 = 0;
  if (*(short *)(iVar1 + 0xc) != 0) {
    do {
      iVar2 = __strcmpi((char *)(*(int *)(*(int *)(*(int *)(iVar1 + 8) + iVar3 * 4) + 8) + 6),
                        (char *)(*param_3 + 6));
      if (iVar2 == 0) {
        if (-1 < iVar3) {
          FUN_0049de20(param_2,*(int *)(*(int *)(iVar1 + 8) + iVar3 * 4) + 0xc);
          return;
        }
        break;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(iVar1 + 0xc));
  }
  FUN_0049de20(param_2,param_3);
  return;
}


