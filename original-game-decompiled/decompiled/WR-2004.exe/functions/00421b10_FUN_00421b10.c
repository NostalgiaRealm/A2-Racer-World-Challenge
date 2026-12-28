
/* ==== FUN_00421b10 @ 00421b10 ==== 
 * signature: undefined FUN_00421b10(void)
 * body: 00421b10-00421b23
 */

void FUN_00421b10(int param_1)

{
  if (*(int *)(param_1 + 0x40) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x40) + 8) = 0;
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}


