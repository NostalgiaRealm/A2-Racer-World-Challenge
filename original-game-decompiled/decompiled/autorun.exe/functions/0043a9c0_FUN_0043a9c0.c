
/* ==== FUN_0043a9c0 @ 0043a9c0 ==== 
 * signature: undefined __register FUN_0043a9c0(int param_1, int param_2)
 * body: 0043a9c0-0043a9d8
 */

void FUN_0043a9c0(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x28)) {
    *(int *)(param_1 + 0x28) = param_2;
    *(undefined1 *)(param_1 + 0x2c) = 0;
    *(undefined1 *)(param_1 + 0x44) = 1;
    FUN_0043b048(*(int *)(param_1 + 4));
  }
  return;
}


