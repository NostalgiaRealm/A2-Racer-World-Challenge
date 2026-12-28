
/* ==== FUN_004f4cf1 @ 004f4cf1 ==== 
 * signature: undefined FUN_004f4cf1(void)
 * body: 004f4cf1-004f4cff
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_004f4cf1(int param_1)

{
  int unaff_EBX;
  
  *(byte *)(param_1 + -0x7ca1f7aa) = *(byte *)(param_1 + -0x7ca1f7aa) | (byte)param_1;
  *(char *)(unaff_EBX + -0x76a0e3b1) = *(char *)(unaff_EBX + -0x76a0e3b1) + (byte)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


