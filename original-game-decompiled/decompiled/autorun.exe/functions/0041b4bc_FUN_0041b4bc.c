
/* ==== FUN_0041b4bc @ 0041b4bc ==== 
 * signature: undefined __register FUN_0041b4bc(void)
 * body: 0041b4bc-0041b4bd
 */

void FUN_0041b4bc(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x10) != 0) {
    DeleteDC(*(HDC *)(unaff_EBP + -0x10));
  }
  if (*(int *)(unaff_EBP + -8) != 0) {
    ReleaseDC((HWND)0x0,*(HDC *)(unaff_EBP + -8));
  }
  return;
}


