
/* ==== FUN_00430e90 @ 00430e90 ==== 
 * signature: undefined __register FUN_00430e90(int param_1, int param_2)
 * body: 00430e90-00430ea1
 */

void FUN_00430e90(int param_1,int param_2)

{
  *(int *)(param_2 + 4) = param_1;
  if (*(int **)(param_1 + 0x40) != (int *)0x0) {
    FUN_0040f040(*(int **)(param_1 + 0x40),param_2);
  }
  return;
}


