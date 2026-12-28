
/* ==== FUN_00413e19 @ 00413e19 ==== 
 * signature: undefined __register FUN_00413e19(int param_1, int param_2)
 * body: 00413e19-00413e1b
 */

void FUN_00413e19(int param_1,int param_2)

{
  if (*(int **)(param_1 + 0x14) != (int *)0x0) {
    FUN_0040f2dc(*(int **)(param_1 + 0x14),param_2);
    if ((*(int **)(param_1 + 0x14))[2] == 0) {
      FUN_00402d60(*(int **)(param_1 + 0x14));
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
  }
  return;
}


