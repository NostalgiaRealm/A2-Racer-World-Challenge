
/* ==== FUN_004ab7d0 @ 004ab7d0 ==== 
 * signature: undefined FUN_004ab7d0(void)
 * body: 004ab7d0-004ab832
 */

void __fastcall FUN_004ab7d0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(short *)(param_1 + 5) != 0) {
    do {
      puVar1 = *(undefined4 **)(*(int *)(param_1 + 1) + iVar2 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 5));
  }
  FUN_00475e70();
  FUN_00475e70();
  FUN_00479a20(*(undefined4 *)(param_1 + 1),(uint)*(ushort *)(param_1 + 7) << 2);
  *(undefined2 *)(param_1 + 5) = 0;
  *(undefined2 *)(param_1 + 7) = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  return;
}


