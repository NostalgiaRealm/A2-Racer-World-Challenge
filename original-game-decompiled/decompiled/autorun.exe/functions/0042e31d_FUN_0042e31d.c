
/* ==== FUN_0042e31d @ 0042e31d ==== 
 * signature: undefined __register FUN_0042e31d(int param_1, int param_2)
 * body: 0042e31d-0042e31f
 */

void FUN_0042e31d(int param_1,int param_2)

{
  if (((param_2 != 0) && (param_2 != *(int *)(param_1 + 100))) &&
     (*(char *)(*(int *)(param_2 + 0x14) + 0x10) == *(char *)(param_1 + 0x48))) {
    *(int *)(param_2 + 0x20) = *(int *)(param_2 + 0x20) + *(int *)(param_1 + 0x4c);
  }
  return;
}


