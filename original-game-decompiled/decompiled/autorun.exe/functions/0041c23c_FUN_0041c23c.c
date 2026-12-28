
/* ==== FUN_0041c23c @ 0041c23c ==== 
 * signature: undefined __register FUN_0041c23c(void)
 * body: 0041c23c-0041c23d
 */

void FUN_0041c23c(void)

{
  HGDIOBJ ho;
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x34) != 0) {
    SelectPalette(*(HDC *)(unaff_EBP + -0x10),*(HPALETTE *)(unaff_EBP + -0x34),-1);
  }
  ho = SelectObject(*(HDC *)(unaff_EBP + -0x10),*(HGDIOBJ *)(unaff_EBP + -0x2c));
  DeleteObject(ho);
  return;
}


