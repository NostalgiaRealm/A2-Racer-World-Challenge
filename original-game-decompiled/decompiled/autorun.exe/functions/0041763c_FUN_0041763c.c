
/* ==== FUN_0041763c @ 0041763c ==== 
 * signature: undefined __register FUN_0041763c(int param_1)
 * body: 0041763c-00417691
 */

void FUN_0041763c(int param_1)

{
  if ((*(HDC *)(param_1 + 4) != (HDC)0x0) &&
     (*(byte *)(param_1 + 8) != (*(byte *)(param_1 + 8) & 0xf1))) {
    SelectObject(*(HDC *)(param_1 + 4),DAT_0044a658);
    SelectObject(*(HDC *)(param_1 + 4),DAT_0044a65c);
    SelectObject(*(HDC *)(param_1 + 4),DAT_0044a660);
    *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0xf1;
  }
  return;
}


