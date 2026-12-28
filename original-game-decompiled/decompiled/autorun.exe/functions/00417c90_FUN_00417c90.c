
/* ==== FUN_00417c90 @ 00417c90 ==== 
 * signature: undefined __register FUN_00417c90(void)
 * body: 00417c90-00417c91
 */

void FUN_00417c90(void)

{
  HGDIOBJ pvVar1;
  int unaff_EBP;
  
  pvVar1 = SelectObject(*(HDC *)(unaff_EBP + 0x10),*(HGDIOBJ *)(unaff_EBP + -0x14));
  *(HGDIOBJ *)(unaff_EBP + -0x14) = pvVar1;
  DeleteObject(*(HGDIOBJ *)(unaff_EBP + -0x14));
  return;
}


