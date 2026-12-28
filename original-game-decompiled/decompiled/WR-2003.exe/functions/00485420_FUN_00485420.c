
/* ==== FUN_00485420 @ 00485420 ==== 
 * signature: undefined FUN_00485420(void)
 * body: 00485420-00485470
 */

undefined4 __thiscall FUN_00485420(int param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(ushort *)(param_1 + 0xc);
  iVar3 = 0;
  if (uVar1 != 0) {
    do {
      iVar2 = __strcmpi((char *)(*param_2 + 6),
                        (char *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + iVar3 * 4) + 8) + 6));
      if (iVar2 == 0) {
        return *(undefined4 *)(*(int *)(param_1 + 8) + iVar3 * 4);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)uVar1);
  }
  return 0;
}


