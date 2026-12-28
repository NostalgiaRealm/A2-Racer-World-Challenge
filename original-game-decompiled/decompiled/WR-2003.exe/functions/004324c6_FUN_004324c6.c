
/* ==== FUN_004324c6 @ 004324c6 ==== 
 * signature: undefined FUN_004324c6(void)
 * body: 004324c6-004324cf
 */

void FUN_004324c6(void)

{
  undefined4 unaff_EBX;
  int unaff_EDI;
  char in_CF;
  int unaff_retaddr;
  
  *(char *)(unaff_EDI + 0x66) = (*(char *)(unaff_EDI + 0x66) - (char)unaff_EBX) - in_CF;
  *(undefined4 *)(unaff_retaddr + 0x1a) = unaff_EBX;
  return;
}


