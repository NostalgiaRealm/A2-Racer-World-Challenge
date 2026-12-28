
/* ==== FUN_004014b4 @ 004014b4 ==== 
 * signature: undefined FUN_004014b4(void)
 * body: 004014b4-004014bf
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_004014b4(void)

{
  int *in_EAX;
  int unaff_EBX;
  int unaff_ESI;
  bool in_ZF;
  
  *in_EAX = unaff_ESI;
  if (!in_ZF) {
    *(int *)(unaff_ESI + 4) = *(int *)(unaff_ESI + 4) + 1;
  }
  *(char *)(unaff_EBX + -0x1674fb3c) = *(char *)(unaff_EBX + -0x1674fb3c) + (char)in_EAX;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


