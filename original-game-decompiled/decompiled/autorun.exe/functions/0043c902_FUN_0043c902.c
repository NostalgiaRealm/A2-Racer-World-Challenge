
/* ==== FUN_0043c902 @ 0043c902 ==== 
 * signature: undefined __register FUN_0043c902(void)
 * body: 0043c902-0043c921
 */

void FUN_0043c902(void)

{
  HWND hWnd;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  HDC hDC;
  undefined4 uStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  uStack00000008 = 0x43c933;
  hDC = *(HDC *)(unaff_EBP + -0x10);
  hWnd = (HWND)FUN_0042aafc(*(int **)(unaff_EBP + -4));
  ReleaseDC(hWnd,hDC);
  return;
}


