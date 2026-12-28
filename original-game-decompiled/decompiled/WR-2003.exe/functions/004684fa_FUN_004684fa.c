
/* ==== FUN_004684fa @ 004684fa ==== 
 * signature: undefined FUN_004684fa(void)
 * body: 004684fa-004684ff
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_004684fa(void)

{
  char unaff_BL;
  int unaff_EDI;
  
  *(char *)(unaff_EDI + 0x5e) = *(char *)(unaff_EDI + 0x5e) + unaff_BL;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


