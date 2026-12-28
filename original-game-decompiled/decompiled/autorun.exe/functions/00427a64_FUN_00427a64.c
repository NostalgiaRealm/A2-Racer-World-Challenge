
/* ==== FUN_00427a64 @ 00427a64 ==== 
 * signature: int __register FUN_00427a64(int param_1)
 * body: 00427a64-00427a82
 */

int FUN_00427a64(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (*(int *)(param_1 + 0x134) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x134) + 8);
  }
  if (*(int *)(param_1 + 0x180) != 0) {
    iVar1 = iVar1 + *(int *)(*(int *)(param_1 + 0x180) + 8);
  }
  return iVar1;
}


