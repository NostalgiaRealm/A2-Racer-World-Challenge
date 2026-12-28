
/* ==== FUN_00410424 @ 00410424 ==== 
 * signature: undefined __register FUN_00410424(int param_1, int * param_2)
 * body: 00410424-00410454
 */

void FUN_00410424(int param_1,int *param_2)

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


