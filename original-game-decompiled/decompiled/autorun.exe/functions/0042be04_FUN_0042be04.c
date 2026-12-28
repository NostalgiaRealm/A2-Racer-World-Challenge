
/* ==== FUN_0042be04 @ 0042be04 ==== 
 * signature: undefined __register FUN_0042be04(void)
 * body: 0042be04-0042be05
 */

void FUN_0042be04(void)

{
  HWND hWnd;
  int unaff_EBP;
  HDC hDC;
  
  hDC = *(HDC *)(unaff_EBP + -8);
  hWnd = (HWND)FUN_0042aafc(*(int **)(unaff_EBP + -4));
  ReleaseDC(hWnd,hDC);
  return;
}


