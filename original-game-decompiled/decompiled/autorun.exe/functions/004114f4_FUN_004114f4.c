
/* ==== FUN_004114f4 @ 004114f4 ==== 
 * signature: undefined __register FUN_004114f4(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 004114f4-0041152b
 */

void FUN_004114f4(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  iVar1 = FUN_0040f1f8(*(int *)(param_4 + -4),param_1);
  if (iVar1 < 0) {
    iVar1 = FUN_0040f1f8(*(int *)(param_4 + -8),param_1);
    if (-1 < iVar1) {
      FUN_0040f040(*(int **)(param_4 + -4),param_1);
    }
  }
  return;
}


