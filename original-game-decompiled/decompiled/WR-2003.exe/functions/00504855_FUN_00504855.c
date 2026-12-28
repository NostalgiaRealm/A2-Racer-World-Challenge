
/* ==== FUN_00504855 @ 00504855 ==== 
 * signature: undefined FUN_00504855(void)
 * body: 00504855-0050485f
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_00504855(void)

{
  char *in_EAX;
  char in_CF;
  
  *in_EAX = (*in_EAX - (char)in_EAX) - in_CF;
  *in_EAX = *in_EAX + (char)in_EAX;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


