
/* ==== FUN_0048d5e0 @ 0048d5e0 ==== 
 * signature: undefined FUN_0048d5e0(void)
 * body: 0048d5e0-0048d61a
 */

void __fastcall FUN_0048d5e0(int param_1)

{
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x24))(1);
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_00423660(*(int *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  *(undefined1 *)(param_1 + 0x14) = 0;
  FUN_00475e70();
  return;
}


