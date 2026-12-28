
/* ==== FUN_005cf9f0 @ 005cf9f0 ==== 
 * signature: undefined FUN_005cf9f0(void)
 * body: 005cf9f0-005cfaa5
 */

void __fastcall FUN_005cf9f0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = *(int *)(param_1 + 0x70);
  if ((*(int *)(*(int *)(param_1 + 0x6c) + 8) == 0) && (*(short *)(param_1 + 0x2a) != 0)) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x2c) + iVar3 * 4);
      iVar1 = *(int *)(iVar2 + 0x1c);
      *(int *)(iVar2 + 0x1c) = iVar4;
      iVar2 = FUN_005cf890(iVar1,iVar4);
      iVar4 = iVar4 + iVar2;
      if ((*(int *)(*(int *)(param_1 + 0x6c) + 4) == 1) && (iVar1 != 0)) {
        FUN_00423660(iVar1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 0x2a));
  }
  iVar3 = 0;
  if (*(short *)(param_1 + 0x22) != 0) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x24) + iVar3 * 4);
      iVar1 = *(int *)(iVar2 + 0x1c);
      *(int *)(iVar2 + 0x1c) = iVar4;
      iVar2 = FUN_005cf890(iVar1,iVar4);
      iVar4 = iVar4 + iVar2;
      if (iVar1 != 0) {
        FUN_00423660(iVar1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 0x22));
  }
  iVar4 = *(int *)(param_1 + 0x1c);
  if (iVar4 != param_1 + 0x20) {
    if (iVar4 != 0) {
      thunk_FUN_00479b20(iVar4);
    }
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined2 *)(param_1 + 0x18) = 0;
  }
  *(undefined2 *)(param_1 + 0x1a) = 0;
  return;
}


