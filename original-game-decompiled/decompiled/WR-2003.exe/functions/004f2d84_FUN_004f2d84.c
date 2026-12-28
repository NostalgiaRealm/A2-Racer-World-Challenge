
/* ==== FUN_004f2d84 @ 004f2d84 ==== 
 * signature: undefined FUN_004f2d84(void)
 * body: 004f2d84-004f2d8f
 */

void FUN_004f2d84(void)

{
  byte unaff_BL;
  int unaff_retaddr;
  
  *(byte *)(unaff_retaddr + 0x5b) = *(byte *)(unaff_retaddr + 0x5b) | unaff_BL;
  return;
}


