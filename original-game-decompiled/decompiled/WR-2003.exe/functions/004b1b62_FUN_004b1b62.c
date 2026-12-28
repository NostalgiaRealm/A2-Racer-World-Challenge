
/* ==== FUN_004b1b62 @ 004b1b62 ==== 
 * signature: undefined FUN_004b1b62(void)
 * body: 004b1b62-004b1b6f
 */

void FUN_004b1b62(void)

{
  char *pcVar1;
  char unaff_BL;
  int unaff_ESI;
  uint unaff_EDI;
  
  pcVar1 = (char *)(unaff_EDI * 2 + -0x39);
  *pcVar1 = *pcVar1 + unaff_BL + CARRY4(unaff_EDI,unaff_EDI);
  *(char *)(unaff_ESI + 0x5b) = *(char *)(unaff_ESI + 0x5b) + unaff_BL;
  return;
}


