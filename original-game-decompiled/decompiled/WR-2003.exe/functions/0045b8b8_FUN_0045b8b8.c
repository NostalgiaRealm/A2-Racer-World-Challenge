
/* ==== FUN_0045b8b8 @ 0045b8b8 ==== 
 * signature: undefined FUN_0045b8b8(void)
 * body: 0045b8b8-0045b8bf
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_0045b8b8(void)

{
  char in_AL;
  undefined4 unaff_EBX;
  undefined4 *unaff_ESI;
  undefined4 unaff_EDI;
  
  *unaff_ESI = unaff_EDI;
  unaff_ESI[1] = unaff_EBX;
  *(char *)(unaff_ESI + -0xedf0001) =
       *(char *)(unaff_ESI + -0xedf0001) + in_AL + ((undefined1 *)0xfffffff7 < &stack0x00000000);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


