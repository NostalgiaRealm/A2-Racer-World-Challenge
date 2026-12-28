
/* ==== FUN_0048215b @ 0048215b ==== 
 * signature: undefined FUN_0048215b(void)
 * body: 0048215b-0048215f
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_0048215b(void)

{
  int unaff_EBX;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *(int *)(unaff_EBX + -0x1674fb3c) = *(int *)(unaff_EBX + -0x1674fb3c) + 1;
  *unaff_EDI = *unaff_ESI;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


