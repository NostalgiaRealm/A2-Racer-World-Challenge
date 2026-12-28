
/* ==== FUN_0043d038 @ 0043d038 ==== 
 * signature: undefined FUN_0043d038(void)
 * body: 0043d038-0043d03f
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_0043d038(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  int unaff_ESI;
  
  *(undefined4 *)(unaff_EBP + 4) = in_EAX;
  LOCK();
  *(char *)(unaff_ESI * 2 + -0x10000) = (char)unaff_ESI;
  UNLOCK();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


