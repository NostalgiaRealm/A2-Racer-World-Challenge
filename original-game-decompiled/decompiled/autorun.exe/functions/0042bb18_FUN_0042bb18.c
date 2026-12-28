
/* ==== FUN_0042bb18 @ 0042bb18 ==== 
 * signature: undefined __register FUN_0042bb18(void)
 * body: 0042bb18-0042bb19
 */

void FUN_0042bb18(void)

{
  HWND hWnd;
  int unaff_EBP;
  HDC hDC;
  
  hDC = *(HDC *)(unaff_EBP + -0xc);
  hWnd = (HWND)FUN_0042aafc(*(int **)(unaff_EBP + -4));
  ReleaseDC(hWnd,hDC);
  return;
}


