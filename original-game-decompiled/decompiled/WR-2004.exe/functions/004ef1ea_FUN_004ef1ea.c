
/* ==== FUN_004ef1ea @ 004ef1ea ==== 
 * signature: undefined FUN_004ef1ea(void)
 * body: 004ef1ea-004ef1eb
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_004ef1ea(undefined4 param_1,undefined2 param_2)

{
  char *in_EAX;
  int unaff_EDI;
  
  out(param_2,in_EAX);
  *(char *)(unaff_EDI + -0x49ffb111) =
       *(char *)(unaff_EDI + -0x49ffb111) + (char)((uint)param_1 >> 8);
  out(param_2,in_EAX);
  *in_EAX = *in_EAX + (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


