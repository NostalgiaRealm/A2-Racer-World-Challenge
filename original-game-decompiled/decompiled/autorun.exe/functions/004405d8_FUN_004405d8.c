
/* ==== FUN_004405d8 @ 004405d8 ==== 
 * signature: undefined __register FUN_004405d8(int param_1, int param_2)
 * body: 004405d8-0044061f
 */

void FUN_004405d8(int param_1,int param_2)

{
  FUN_0040f2dc(*(int **)(param_1 + 0x44),param_2);
  FUN_0040f2dc(*(int **)(param_1 + 0x40),param_2);
  FUN_00442f4c(DAT_0044a7c8);
  if ((*(int *)(*(int *)(param_1 + 0x44) + 8) == 0) && (*(int *)(DAT_0044a7c8 + 0x74) != 0)) {
    FUN_0042bf0c(*(int **)(DAT_0044a7c8 + 0x74));
  }
  return;
}


