
/* ==== FUN_0042ac8f @ 0042ac8f ==== 
 * signature: int __register FUN_0042ac8f(int param_1)
 * body: 0042ac8f-0042ac8f
 */

int FUN_0042ac8f(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    iVar1 = FUN_0040f1f8(*(int *)(*(int *)(param_1 + 0x24) + 0x16c),param_1);
    return iVar1;
  }
  return -1;
}


