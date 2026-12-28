
/* ==== FUN_0041b20d @ 0041b20d ==== 
 * signature: undefined __register FUN_0041b20d(void)
 * body: 0041b20d-0041b243
 */

void FUN_0041b20d(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  code *pcStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_0041b24b;
  DeleteDC(*(HDC *)(unaff_EBP + -0x1c));
  ReleaseDC((HWND)0x0,*(HDC *)(unaff_EBP + -0x18));
  if (*(int *)(unaff_EBP + -0x10) != 0) {
    GetObjectA(*(HANDLE *)(unaff_EBP + -0x10),0x54,*(LPVOID *)(unaff_EBP + 0xc));
  }
  return;
}


