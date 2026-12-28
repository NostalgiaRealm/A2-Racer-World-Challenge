
/* ==== FUN_0041aba8 @ 0041aba8 ==== 
 * signature: undefined __register FUN_0041aba8(void)
 * body: 0041aba8-0041aba9
 */

void FUN_0041aba8(void)

{
  int unaff_EBP;
  
  SelectObject(*(HDC *)(unaff_EBP + -0xc),*(HGDIOBJ *)(unaff_EBP + -0x10));
  DeleteDC(*(HDC *)(unaff_EBP + -0xc));
  ReleaseDC((HWND)0x0,*(HDC *)(unaff_EBP + -8));
  return;
}


