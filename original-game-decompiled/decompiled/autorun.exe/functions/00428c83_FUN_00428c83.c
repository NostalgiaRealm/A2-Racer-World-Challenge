
/* ==== FUN_00428c83 @ 00428c83 ==== 
 * signature: undefined __register FUN_00428c83(void)
 * body: 00428c83-00428c84
 */

void FUN_00428c83(void)

{
  int unaff_EBP;
  
  SelectObject(*(HDC *)(unaff_EBP + -4),*(HGDIOBJ *)(unaff_EBP + -0xc));
  DeleteDC(*(HDC *)(unaff_EBP + -4));
  DeleteObject(*(HGDIOBJ *)(unaff_EBP + -8));
  return;
}


