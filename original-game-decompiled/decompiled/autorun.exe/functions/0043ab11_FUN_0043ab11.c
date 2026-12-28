
/* ==== FUN_0043ab11 @ 0043ab11 ==== 
 * signature: undefined __register FUN_0043ab11(int param_1, int param_2)
 * body: 0043ab11-0043ab28
 */

void FUN_0043ab11(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x38)) {
    *(int *)(param_1 + 0x38) = param_2;
    *(undefined1 *)(param_1 + 0x44) = 1;
    FUN_0043b048(*(int *)(param_1 + 4));
  }
  return;
}


