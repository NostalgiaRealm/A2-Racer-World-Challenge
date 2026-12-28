
/* ==== FUN_00403e1a @ 00403e1a ==== 
 * signature: undefined __register FUN_00403e1a(int param_1)
 * body: 00403e1a-00403e1b
 */

void FUN_00403e1a(int param_1)

{
  if ((param_1 != 0) && (-1 < *(int *)(param_1 + -8))) {
    LOCK();
    *(int *)(param_1 + -8) = *(int *)(param_1 + -8) + 1;
    UNLOCK();
  }
  return;
}


