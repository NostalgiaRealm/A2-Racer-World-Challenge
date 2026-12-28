
/* ==== FUN_00417ae8 @ 00417ae8 ==== 
 * signature: undefined __register FUN_00417ae8(void)
 * body: 00417ae8-00417b71
 */

void FUN_00417ae8(void)

{
  HGDIOBJ h;
  HGDIOBJ h_00;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  code *pcStack00000008;
  
  if (*(int *)(unaff_EBP + -0x10) != 0) {
    h = SelectObject(*(HDC *)(unaff_EBP + -0x18),*(HGDIOBJ *)(unaff_EBP + -4));
    h_00 = SelectObject(*(HDC *)(unaff_EBP + -0x1c),*(HGDIOBJ *)(unaff_EBP + -0x10));
    StretchBlt(*(HDC *)(unaff_EBP + -0x1c),0,0,*(int *)(unaff_EBP + -0xc),*(int *)(unaff_EBP + -8),
               *(HDC *)(unaff_EBP + -0x18),0,0,*(int *)(unaff_EBP + -0x30),
               *(int *)(unaff_EBP + -0x2c),0xcc0020);
    if (h != (HGDIOBJ)0x0) {
      SelectObject(*(HDC *)(unaff_EBP + -0x18),h);
    }
    if (h_00 != (HGDIOBJ)0x0) {
      SelectObject(*(HDC *)(unaff_EBP + -0x1c),h_00);
    }
  }
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_00417b79;
  DeleteDC(*(HDC *)(unaff_EBP + -0x18));
  DeleteDC(*(HDC *)(unaff_EBP + -0x1c));
  return;
}


