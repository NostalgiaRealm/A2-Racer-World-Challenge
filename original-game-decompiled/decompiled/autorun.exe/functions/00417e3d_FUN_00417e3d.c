
/* ==== FUN_00417e3d @ 00417e3d ==== 
 * signature: undefined __register FUN_00417e3d(void)
 * body: 00417e3d-00417e3e
 */

void FUN_00417e3d(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x24) != 0) {
    SelectPalette(*(HDC *)(unaff_EBP + -0x10),*(HPALETTE *)(unaff_EBP + -0x24),0);
  }
  DeleteDC(*(HDC *)(unaff_EBP + -0x10));
  return;
}


