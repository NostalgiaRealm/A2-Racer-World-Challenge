
/* ==== FUN_005bf196 @ 005bf196 ==== 
 * signature: undefined FUN_005bf196(void)
 * body: 005bf196-005bf19f
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_005bf196(void)

{
  undefined4 in_EAX;
  int unaff_ESI;
  
  *(undefined4 *)(unaff_ESI + 0x24) = in_EAX;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


