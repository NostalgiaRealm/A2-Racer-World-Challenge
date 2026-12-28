
/* ==== FUN_00445df0 @ 00445df0 ==== 
 * signature: undefined FUN_00445df0(void)
 * body: 00445df0-00445ecd
 */

void __fastcall FUN_00445df0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = *(int *)(param_1 + 0x44);
  if (1 < iVar1) {
    iVar4 = *(int *)(param_1 + 0x58) + 1;
    iVar5 = *(int *)(param_1 + 0x5c) + 2;
    *(int *)(param_1 + 0x58) = iVar4;
    *(int *)(param_1 + 0x5c) = iVar5;
    while (iVar1 <= iVar4) {
      iVar4 = *(int *)(param_1 + 0x58) - iVar1;
      *(int *)(param_1 + 0x58) = iVar4;
    }
    while (iVar1 <= iVar5) {
      iVar5 = *(int *)(param_1 + 0x5c) - iVar1;
      *(int *)(param_1 + 0x5c) = iVar5;
    }
    iVar1 = *(int *)(param_1 + 0x34);
    iVar4 = *(int *)(param_1 + 0x5c);
    iVar5 = *(int *)(iVar1 + iVar4 * 4);
    iVar2 = *(int *)(param_1 + 0x58);
    iVar3 = *(int *)(iVar1 + iVar2 * 4);
    *(int *)(iVar1 + iVar2 * 4) = iVar5;
    *(int *)(*(int *)(param_1 + 0x34) + iVar4 * 4) = iVar3;
    *(int *)(*(int *)(param_1 + 0x38) + iVar5 * 4) = iVar2;
    *(int *)(*(int *)(param_1 + 0x38) + iVar3 * 4) = iVar4;
    iVar1 = *(int *)(param_1 + 0x4c);
    iVar4 = *(int *)(param_1 + 0x60) + 1;
    *(int *)(param_1 + 0x60) = iVar4;
    iVar5 = (*(int *)(param_1 + 0x3c) - iVar1) + -1;
    *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 2;
    if (1 < iVar5) {
      while (iVar5 <= iVar4) {
        iVar4 = *(int *)(param_1 + 0x60) - iVar5;
        *(int *)(param_1 + 0x60) = iVar4;
      }
      iVar4 = *(int *)(param_1 + 100);
      while (iVar5 <= iVar4) {
        iVar4 = *(int *)(param_1 + 100) - iVar5;
        *(int *)(param_1 + 100) = iVar4;
      }
      iVar4 = *(int *)(param_1 + 100) + 1 + iVar1;
      iVar1 = *(int *)(param_1 + 0x60) + 1 + iVar1;
      iVar5 = *(int *)(param_1 + 0x34);
      iVar2 = *(int *)(iVar5 + iVar4 * 4);
      iVar3 = *(int *)(iVar5 + iVar1 * 4);
      *(int *)(iVar5 + iVar1 * 4) = iVar2;
      *(int *)(*(int *)(param_1 + 0x34) + iVar4 * 4) = iVar3;
      *(int *)(*(int *)(param_1 + 0x38) + iVar2 * 4) = iVar1;
      *(int *)(*(int *)(param_1 + 0x38) + iVar3 * 4) = iVar4;
    }
  }
  return;
}


