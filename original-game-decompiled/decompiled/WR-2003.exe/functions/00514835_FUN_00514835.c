
/* ==== FUN_00514835 @ 00514835 ==== 
 * signature: undefined FUN_00514835(void)
 * body: 00514835-0051483f
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_00514835(void)

{
  uint in_EAX;
  
  *(undefined1 *)(in_EAX & 0xffffff00) = *(undefined1 *)(in_EAX & 0xffffff00);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


