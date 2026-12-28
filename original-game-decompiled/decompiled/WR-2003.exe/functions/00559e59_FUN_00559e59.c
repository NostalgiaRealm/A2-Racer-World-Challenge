
/* ==== FUN_00559e59 @ 00559e59 ==== 
 * signature: undefined FUN_00559e59(void)
 * body: 00559e59-00559e5b
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00559e59(char param_1,char param_2)

{
  char *pcVar1;
  char in_AL;
  char in_AH;
  int unaff_EBX;
  int unaff_ESI;
  
  pcVar1 = (char *)(unaff_ESI + -0x6163ffab + unaff_EBX * 4);
  *pcVar1 = *pcVar1 + in_AH;
  pcVar1 = (char *)(unaff_ESI + -0x6173ffab + unaff_EBX * 4);
  *pcVar1 = *pcVar1 + param_2;
  pcVar1 = (char *)(unaff_ESI + -0x6183ffab + unaff_EBX * 4);
  *pcVar1 = *pcVar1 + in_AL;
  *(char *)(unaff_EBX + -0x761b71bc) = *(char *)(unaff_EBX + -0x761b71bc) + param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


