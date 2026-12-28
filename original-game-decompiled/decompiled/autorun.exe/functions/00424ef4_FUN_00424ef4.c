
/* ==== FUN_00424ef4 @ 00424ef4 ==== 
 * signature: undefined __register FUN_00424ef4(int param_1)
 * body: 00424ef4-00424f07
 */

void FUN_00424ef4(int param_1)

{
  if (*(int **)(param_1 + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 0x80))();
  }
  return;
}


