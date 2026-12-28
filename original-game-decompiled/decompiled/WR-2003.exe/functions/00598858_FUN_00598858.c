
/* ==== FUN_00598858 @ 00598858 ==== 
 * signature: undefined FUN_00598858(void)
 * body: 00598858-0059885f
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_00598858(void)

{
  byte unaff_BL;
  int unaff_EDI;
  
  *(byte *)(unaff_EDI + 0x5e) = *(byte *)(unaff_EDI + 0x5e) | unaff_BL;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


