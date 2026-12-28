
/* ==== FUN_0041b249 @ 0041b249 ==== 
 * signature: undefined __register FUN_0041b249(void)
 * body: 0041b249-0041b24a
 */

void FUN_0041b249(void)

{
  int unaff_EBP;
  
  DeleteDC(*(HDC *)(unaff_EBP + -0x1c));
  ReleaseDC((HWND)0x0,*(HDC *)(unaff_EBP + -0x18));
  if (*(int *)(unaff_EBP + -0x10) != 0) {
    GetObjectA(*(HANDLE *)(unaff_EBP + -0x10),0x54,*(LPVOID *)(unaff_EBP + 0xc));
  }
  return;
}


