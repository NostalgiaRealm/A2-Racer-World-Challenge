
/* ==== FUN_004a1e01 @ 004a1e01 ==== 
 * signature: undefined FUN_004a1e01(void)
 * body: 004a1e01-004a1e0f
 */

void FUN_004a1e01(void)

{
  code *pcVar1;
  char unaff_BL;
  int unaff_EDI;
  char in_CF;
  
  pcVar1 = (code *)swi(0xff);
  (*pcVar1)();
  *(char *)(unaff_EDI + 0x5e) = *(char *)(unaff_EDI + 0x5e) + unaff_BL + in_CF;
  return;
}


