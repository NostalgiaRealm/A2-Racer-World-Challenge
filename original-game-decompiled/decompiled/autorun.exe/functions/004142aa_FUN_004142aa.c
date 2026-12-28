
/* ==== FUN_004142aa @ 004142aa ==== 
 * signature: undefined __register FUN_004142aa(int param_1)
 * body: 004142aa-004142ab
 */

void FUN_004142aa(int param_1)

{
  if (*(int *)(param_1 + 0x1c) != 0) {
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x1c))();
    return;
  }
  FUN_00402f84();
  return;
}


