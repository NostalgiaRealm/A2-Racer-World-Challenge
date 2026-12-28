
/* ==== FUN_00416988 @ 00416988 ==== 
 * signature: int __register FUN_00416988(int param_1)
 * body: 00416988-004169a1
 */

int FUN_00416988(int param_1)

{
  int nNumber;
  int iVar1;
  int nNumerator;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  nNumerator = 0x48;
  nNumber = FUN_004168e4(param_1);
  iVar1 = MulDiv(nNumber,nNumerator,iVar1);
  return -iVar1;
}


