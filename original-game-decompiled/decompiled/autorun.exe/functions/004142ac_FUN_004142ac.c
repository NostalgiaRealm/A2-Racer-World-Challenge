
/* ==== FUN_004142ac @ 004142ac ==== 
 * signature: undefined __register FUN_004142ac(int param_1)
 * body: 004142ac-004142c3
 */

void FUN_004142ac(int param_1)

{
  if (*(int *)(param_1 + 0x1c) != 0) {
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x1c))();
    return;
  }
  FUN_00402f84();
  return;
}


