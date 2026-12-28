
/* ==== FUN_0040c850 @ 0040c850 ==== 
 * signature: undefined FUN_0040c850(void)
 * body: 0040c850-0040c89e
 */

undefined4 __thiscall FUN_0040c850(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(short *)(param_1 + 0xc) != 0) {
    do {
      iVar1 = __strcmpi((char *)(*param_2 + 6),
                        (char *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + iVar2 * 4) + 0x28) + 6));
      if (iVar1 == 0) {
        return *(undefined4 *)(*(int *)(param_1 + 8) + iVar2 * 4);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0xc));
  }
  return 0;
}


