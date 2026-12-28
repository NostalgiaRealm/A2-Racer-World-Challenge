
/* ==== FUN_00474b50 @ 00474b50 ==== 
 * signature: undefined FUN_00474b50(void)
 * body: 00474b50-00474bfc
 */

undefined4 __fastcall FUN_00474b50(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int unaff_EBX;
  int iVar5;
  undefined1 local_4 [4];
  
  if (*(int *)(param_1 + 0x10) == 0) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 8);
  piVar3 = (int *)(**(code **)(**(int **)(*(int *)(param_1 + 0x10) + 8) + 0x8c))(local_4);
  iVar5 = 0;
  if (*(short *)(iVar1 + 0x14) != 0) {
    do {
      FUN_00475e60(*(int *)(*(int *)(iVar1 + 0x10) + iVar5 * 4) + 8);
      iVar4 = __strcmpi((char *)(unaff_EBX + 6),(char *)(*piVar3 + 6));
      FUN_00475e70();
      if (iVar4 == 0) {
        uVar2 = *(undefined4 *)(*(int *)(iVar1 + 0x10) + iVar5 * 4);
        FUN_00475e70();
        return uVar2;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(iVar1 + 0x14));
  }
  FUN_00475e70();
  return 0;
}


