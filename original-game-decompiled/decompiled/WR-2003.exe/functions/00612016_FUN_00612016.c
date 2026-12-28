
/* ==== FUN_00612016 @ 00612016 ==== 
 * signature: undefined FUN_00612016(void)
 * body: 00612016-0061201f
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_00612016(void)

{
  char unaff_BL;
  int unaff_EDI;
  
  FUN_0058eff9();
  *(char *)(unaff_EDI + 0x5e) = *(char *)(unaff_EDI + 0x5e) + unaff_BL;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


