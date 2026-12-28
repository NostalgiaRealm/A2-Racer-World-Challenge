
/* ==== FUN_00443327 @ 00443327 ==== 
 * signature: undefined __register FUN_00443327(void)
 * body: 00443327-00443328
 */

void FUN_00443327(void)

{
  int unaff_EBP;
  
  if (*(HGDIOBJ *)(unaff_EBP + -0x18) != (HGDIOBJ)0x0) {
    DeleteObject(*(HGDIOBJ *)(unaff_EBP + -0x18));
  }
  if (*(HGDIOBJ *)(unaff_EBP + -0x1c) != (HGDIOBJ)0x0) {
    DeleteObject(*(HGDIOBJ *)(unaff_EBP + -0x1c));
  }
  return;
}


