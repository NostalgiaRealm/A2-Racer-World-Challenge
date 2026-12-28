
/* ==== FUN_00457b12 @ 00457b12 ==== 
 * signature: undefined FUN_00457b12(void)
 * body: 00457b12-00457b1f
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00457b12(char param_1)

{
  int in_EAX;
  int unaff_EBX;
  char in_CF;
  float10 in_ST0;
  
  *(float *)(in_EAX + 0x1c) = (float)in_ST0;
  *(char *)(unaff_EBX + -0xee16c0) = (*(char *)(unaff_EBX + -0xee16c0) - param_1) - in_CF;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


