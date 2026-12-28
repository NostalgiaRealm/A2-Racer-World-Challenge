
/* ==== FUN_0041b476 @ 0041b476 ==== 
 * signature: undefined __register FUN_0041b476(void)
 * body: 0041b476-0041b4b6
 */

void FUN_0041b476(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000008;
  
  if (*(int *)(unaff_EBP + -0x1c) != 0) {
    SelectObject(*(HDC *)(unaff_EBP + -0x10),*(HGDIOBJ *)(unaff_EBP + -0x1c));
  }
  *in_FS_OFFSET = in_stack_00000000;
  uStack00000008 = 0x41b4be;
  if (*(int *)(unaff_EBP + -0x10) != 0) {
    DeleteDC(*(HDC *)(unaff_EBP + -0x10));
  }
  if (*(int *)(unaff_EBP + -8) != 0) {
    ReleaseDC((HWND)0x0,*(HDC *)(unaff_EBP + -8));
  }
  return;
}


