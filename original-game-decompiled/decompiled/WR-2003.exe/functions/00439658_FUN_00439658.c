
/* ==== FUN_00439658 @ 00439658 ==== 
 * signature: undefined FUN_00439658(void)
 * body: 00439658-0043965f
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_00439658(void)

{
  undefined4 in_EAX;
  int unaff_ESI;
  
  *(undefined4 *)(unaff_ESI + 0x1c) = in_EAX;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


