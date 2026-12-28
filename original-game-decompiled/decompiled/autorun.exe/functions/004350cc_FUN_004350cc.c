
/* ==== FUN_004350cc @ 004350cc ==== 
 * signature: int __register FUN_004350cc(int param_1)
 * body: 004350cc-004350df
 */

int FUN_004350cc(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x58);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 100) != 0)) {
    return *(int *)(iVar1 + 100);
  }
  return iVar1;
}


