
/* ==== FUN_005c65fb @ 005c65fb ==== 
 * signature: undefined FUN_005c65fb(void)
 * body: 005c65fb-005c65ff
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_005c65fb(void)

{
  int unaff_EDI;
  
  *(int *)(unaff_EDI + -0x17) = -*(int *)(unaff_EDI + -0x17);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


