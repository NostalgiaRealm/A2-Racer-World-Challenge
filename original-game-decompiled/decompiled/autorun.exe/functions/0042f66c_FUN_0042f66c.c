
/* ==== FUN_0042f66c @ 0042f66c ==== 
 * signature: int __register FUN_0042f66c(int param_1)
 * body: 0042f66c-0042f680
 */

int FUN_0042f66c(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x4c) != 0) {
    iVar1 = FUN_0040f1f8(*(int *)(*(int *)(param_1 + 0x4c) + 0x24),param_1);
    return iVar1;
  }
  return -1;
}


