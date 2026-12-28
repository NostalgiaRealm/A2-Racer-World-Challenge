
/* ==== FUN_0050b960 @ 0050b960 ==== 
 * signature: undefined FUN_0050b960(void)
 * body: 0050b960-0050b9f3
 */

undefined1 __fastcall FUN_0050b960(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  
  cVar3 = FUN_004a8530(*(undefined2 *)(param_1 + 8));
  if (cVar3 == '\0') {
    return 0;
  }
  iVar4 = 0;
  if (*(short *)(param_1 + 8) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar4 * 4);
      uVar2 = *(undefined4 *)(iVar1 + 8);
      FUN_00478090(iVar1 + 4);
      cVar3 = FUN_004a8540(&stack0x00000004);
      if ((cVar3 == '\0') || (cVar3 = FUN_004a8530(uVar2), cVar3 == '\0')) {
        FUN_004780a0();
        return 0;
      }
      FUN_004780a0();
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 8));
  }
  return 1;
}


