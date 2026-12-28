
/* ==== FUN_0041b93f @ 0041b93f ==== 
 * signature: undefined __register FUN_0041b93f(void)
 * body: 0041b93f-0041b940
 */

void FUN_0041b93f(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x1c) != 0) {
    SelectObject(*(HDC *)(unaff_EBP + -0x18),*(HGDIOBJ *)(unaff_EBP + -0x1c));
  }
  if (*(int *)(unaff_EBP + -0x18) != 0) {
    DeleteDC(*(HDC *)(unaff_EBP + -0x18));
  }
  return;
}


