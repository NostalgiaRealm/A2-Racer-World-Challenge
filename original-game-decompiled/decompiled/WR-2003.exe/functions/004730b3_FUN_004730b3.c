
/* ==== FUN_004730b3 @ 004730b3 ==== 
 * signature: undefined FUN_004730b3(void)
 * body: 004730b3-004730bf
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_004730b3(void)

{
  char *in_EAX;
  int unaff_ESI;
  
  *in_EAX = *in_EAX + (char)in_EAX;
  *(undefined1 *)(unaff_ESI + 0x51) = 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


