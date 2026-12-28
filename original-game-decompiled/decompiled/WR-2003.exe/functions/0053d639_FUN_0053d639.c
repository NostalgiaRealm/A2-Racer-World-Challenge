
/* ==== FUN_0053d639 @ 0053d639 ==== 
 * signature: undefined FUN_0053d639(void)
 * body: 0053d639-0053d63f
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_0053d639(void)

{
  char *in_EAX;
  
  *in_EAX = *in_EAX + (char)in_EAX;
  *in_EAX = *in_EAX + (char)in_EAX;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


