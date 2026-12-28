
/* ==== FUN_004dd518 @ 004dd518 ==== 
 * signature: undefined FUN_004dd518(void)
 * body: 004dd518-004dd51f
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_004dd518(void)

{
  char unaff_BL;
  int unaff_EDI;
  char in_CF;
  
  *(char *)(unaff_EDI + 0x5e) = *(char *)(unaff_EDI + 0x5e) + unaff_BL + in_CF;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


