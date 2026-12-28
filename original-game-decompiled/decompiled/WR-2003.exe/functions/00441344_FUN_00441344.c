
/* ==== FUN_00441344 @ 00441344 ==== 
 * signature: undefined FUN_00441344(void)
 * body: 00441344-0044134f
 */

/* WARNING: Control flow encountered bad instruction data */

uint FUN_00441344(void)

{
  uint in_EAX;
  int unaff_ESI;
  
  if (unaff_ESI == 1) {
    return in_EAX | 0x80000000;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


