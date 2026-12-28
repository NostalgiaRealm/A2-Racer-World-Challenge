
/* ==== FUN_004f83b6 @ 004f83b6 ==== 
 * signature: undefined FUN_004f83b6(void)
 * body: 004f83b6-004f83bf
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_004f83b6(undefined4 param_1,undefined4 param_2)

{
  byte *in_EAX;
  bool in_CF;
  bool in_ZF;
  int unaff_retaddr;
  
  if (in_CF || in_ZF) {
    *(undefined4 *)(unaff_retaddr + 8) = param_2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *in_EAX = *in_EAX | (byte)in_EAX;
  return;
}


