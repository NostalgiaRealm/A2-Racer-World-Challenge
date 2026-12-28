
/* ==== FUN_004288c9 @ 004288c9 ==== 
 * signature: undefined __register FUN_004288c9(void)
 * body: 004288c9-004288ca
 */

void FUN_004288c9(void)

{
  HWND hWnd;
  int unaff_EBP;
  PAINTSTRUCT *lpPaint;
  
  if (*(int *)(*(int *)(unaff_EBP + -8) + 4) == 0) {
    lpPaint = (PAINTSTRUCT *)(unaff_EBP + -0x50);
    hWnd = (HWND)FUN_0042aafc(*(int **)(unaff_EBP + -4));
    EndPaint(hWnd,lpPaint);
  }
  return;
}


