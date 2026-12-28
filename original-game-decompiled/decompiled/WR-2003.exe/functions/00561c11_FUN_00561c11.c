
/* ==== FUN_00561c11 @ 00561c11 ==== 
 * signature: undefined FUN_00561c11(void)
 * body: 00561c11-00561c13
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00561c11(char param_1,undefined4 param_2)

{
  byte in_AL;
  char in_AH;
  int unaff_EBX;
  int unaff_EDI;
  
  (&stack0xfffffffc)[unaff_EBX] = (&stack0xfffffffc)[unaff_EBX] + (char)((uint)unaff_EBX >> 8);
  (&stack0x0000004e)[unaff_EBX] = (&stack0x0000004e)[unaff_EBX] + (in_AL ^ 0x1c);
  (&stack0x0000004e)[unaff_EBX] = (&stack0x0000004e)[unaff_EBX] + param_1;
  (&stack0x0000004e)[unaff_EBX] = (&stack0x0000004e)[unaff_EBX] + (char)param_2;
  (&stack0x0000004e)[unaff_EBX] = (&stack0x0000004e)[unaff_EBX] + (char)unaff_EBX;
  (&stack0x0000004e)[unaff_EBX] = (&stack0x0000004e)[unaff_EBX] + in_AH;
  *(char *)(unaff_EDI + 0x1c) = *(char *)(unaff_EDI + 0x1c) + (char)((uint)param_2 >> 8);
  *(char *)(unaff_EBX + -0x76e371bc) = *(char *)(unaff_EBX + -0x76e371bc) + param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


