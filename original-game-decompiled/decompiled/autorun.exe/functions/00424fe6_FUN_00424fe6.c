
/* ==== FUN_00424fe6 @ 00424fe6 ==== 
 * signature: undefined __register FUN_00424fe6(void)
 * body: 00424fe6-00424fe7
 */

void FUN_00424fe6(void)

{
  HWND hWnd;
  int unaff_EBP;
  HDC hDC;
  
  hDC = *(HDC *)(unaff_EBP + -8);
  hWnd = (HWND)FUN_0042aafc(*(int **)(*(int *)(unaff_EBP + -4) + 0x24));
  ReleaseDC(hWnd,hDC);
  return;
}


