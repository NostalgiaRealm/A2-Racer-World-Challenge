
/* ==== FUN_00417882 @ 00417882 ==== 
 * signature: undefined __register FUN_00417882(int param_1)
 * body: 00417882-00417883
 */

void FUN_00417882(int param_1)

{
  if ((*(byte *)(param_1 + 8) & 4) != 0) {
    *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0xfb;
    SelectObject(*(HDC *)(param_1 + 4),DAT_0044a658);
  }
  return;
}


