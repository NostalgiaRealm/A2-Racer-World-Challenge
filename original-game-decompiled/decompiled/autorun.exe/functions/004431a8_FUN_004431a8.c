
/* ==== FUN_004431a8 @ 004431a8 ==== 
 * signature: undefined __register FUN_004431a8(int param_1)
 * body: 004431a8-004431ce
 */

void FUN_004431a8(int param_1)

{
  if (*(int *)(param_1 + 0x50) != 0) {
    FUN_0044316c(param_1);
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined1 *)(param_1 + 0x48) = 0;
    FUN_0044116c();
    FUN_0044300c(param_1);
  }
  return;
}


