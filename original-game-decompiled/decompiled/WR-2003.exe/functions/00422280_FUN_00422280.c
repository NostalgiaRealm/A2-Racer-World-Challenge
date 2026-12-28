
/* ==== FUN_00422280 @ 00422280 ==== 
 * signature: undefined FUN_00422280(void)
 * body: 00422280-00422293
 */

void FUN_00422280(int param_1)

{
  if (*(int *)(param_1 + 0x40) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x40) + 8) = 0;
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}


