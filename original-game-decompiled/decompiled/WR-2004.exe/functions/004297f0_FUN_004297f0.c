
/* ==== FUN_004297f0 @ 004297f0 ==== 
 * signature: undefined FUN_004297f0(void)
 * body: 004297f0-004298a4
 */

void __fastcall FUN_004297f0(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = (uint)*(ushort *)(param_1 + 0x1e);
  while (uVar3 = uVar3 - 1, -1 < (int)uVar3) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x20) + uVar3 * 4);
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 8);
      if (iVar2 != iVar1 + 0xc) {
        if (iVar2 != 0) {
          thunk_FUN_00479b20(iVar2);
        }
        *(undefined4 *)(iVar1 + 8) = 0;
        *(undefined2 *)(iVar1 + 4) = 0;
      }
      *(undefined2 *)(iVar1 + 6) = 0;
      thunk_FUN_00479b20(iVar1);
    }
  }
  iVar1 = *(int *)(param_1 + 0x20);
  if (iVar1 != param_1 + 0x24) {
    if (iVar1 != 0) {
      thunk_FUN_00479b20(iVar1);
    }
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined2 *)(param_1 + 0x1c) = 0;
  }
  *(undefined2 *)(param_1 + 0x1e) = 0;
  iVar1 = *(int *)(param_1 + 0x20);
  if (iVar1 != param_1 + 0x24) {
    if (iVar1 != 0) {
      thunk_FUN_00479b20(iVar1);
    }
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined2 *)(param_1 + 0x1c) = 0;
  }
  *(undefined2 *)(param_1 + 0x1e) = 0;
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 != param_1 + 0x14) {
    if (iVar1 != 0) {
      thunk_FUN_00479b20(iVar1);
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined2 *)(param_1 + 0xc) = 0;
  }
  *(undefined2 *)(param_1 + 0xe) = 0;
  return;
}


