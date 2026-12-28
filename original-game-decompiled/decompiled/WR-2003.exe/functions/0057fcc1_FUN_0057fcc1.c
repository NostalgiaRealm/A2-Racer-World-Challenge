
/* ==== FUN_0057fcc1 @ 0057fcc1 ==== 
 * signature: undefined FUN_0057fcc1(void)
 * body: 0057fcc1-0057fccf
 */

void FUN_0057fcc1(void)

{
  char *pcVar1;
  char unaff_BL;
  undefined4 unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  int in_GS_OFFSET;
  
  pcVar1 = (char *)(in_GS_OFFSET + unaff_EDI + 0x66);
  *pcVar1 = *pcVar1 + unaff_BL;
  *(undefined4 *)(unaff_ESI + 0x2e) = unaff_EBP;
  return;
}


