
/* ==== FUN_004b6990 @ 004b6990 ==== 
 * signature: undefined FUN_004b6990(void)
 * body: 004b6990-004b69c8
 */

void FUN_004b6990(int param_1,undefined4 *param_2)

{
  if ((*(int *)(param_1 + 0x24) == 0) || (*(int *)(param_1 + 0x24) == 2)) {
    if (*(int *)(*(int *)*param_2 + 8) != 0) {
      FUN_00423dd0(*(int *)(*(int *)*param_2 + 8));
    }
    *(undefined4 *)(*(int *)*param_2 + 8) = 0;
  }
  return;
}


