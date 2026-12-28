
/* ==== FUN_00491fc0 @ 00491fc0 ==== 
 * signature: undefined FUN_00491fc0(void)
 * body: 00491fc0-0049200e
 */

void __fastcall FUN_00491fc0(int param_1)

{
  FUN_00433110(*(undefined4 *)(param_1 + 0x20));
  FUN_00433150(&DAT_00664ca4);
  if (*(int **)(param_1 + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x20) + 0x10))(1);
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xa4) = 0;
    return;
  }
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xa4) = 0;
  return;
}


