
/* ==== FUN_0043c927 @ 0043c927 ==== 
 * signature: undefined __register FUN_0043c927(void)
 * body: 0043c927-0043c928
 */

void FUN_0043c927(void)

{
  HWND hWnd;
  int unaff_EBP;
  HDC hDC;
  
  hDC = *(HDC *)(unaff_EBP + -0x10);
  hWnd = (HWND)FUN_0042aafc(*(int **)(unaff_EBP + -4));
  ReleaseDC(hWnd,hDC);
  return;
}


