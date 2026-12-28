
/* ==== FUN_00612415 @ 00612415 ==== 
 * signature: undefined FUN_00612415(void)
 * body: 00612415-0061241f
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_00612415(void)

{
  int unaff_EBX;
  
  *(int *)(unaff_EBX + -0x74a0fb3c) = *(int *)(unaff_EBX + -0x74a0fb3c) + 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


