
/* ==== FUN_00418966 @ 00418966 ==== 
 * signature: undefined __register FUN_00418966(void)
 * body: 00418966-00418967
 */

void FUN_00418966(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -8) != 0) {
    SelectPalette(*(HDC *)(unaff_EBP + -0xc),*(HPALETTE *)(unaff_EBP + -8),0);
  }
  DeleteDC(*(HDC *)(unaff_EBP + -0xc));
  return;
}


