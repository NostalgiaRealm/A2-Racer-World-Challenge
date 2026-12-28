
/* ==== FUN_004a8bc0 @ 004a8bc0 ==== 
 * signature: undefined FUN_004a8bc0(void)
 * body: 004a8bc0-004a8c9b
 */

void __fastcall FUN_004a8bc0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  if (*(short *)(param_1 + 5) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 1) + iVar3 * 4);
      if (iVar1 != 0) {
        FUN_004ab7d0();
        thunk_FUN_00479b20(iVar1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 5));
  }
  if (*(short *)(param_1 + 0x100) != 0) {
    iVar3 = 0;
    do {
      puVar2 = *(undefined4 **)(*(int *)(param_1 + 0xfc) + iVar3 * 4);
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 0x100));
  }
  if (*(int *)(param_1 + 0x114) != 0) {
    FUN_00553efb(*(int *)(param_1 + 0x114));
    *(undefined4 *)(param_1 + 0x114) = 0;
  }
  FUN_00475e70();
  FUN_00475e70();
  FUN_00479a20(*(undefined4 *)(param_1 + 0xfc),(uint)*(ushort *)(param_1 + 0x102) << 2);
  *(undefined2 *)(param_1 + 0x100) = 0;
  *(undefined2 *)(param_1 + 0x102) = 0;
  *(undefined4 *)(param_1 + 0xfc) = 0;
  FUN_00479a20(*(undefined4 *)(param_1 + 1),(uint)*(ushort *)(param_1 + 7) << 2);
  *(undefined2 *)(param_1 + 5) = 0;
  *(undefined2 *)(param_1 + 7) = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  return;
}


