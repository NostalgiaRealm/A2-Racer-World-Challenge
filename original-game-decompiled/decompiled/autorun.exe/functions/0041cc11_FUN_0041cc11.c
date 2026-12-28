
/* ==== FUN_0041cc11 @ 0041cc11 ==== 
 * signature: undefined __register FUN_0041cc11(int param_1)
 * body: 0041cc11-0041cc13
 */

void FUN_0041cc11(int param_1)

{
  if (*(HICON *)(param_1 + 8) != (HICON)0x0) {
    DestroyIcon(*(HICON *)(param_1 + 8));
  }
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}


