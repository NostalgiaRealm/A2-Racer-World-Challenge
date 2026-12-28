
/* ==== FUN_00436ad8 @ 00436ad8 ==== 
 * signature: undefined __register FUN_00436ad8(int param_1, int param_2)
 * body: 00436ad8-00436af2
 */

void FUN_00436ad8(int param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_00433134(*(int **)(param_1 + 0x28),*(int *)(param_2 + 0x28));
    return;
  }
  FUN_00433134(*(int **)(param_1 + 0x28),0);
  return;
}


