
/* ==== FUN_0042ac90 @ 0042ac90 ==== 
 * signature: int __register FUN_0042ac90(int param_1)
 * body: 0042ac90-0042acb0
 */

int FUN_0042ac90(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    iVar1 = FUN_0040f1f8(*(int *)(*(int *)(param_1 + 0x24) + 0x16c),param_1);
    return iVar1;
  }
  return -1;
}


