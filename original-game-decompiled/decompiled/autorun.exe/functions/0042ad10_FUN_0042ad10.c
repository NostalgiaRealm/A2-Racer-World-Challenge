
/* ==== FUN_0042ad10 @ 0042ad10 ==== 
 * signature: undefined __register FUN_0042ad10(int param_1, short param_2)
 * body: 0042ad10-0042ad25
 */

void FUN_0042ad10(int param_1,short param_2)

{
  if ((*(byte *)(param_1 + 0x44) & 8) != 0) {
    *(int *)(param_1 + 0x170) = (int)param_2;
    return;
  }
  FUN_0042acb4(param_1,param_2);
  return;
}


