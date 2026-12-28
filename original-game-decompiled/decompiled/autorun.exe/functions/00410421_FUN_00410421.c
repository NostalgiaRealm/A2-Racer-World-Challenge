
/* ==== FUN_00410421 @ 00410421 ==== 
 * signature: undefined __register FUN_00410421(int param_1, int * param_2)
 * body: 00410421-00410423
 */

void FUN_00410421(int param_1,int *param_2)

{
  if (*(int *)(param_1 + 8) != 0) {
    (**(code **)(**(int **)(param_1 + 8) + 0x10))();
  }
  FUN_00405338((int *)(param_1 + 8),param_2);
  if (*(int *)(param_1 + 8) != 0) {
    (**(code **)(**(int **)(param_1 + 8) + 0xc))(*(int **)(param_1 + 8),param_1);
  }
  return;
}


