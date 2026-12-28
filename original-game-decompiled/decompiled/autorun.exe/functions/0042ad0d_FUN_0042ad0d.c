
/* ==== FUN_0042ad0d @ 0042ad0d ==== 
 * signature: undefined __register FUN_0042ad0d(int param_1, short param_2)
 * body: 0042ad0d-0042ad0f
 */

void FUN_0042ad0d(int param_1,short param_2)

{
  if ((*(byte *)(param_1 + 0x44) & 8) != 0) {
    *(int *)(param_1 + 0x170) = (int)param_2;
    return;
  }
  FUN_0042acb4(param_1,param_2);
  return;
}


