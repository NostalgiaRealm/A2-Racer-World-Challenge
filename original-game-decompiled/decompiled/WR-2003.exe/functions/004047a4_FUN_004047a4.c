
/* ==== FUN_004047a4 @ 004047a4 ==== 
 * signature: undefined FUN_004047a4(void)
 * body: 004047a4-004047af
 */

void FUN_004047a4(void)

{
  char *pcVar1;
  char unaff_BL;
  uint unaff_EDI;
  
  pcVar1 = (char *)(unaff_EDI * 2 + 0x5e);
  *pcVar1 = *pcVar1 + unaff_BL + CARRY4(unaff_EDI,unaff_EDI);
  return;
}


