
/* ==== FUN_0059cba1 @ 0059cba1 ==== 
 * signature: undefined FUN_0059cba1(void)
 * body: 0059cba1-0059cbaf
 */

byte FUN_0059cba1(void)

{
  byte in_AL;
  int unaff_ESI;
  
  *(int *)(unaff_ESI + 0x80) = *(int *)(unaff_ESI + 0x80) + 1;
  return in_AL | 0x99;
}


