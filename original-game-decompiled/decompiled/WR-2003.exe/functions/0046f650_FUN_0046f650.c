
/* ==== FUN_0046f650 @ 0046f650 ==== 
 * signature: undefined FUN_0046f650(void)
 * body: 0046f650-0046f6e4
 */

undefined4 __fastcall FUN_0046f650(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int unaff_EBX;
  int iVar4;
  undefined4 uVar5;
  undefined1 local_4 [4];
  
  if (*(int **)(param_1 + 0x10) == (int *)0x0) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 8);
  piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x10) + 0x88))(local_4);
  iVar4 = 0;
  if (*(short *)(iVar1 + 0x14) != 0) {
    do {
      FUN_00478090(*(int *)(*(int *)(iVar1 + 0x10) + iVar4 * 4) + 8);
      iVar3 = __strcmpi((char *)(unaff_EBX + 6),(char *)(*piVar2 + 6));
      FUN_004780a0();
      if (iVar3 == 0) {
        uVar5 = *(undefined4 *)(*(int *)(iVar1 + 0x10) + iVar4 * 4);
        goto LAB_0046f6c4;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(iVar1 + 0x14));
  }
  uVar5 = 0;
LAB_0046f6c4:
  FUN_004780a0();
  return uVar5;
}


