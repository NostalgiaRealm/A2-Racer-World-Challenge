
/* ==== FUN_00403e1c @ 00403e1c ==== 
 * signature: undefined __register FUN_00403e1c(int param_1)
 * body: 00403e1c-00403e2a
 */

void FUN_00403e1c(int param_1)

{
  if ((param_1 != 0) && (-1 < *(int *)(param_1 + -8))) {
    LOCK();
    *(int *)(param_1 + -8) = *(int *)(param_1 + -8) + 1;
    UNLOCK();
  }
  return;
}


