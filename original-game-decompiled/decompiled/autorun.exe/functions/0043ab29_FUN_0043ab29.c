
/* ==== FUN_0043ab29 @ 0043ab29 ==== 
 * signature: undefined __register FUN_0043ab29(int param_1, int param_2)
 * body: 0043ab29-0043ab2b
 */

void FUN_0043ab29(int param_1,int param_2)

{
  *(int *)(param_1 + 0x10) = param_2;
  if (param_2 < 0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  FUN_0043b048(*(int *)(param_1 + 4));
  return;
}


