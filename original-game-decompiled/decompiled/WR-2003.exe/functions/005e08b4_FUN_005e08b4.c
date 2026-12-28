
/* ==== FUN_005e08b4 @ 005e08b4 ==== 
 * signature: undefined FUN_005e08b4(void)
 * body: 005e08b4-005e08bd
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_005e08b4(undefined4 param_1,char param_2)

{
  int unaff_ESI;
  char in_CF;
  
  *(char *)(unaff_ESI + -0x18) = (*(char *)(unaff_ESI + -0x18) - param_2) - in_CF;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


