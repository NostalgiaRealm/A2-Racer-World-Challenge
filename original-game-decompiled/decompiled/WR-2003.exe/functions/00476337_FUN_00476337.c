
/* ==== FUN_00476337 @ 00476337 ==== 
 * signature: undefined FUN_00476337(void)
 * body: 00476337-0047633f
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_00476337(void)

{
  undefined4 *in_EAX;
  int extraout_ECX;
  
  (*(code *)*in_EAX)(1);
  *(char *)(extraout_ECX + -0x2d16a9) = *(char *)(extraout_ECX + -0x2d16a9) - (char)extraout_ECX;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


