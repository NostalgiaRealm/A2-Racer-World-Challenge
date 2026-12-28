
/* ==== FUN_004b7153 @ 004b7153 ==== 
 * signature: undefined FUN_004b7153(void)
 * body: 004b7153-004b715f
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_004b7153(void)

{
  undefined4 in_EAX;
  int unaff_EDI;
  char *unaff_retaddr;
  
  *(uint *)(unaff_EDI + 4) = CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + 'f');
  *unaff_retaddr = (char)unaff_EDI + -0x17;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


