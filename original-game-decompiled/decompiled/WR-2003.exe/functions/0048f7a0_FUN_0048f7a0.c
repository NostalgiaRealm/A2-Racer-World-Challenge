
/* ==== FUN_0048f7a0 @ 0048f7a0 ==== 
 * signature: undefined FUN_0048f7a0(void)
 * body: 0048f7a0-0048f7db
 */

void __fastcall FUN_0048f7a0(int param_1)

{
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x24))(1);
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_00423e10(*(int *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  *(undefined1 *)(param_1 + 0x14) = 0;
  FUN_004780a0();
  return;
}


