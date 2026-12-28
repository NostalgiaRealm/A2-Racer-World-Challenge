
/* ==== FUN_00431610 @ 00431610 ==== 
 * signature: undefined FUN_00431610(void)
 * body: 00431610-00431698
 */

void __fastcall FUN_00431610(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (*(short *)(param_1 + 0x12) != 0) {
    do {
      (**(code **)**(undefined4 **)(*(int *)(param_1 + 0x14) + iVar1 * 4))();
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(param_1 + 0x12));
  }
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 != param_1 + 0x18) {
    if (iVar1 != 0) {
      thunk_FUN_00479b20(iVar1);
    }
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined2 *)(param_1 + 0x10) = 0;
  }
  *(undefined2 *)(param_1 + 0x12) = 0;
  iVar1 = 0;
  if (*(short *)(param_1 + 0x1a) != 0) {
    do {
      (**(code **)**(undefined4 **)(*(int *)(param_1 + 0x1c) + iVar1 * 4))();
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(param_1 + 0x1a));
  }
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 != param_1 + 0x20) {
    if (iVar1 != 0) {
      thunk_FUN_00479b20(iVar1);
    }
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined2 *)(param_1 + 0x18) = 0;
  }
  *(undefined2 *)(param_1 + 0x1a) = 0;
  return;
}


