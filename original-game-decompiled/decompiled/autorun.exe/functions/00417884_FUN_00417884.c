
/* ==== FUN_00417884 @ 00417884 ==== 
 * signature: undefined __register FUN_00417884(int param_1)
 * body: 00417884-004178a1
 */

void FUN_00417884(int param_1)

{
  if ((*(byte *)(param_1 + 8) & 4) != 0) {
    *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0xfb;
    SelectObject(*(HDC *)(param_1 + 4),DAT_0044a658);
  }
  return;
}


