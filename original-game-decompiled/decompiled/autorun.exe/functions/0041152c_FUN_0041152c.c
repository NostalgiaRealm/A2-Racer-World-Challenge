
/* ==== FUN_0041152c @ 0041152c ==== 
 * signature: undefined __register FUN_0041152c(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0041152c-00411570
 */

void FUN_0041152c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  iVar1 = FUN_0040f1f8(*(int *)(param_4 + -4),param_1);
  if (iVar1 != -1) {
    FUN_0040f08c(*(int **)(param_4 + -4),iVar1);
  }
  iVar1 = FUN_0040f1f8(*(int *)(param_4 + -8),param_1);
  if (iVar1 < 0) {
    FUN_0040f040(*(int **)(param_4 + -8),param_1);
  }
  return;
}


