
/* ==== FUN_0050ff13 @ 0050ff13 ==== 
 * signature: undefined FUN_0050ff13(void)
 * body: 0050ff13-0050ff1f
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_0050ff13(void)

{
  char in_AL;
  int unaff_EBX;
  uint unaff_EDI;
  
  *(char *)(unaff_EBX + -0x8c4fb3a) =
       *(char *)(unaff_EBX + -0x8c4fb3a) + in_AL + CARRY4(unaff_EDI,unaff_EDI);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


