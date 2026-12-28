
/* ==== FUN_00476a53 @ 00476a53 ==== 
 * signature: undefined FUN_00476a53(void)
 * body: 00476a53-00476a5f
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_00476a53(void)

{
  int unaff_EBX;
  
  *(int *)(unaff_EBX + -0x74a0fb3c) = *(int *)(unaff_EBX + -0x74a0fb3c) + 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


