
/* ==== FUN_004b38f0 @ 004b38f0 ==== 
 * signature: undefined FUN_004b38f0(void)
 * body: 004b38f0-004b3928
 */

void FUN_004b38f0(int param_1,undefined4 *param_2)

{
  if ((*(int *)(param_1 + 0x24) == 0) || (*(int *)(param_1 + 0x24) == 2)) {
    if (*(int *)(*(int *)*param_2 + 8) != 0) {
      thunk_FUN_00479b20(*(int *)(*(int *)*param_2 + 8));
    }
    *(undefined4 *)(*(int *)*param_2 + 8) = 0;
  }
  return;
}


