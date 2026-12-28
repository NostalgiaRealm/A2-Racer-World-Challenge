
/* ==== FUN_005ce9e0 @ 005ce9e0 ==== 
 * signature: undefined FUN_005ce9e0(void)
 * body: 005ce9e0-005cea79
 */

void __fastcall FUN_005ce9e0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  if (iVar1 != param_1 + 0x30) {
    if (iVar1 != 0) {
      thunk_FUN_00479b20(iVar1);
    }
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined2 *)(param_1 + 0x28) = 0;
  }
  *(undefined2 *)(param_1 + 0x2a) = 0;
  iVar1 = 0;
  if (*(short *)(param_1 + 0x8e) != 0) {
    do {
      thunk_FUN_00479b20(*(undefined4 *)(*(int *)(param_1 + 0x90) + iVar1 * 4));
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(param_1 + 0x8e));
  }
  iVar1 = *(int *)(param_1 + 0x90);
  if (iVar1 != param_1 + 0x94) {
    if (iVar1 != 0) {
      thunk_FUN_00479b20(iVar1);
    }
    *(undefined4 *)(param_1 + 0x90) = 0;
    *(undefined2 *)(param_1 + 0x8c) = 0;
  }
  *(undefined2 *)(param_1 + 0x8e) = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    thunk_FUN_00479b20(*(int *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}


