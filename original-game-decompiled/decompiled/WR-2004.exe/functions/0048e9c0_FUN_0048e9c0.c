
/* ==== FUN_0048e9c0 @ 0048e9c0 ==== 
 * signature: undefined FUN_0048e9c0(void)
 * body: 0048e9c0-0048ea0e
 */

void __fastcall FUN_0048e9c0(int param_1)

{
  FUN_00432310(*(undefined4 *)(param_1 + 0x20));
  FUN_00432350(&DAT_00656764);
  if (*(int **)(param_1 + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x20) + 0x10))(1);
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xa4) = 0;
    return;
  }
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xa4) = 0;
  return;
}


