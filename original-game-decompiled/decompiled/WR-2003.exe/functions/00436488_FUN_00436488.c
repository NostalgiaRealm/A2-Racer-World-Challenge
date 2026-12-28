
/* ==== FUN_00436488 @ 00436488 ==== 
 * signature: undefined FUN_00436488(void)
 * body: 00436488-0043648f
 */

void FUN_00436488(void)

{
  byte unaff_BL;
  int unaff_retaddr;
  
  *(byte *)(unaff_retaddr + 0x5e) = *(byte *)(unaff_retaddr + 0x5e) | unaff_BL;
  return;
}


