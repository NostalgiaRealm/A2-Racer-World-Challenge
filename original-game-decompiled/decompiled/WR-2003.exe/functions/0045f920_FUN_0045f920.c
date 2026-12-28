
/* ==== FUN_0045f920 @ 0045f920 ==== 
 * signature: undefined FUN_0045f920(void)
 * body: 0045f920-0045f993
 */

undefined4 __fastcall FUN_0045f920(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 0) {
    return 0;
  }
  iVar3 = 0;
  if (*(short *)(iVar1 + 0x14) != 0) {
    do {
      FUN_00478090(*(int *)(*(int *)(iVar1 + 0x10) + iVar3 * 4) + 8);
      iVar2 = __strcmpi((char *)(param_1 + 6),(char *)(*(int *)(param_1 + 0x10) + 6));
      FUN_004780a0();
      if (iVar2 == 0) {
        return *(undefined4 *)(*(int *)(iVar1 + 0x10) + iVar3 * 4);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(iVar1 + 0x14));
  }
  return 0;
}


