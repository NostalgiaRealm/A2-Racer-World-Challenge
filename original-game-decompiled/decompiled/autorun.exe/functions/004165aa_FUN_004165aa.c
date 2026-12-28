
/* ==== FUN_004165aa @ 004165aa ==== 
 * signature: undefined __register FUN_004165aa(int param_1)
 * body: 004165aa-004165c5
 */

void FUN_004165aa(int param_1)

{
  FUN_00416274(param_1);
  if (*(int *)(param_1 + 0x20) != 0) {
    (**(code **)(**(int **)(param_1 + 0x20) + 0xc))();
  }
  return;
}


