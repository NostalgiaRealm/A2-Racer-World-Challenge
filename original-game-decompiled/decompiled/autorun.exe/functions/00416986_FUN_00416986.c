
/* ==== FUN_00416986 @ 00416986 ==== 
 * signature: int __register FUN_00416986(int param_1)
 * body: 00416986-00416987
 */

int FUN_00416986(int param_1)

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


