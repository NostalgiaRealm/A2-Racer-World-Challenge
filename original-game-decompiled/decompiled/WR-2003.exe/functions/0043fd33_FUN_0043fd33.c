
/* ==== FUN_0043fd33 @ 0043fd33 ==== 
 * signature: undefined FUN_0043fd33(void)
 * body: 0043fd33-0043fd3f
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_0043fd33(byte param_1)

{
  int unaff_EBP;
  
  *(char *)(unaff_EBP + -0x1f) = *(char *)(unaff_EBP + -0x1f) >> (param_1 & 0x1f);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


